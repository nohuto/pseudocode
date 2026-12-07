/*
 * XREFs of _lambda_e23800a51333d84ae9bc1bc47017f9c2_::operator()
 * Callers:
 *     CDelayIAMOperations::CDelayedOperation__lambda_e23800a51333d84ae9bc1bc47017f9c2___::operator()
 * Callees:
 *     ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_e23800a51333d84ae9bc1bc47017f9c2_::operator()(_QWORD *a1)
{
  CImmersiveApp *v2; // rbx
  __int64 (__fastcall *v3)(CImmersiveApp *, struct IApplicationFrameProxy **); // rdi
  int FrameInternal; // eax
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, __int64, GUID *, GUID *, __int64 *); // rbx
  __int64 v7; // rcx
  struct IApplicationFrameProxy *v8; // rcx
  struct IApplicationFrameProxy *v9; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  __int64 v11; // [rsp+70h] [rbp+38h] BYREF
  int v12; // [rsp+78h] [rbp+40h] BYREF
  int v13; // [rsp+7Ch] [rbp+44h]

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v9 = 0LL;
  v2 = (CImmersiveApp *)a1[1];
  v3 = *(__int64 (__fastcall **)(CImmersiveApp *, struct IApplicationFrameProxy **))(*(_QWORD *)v2 + 496LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  if ( v3 == CImmersiveApp::GetFrameInternal )
  {
    FrameInternal = CImmersiveApp::GetFrameInternal(v2, &v9);
  }
  else
  {
    FrameInternal = v3(v2, &v9);
  }
  if ( FrameInternal >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(struct IApplicationFrameProxy *, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v11) >= 0 )
    {
      v10 = 0LL;
      v5 = *(_QWORD *)(*a1 + 560LL);
      v6 = *(int (__fastcall **)(__int64, __int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      if ( v6(v5, v11, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v10) >= 0 )
      {
        v12 = *(_DWORD *)(*a1 + 960LL);
        v13 = 0;
        (*(void (__fastcall **)(_QWORD, __int64, int *, _QWORD))(*(_QWORD *)a1[1] + 456LL))(a1[1], v10, &v12, 0LL);
      }
      v7 = v10;
      if ( v10 )
      {
        v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v8 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(struct IApplicationFrameProxy *))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
