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
  struct IUnknown *v4; // rbx
  struct IUnknown **v6; // rsi
  char v7; // al
  struct IUnknown *v8; // rcx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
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
    if ( *v6 != v4 )
    {
      if ( v4 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IUnknown *, __int64, __int64))v4->lpVtbl->AddRef)(
          v4,
          a2,
          a3,
          a4);
      }
      v8 = *v6;
      *v6 = v4;
      if ( v8 )
      {
        ((void (__fastcall *)(struct IUnknown *, struct IUnknown *, __int64, __int64))v8->lpVtbl->Release)(
          v8,
          a2,
          a3,
          a4);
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
  v10 = *((_QWORD *)this + 10);
  if ( !v10 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      EdgeUiHint::DestroyHint(this, 1);
    }
    goto LABEL_4;
  }
  LOBYTE(a2) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v10 + 40LL))(v10, a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6,
                &v14) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 32LL))(
        v14,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    112LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
