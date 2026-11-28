/*
 * XREFs of ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18021D4B0
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180039230 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$CBGAEAY00$$CBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackHubApp@@$$QEAW4FEEDBACK_HUB_APP@@AEAY00$$CBG22AEAPEBG@Z @ 0x18021B328 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAY00$$CBGAEAY00$$C.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18021D1E0 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellFeedbackService::_AddClassicAppEntry(
        CShellFeedbackService *this,
        HWND a2,
        struct IObjectCollection *a3)
{
  int v5; // ebx
  signed int LastError; // eax
  volatile signed __int32 *v7; // rax
  DWORD dwProcessId; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v10; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v13; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[526]; // [rsp+52h] [rbp-AEh] BYREF

  memset_0(v14, 0, 0x206uLL);
  dwProcessId = 0;
  v13 = 0;
  if ( GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    v5 = SHExePathFromPid(dwProcessId, (char *)&v13);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v12 = (const WCHAR *)&v13;
    v10 = 0LL;
    v11 = 0LL;
    dwProcessId = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const (&)[1],unsigned short const * &>(
           &v10,
           (int *)&dwProcessId,
           &pszDefault,
           &pszDefault,
           &pszDefault,
           &v12);
    if ( v5 >= 0 )
    {
      v7 = v10;
      v10 = 0LL;
      v11 = v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    if ( v5 >= 0 )
      v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, volatile signed __int32 *))a3->lpVtbl->AddObject)(
             a3,
             v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)v5;
}
