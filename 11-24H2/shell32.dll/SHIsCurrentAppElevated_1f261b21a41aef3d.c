/*
 * XREFs of SHIsCurrentAppElevated
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 *     ?Init@CInstClassFactory@@QEAAJXZ
 *     SHInitLUAVirtualizationFromActCtx
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 *     SHIsAppElevated
 */

__int64 __fastcall SHIsCurrentAppElevated(BOOL *a1)
{
  NTSTATUS v2; // eax
  signed int v3; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0;
  TokenHandle = 0LL;
  v2 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v3 = ResultFromWin32FromStatus(v2);
  if ( v3 >= 0 )
  {
    v3 = SHIsAppElevated(TokenHandle, a1);
    NtClose(TokenHandle);
  }
  return (unsigned int)v3;
}
