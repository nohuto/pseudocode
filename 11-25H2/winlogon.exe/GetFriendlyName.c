/*
 * XREFs of ?GetFriendlyName@@YAPEAGXZ
 * Callers:
 *     ?UpdateUserNames@CUser@@AEAAKXZ
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_d
 */

unsigned __int16 *GetFriendlyName(void)
{
  void *v0; // rbx
  void *v1; // rax
  DWORD LastError; // eax
  ULONG nSize; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  nSize = 0;
  v0 = 0LL;
  if ( !GetUserNameExW(NameDisplay, 0LL, &nSize) && GetLastError() == 234 )
  {
    v1 = WLAlloc(2LL * nSize);
    v5 = v1;
    v0 = v1;
    if ( v1 )
    {
      if ( !GetUserNameExW(NameDisplay, (LPWSTR)v1, &nSize) )
      {
        UHHeapFree(&v5);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0x6Bu,
            (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
            LastError);
        }
        return (unsigned __int16 *)v5;
      }
    }
  }
  return (unsigned __int16 *)v0;
}
