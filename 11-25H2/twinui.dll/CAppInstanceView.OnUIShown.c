/*
 * XREFs of ?OnUIShown@CAppInstanceView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICachedFileUpdaterEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnUIShown(Microsoft::WRL::Details::WeakReferenceImpl **this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICachedFileUpdaterEventSink>>>(
         this + 22,
         &v6);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    v2 = v1;
    if ( v1 >= 0 )
    {
      v2 = 0;
      goto LABEL_7;
    }
    v3 = 229LL;
  }
  else
  {
    v3 = 228LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v1);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
