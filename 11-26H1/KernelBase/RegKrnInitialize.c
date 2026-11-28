/*
 * XREFs of RegKrnInitialize @ 0x1800623BC
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180061E3C (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     EnumTableClear @ 0x1800624D0 (EnumTableClear.c)
 *     DisableRegCachingForConstrainedImpersonation @ 0x180062670 (DisableRegCachingForConstrainedImpersonation.c)
 *     CleanupPerAppKey @ 0x180062768 (CleanupPerAppKey.c)
 *     CleanupPredefinedHandles @ 0x18014353C (CleanupPredefinedHandles.c)
 */

bool __fastcall RegKrnInitialize(__int64 a1, int a2, __int64 a3)
{
  int v3; // edx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // ebx

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( dword_1803B0318 && v3 == 2 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        return (int)EnumTableClear(v5, 1LL) >= 0;
      }
    }
    else
    {
      if ( !g_Initialized )
      {
        g_Win64Registry = 1;
        DisableRegCachingForConstrainedImpersonation();
      }
      _InterlockedIncrement(&g_Initialized);
    }
    return 1;
  }
  if ( _InterlockedDecrement(&g_Initialized) )
    return 1;
  if ( a3 || (unsigned int)CleanupPredefinedHandles() )
  {
    if ( Handle )
    {
      NtClose(Handle);
      Handle = 0LL;
    }
    if ( (unsigned int)CleanupPerAppKey() )
    {
      RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
      v7 = EnumTableClear(v6, 2LL);
      RtlRunOnceInitialize(&gClassesEnumTableInit);
      if ( v7 >= 0 )
        return 1;
    }
  }
  return 0;
}
