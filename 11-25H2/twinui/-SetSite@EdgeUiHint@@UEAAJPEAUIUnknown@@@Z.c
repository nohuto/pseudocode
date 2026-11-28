/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x18006F490
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18006F5CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x1801086E8 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D91F4 (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2, __int64 a3)
{
  struct IUnknown *v3; // rbx
  struct IUnknown **v5; // rsi
  char v6; // al
  struct IUnknown *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v3 = a2;
  v5 = (struct IUnknown **)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v6 = 1;
    goto LABEL_3;
  }
  v6 = 0;
  if ( a2 || !*v5 )
  {
LABEL_3:
    if ( !v6 )
      return 0LL;
LABEL_4:
    if ( *v5 != v3 )
    {
      if ( v3 )
        ((void (__fastcall *)(struct IUnknown *))v3->AddRef)(v3);
      v7 = *v5;
      *v5 = v3;
      if ( v7 )
        ((void (__fastcall *)(struct IUnknown *))v7->Release)(v7);
    }
    return 0LL;
  }
  LOBYTE(a3) = 3;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    a2,
    a3);
  v10 = *((_QWORD *)this + 10);
  if ( !v10 )
  {
    if ( *((_QWORD *)this + 6) )
      EdgeUiHint::DestroyHint(this, 1);
    goto LABEL_4;
  }
  LOBYTE(v9) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v9);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(v5, &v14) >= 0 )
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 32LL))(
        v14,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
