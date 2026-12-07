/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2, __int64 a3, __int64 a4)
{
  struct IUnknown **v6; // rsi
  char v7; // al
  struct IUnknown *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = (struct IUnknown **)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v7 = 1;
    goto LABEL_3;
  }
  v7 = 0;
  if ( a2 || !*v6 )
  {
LABEL_3:
    if ( !v7 )
    {
      return 0LL;
    }
LABEL_4:
    if ( *v6 != a2 )
    {
      if ( a2 )
      {
        ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      }
      v8 = *v6;
      *v6 = a2;
      if ( v8 )
      {
        ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
      }
    }
    return 0LL;
  }
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v11 = *((_QWORD *)this + 10);
  if ( !v11 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      EdgeUiHint::DestroyHint(this, 1);
    }
    goto LABEL_4;
  }
  LOBYTE(v10) = 1;
  v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, v10);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v15 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6,
                &v15) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v15 + 32LL))(
        v15,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    112LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
