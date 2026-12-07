/*
 * XREFs of ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 * Callers:
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z
 * Callees:
 *     ??0CMarshalStream@CMarshaledInterface@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        CMarshaledInterface::CMarshalStream **a1,
        const IID *a2,
        IUnknown **a3,
        int *a4)
{
  CMarshaledInterface::CMarshalStream *v8; // rax
  CMarshaledInterface::CMarshalStream *v9; // rdi
  int v10; // ebx
  IUnknown *v11; // rsi
  IAgileReference *v12; // rax
  HRESULT AgileReference; // ebx
  IAgileReference *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CMarshaledInterface::CMarshalStream *)operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    return 2147942414LL;
  }
  v9 = CMarshaledInterface::CMarshalStream::CMarshalStream(v8);
  v10 = *a4;
  v11 = *a3;
  *((_DWORD *)v9 + 10) = GetCurrentThreadId();
  *((_DWORD *)v9 + 6) = v10;
  if ( v10 == 2 )
  {
    v12 = 0LL;
    ppAgileReference = 0LL;
    AgileReference = 0;
    if ( v11 )
    {
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a2, v11, &ppAgileReference);
      v12 = ppAgileReference;
    }
    v14 = 0LL;
    ppAgileReference = 0LL;
    v15 = *((_QWORD *)v9 + 4);
    *((_QWORD *)v9 + 4) = v12;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      v14 = ppAgileReference;
    }
    if ( v14 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v14->lpVtbl->Release)(v14);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v9 + 2);
    AgileReference = CoMarshalInterThreadInterfaceInStream(a2, v11, (LPSTREAM *)v9 + 2);
  }
  v16 = *(_QWORD *)v9;
  if ( AgileReference < 0 )
  {
    (*(void (__fastcall **)(CMarshaledInterface::CMarshalStream *))(v16 + 16))(v9);
    return (unsigned int)AgileReference;
  }
  else
  {
    (*(void (__fastcall **)(CMarshaledInterface::CMarshalStream *))(v16 + 8))(v9);
    *a1 = v9;
    (*(void (__fastcall **)(CMarshaledInterface::CMarshalStream *))(*(_QWORD *)v9 + 16LL))(v9);
    return 0LL;
  }
}
