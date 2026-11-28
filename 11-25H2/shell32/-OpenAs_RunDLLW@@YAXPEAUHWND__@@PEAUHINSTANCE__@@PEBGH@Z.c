/*
 * XREFs of ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x18024A450
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?WaitForRefs@CThreadRefHost@@UEAAXXZ @ 0x18024AED0 (-WaitForRefs@CThreadRefHost@@UEAAXXZ.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18024AF84 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall OpenAs_RunDLLW(HWND a1, HINSTANCE a2, const unsigned __int16 *a3)
{
  HRESULT v5; // r14d
  _openasinfo v6; // [rsp+20h] [rbp-40h] BYREF
  void **v7; // [rsp+38h] [rbp-28h] BYREF
  LONG pcRef; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *ppunk; // [rsp+48h] [rbp-18h] BYREF

  SetProcessDPIAware();
  v5 = SHCoInitialize();
  pcRef = 0;
  ppunk = 0LL;
  SHCreateThreadRef(&pcRef, &ppunk);
  SHSetThreadRef(ppunk);
  v7 = &CThreadRefHost::`vftable';
  SetProcessReference(ppunk);
  v6.pcszFile = a3;
  v6.pcszClass = 0LL;
  *(_QWORD *)&v6.oaifInFlags = 15LL;
  if ( PathIsURLW(a3) )
    v6.oaifInFlags = 207;
  _OpenWithDialogImmersive(a1, &v6);
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v7);
  if ( !v5 )
    CoUninitialize();
  v7 = &CThreadRefHost::`vftable';
  CThreadRefHost::WaitForRefs((CThreadRefHost *)&v7);
}
