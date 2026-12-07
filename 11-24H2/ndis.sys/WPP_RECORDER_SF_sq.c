/*
 * XREFs of WPP_RECORDER_SF_sq
 * Callers:
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_sq(PVOID AutoLogContext, __int64 a2, __int64 a3, __int64 a4, int a5, const char *a6, ...)
{
  const char *v6; // rdi
  __int64 v7; // rbx
  __int64 v9; // rbx
  __int64 v11; // r9
  __int64 v12; // r9
  const char *v13; // r8
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a6 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a6[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = a6;
    if ( !a6 )
    {
      v13 = "NULL";
    }
    ndisWppFastTraceMessage(&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids, 0x21u, v13, v12, va, 8LL, 0LL);
  }
  if ( a6 )
  {
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v9 = v7 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xFu,
           (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
           0x21u,
           v6,
           v9,
           va,
           8LL,
           0LL);
}
