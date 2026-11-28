/*
 * XREFs of _lambda_5870eaec4f807e6f2b64cc3299863a7a_::operator() @ 0x180175D00
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___::Run @ 0x180177260 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fe0b40b25409c9749725b8bf82d550b5___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_5870eaec4f807e6f2b64cc3299863a7a_::operator()(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         a2,
         &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
         &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
         &ppvOut);
  v8 = v7;
  if ( v7 < 0
    || (v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a4, a3),
        v8 = v7,
        v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
