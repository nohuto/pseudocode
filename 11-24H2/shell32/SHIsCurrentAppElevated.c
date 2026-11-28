/*
 * XREFs of SHIsCurrentAppElevated @ 0x180132378
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x18009862C (-Init@CInstClassFactory@@QEAAJXZ.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x180282304 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x180535678 (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180132408 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     SHIsAppElevated @ 0x180132430 (SHIsAppElevated.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsCurrentAppElevated(_DWORD *a1)
{
  NTSTATUS v1; // eax
  int v2; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0;
  TokenHandle = 0LL;
  v1 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v2 = ResultFromWin32FromStatus(v1);
  if ( v2 >= 0 )
  {
    v2 = SHIsAppElevated(TokenHandle);
    NtClose(TokenHandle);
  }
  return (unsigned int)v2;
}
