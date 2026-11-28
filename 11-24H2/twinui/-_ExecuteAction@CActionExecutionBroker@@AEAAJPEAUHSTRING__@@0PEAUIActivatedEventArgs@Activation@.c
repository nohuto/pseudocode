/*
 * XREFs of ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18012407C
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x1801234F8 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801241D0 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BD030 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x18012464C (-_FileActivateInBackStack@CActionExecutionBroker@@AEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArg.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteAction(
        CActionExecutionBroker *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a4,
        IUnknown *a5,
        HSTRING a6)
{
  IUnknown *punk; // rsi
  __int64 v8; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rdi
  IUnknown_vtbl *v13; // rax
  HRESULT (__cdecl *v14)(IUnknown *__hidden, const IID *, void **); // rdi
  unsigned int v15; // eax
  HSTRING v16; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  CActionExecutionBroker *v18; // rcx
  unsigned int v19; // ebx
  __int64 v21; // [rsp+30h] [rbp-10h] BYREF
  __int64 v22; // [rsp+38h] [rbp-8h] BYREF

  punk = a5;
  v8 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  QueryInterface = a5->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
         punk,
         &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
         &v22) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v21, (_QWORD *)this + 20);
    v8 = v21;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  v13 = punk->__vftable;
  a5 = 0LL;
  v14 = v13->QueryInterface;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v14)(punk, &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7, &a5) >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(&v21, (_QWORD *)this + 21);
    v8 = v21;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  if ( v8 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))(*(_QWORD *)v8 + 48LL))(
            v8,
            a2,
            a3,
            a4,
            punk);
  }
  else
  {
    v16 = a6;
    if ( !a6 )
    {
      v19 = -2147024809;
      goto LABEL_11;
    }
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
    v15 = CActionExecutionBroker::_FileActivateInBackStack(v18, StringRawBuffer, v16, a4, punk);
  }
  v19 = v15;
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return v19;
}
