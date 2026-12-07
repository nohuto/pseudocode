/*
 * XREFs of NtUserMNDragOver
 * Callers:
 *     <none>
 * Callees:
 *     AreUserModeMenusEnabled
 *     RtlCopyVolatileMemory
 *     UserSetLastError
 *     xxxMNDragOver
 */

__int64 __fastcall NtUserMNDragOver(__int64 *a1, volatile void *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int128 Source; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  Source = 0LL;
  v9 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( AreUserModeMenusEnabled() )
  {
    v4 = 0;
    UserSetLastError(50);
  }
  else
  {
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (__int64 *)MmUserProbeAddress;
    }
    v10 = *a1;
    v4 = xxxMNDragOver((unsigned __int16 *)&v10, (__int64)&Source);
    if ( v4 )
    {
      DWORD1(Source) = 0;
      DWORD1(v9) = 0;
      if ( (unsigned __int64)a2 >= MmUserProbeAddress )
      {
        a2 = (volatile void *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(a2, &Source, 0x20uLL);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
