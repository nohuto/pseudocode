/*
 * XREFs of ?GetScreenshotComment@PublicShellFeedbackBroker@@UEAAJXZ @ 0x18021E3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetScreenshotComment(PublicShellFeedbackBroker *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 64);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
    if ( v4 >= 0 )
    {
      return 0LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)0x8007139FLL);
    return 2147947423LL;
  }
}
