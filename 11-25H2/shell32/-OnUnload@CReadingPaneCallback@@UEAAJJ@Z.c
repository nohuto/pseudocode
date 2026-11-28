/*
 * XREFs of ?OnUnload@CReadingPaneCallback@@UEAAJJ@Z @ 0x18035DD40
 * Callers:
 *     ?OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z @ 0x18035D5B0 (-OnError@CReadingPaneCallback@@UEAAJPEBUNotifyError@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneCallback::OnUnload(CReadingPaneCallback *this, int a2)
{
  IUnknown *v2; // rcx
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v4 = IUnknown_QueryService(
         v2,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v4 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", 0);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
