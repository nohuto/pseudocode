/*
 * XREFs of ?v_HitCornerOrEdge@CTitleBarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x1801D84B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ @ 0x1800F47B4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ.c)
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1801210DC (-IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ @ 0x1801D811C (-OverlayTitlebarsInTabletMode@TitlebarOverlayHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTitleBarInvoker::v_HitCornerOrEdge(CTitleBarInvoker *this, struct tagPOINT a2)
{
  char IsEnabled; // al
  TitlebarOverlayHelpers *v5; // rcx
  char v6; // dl
  __int64 v7; // rdx
  unsigned int v8; // ebx
  HRESULT v9; // eax
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, struct tagPOINT, __int64, __int64 *); // rsi
  int v12; // eax
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *ppvOut; // [rsp+68h] [rbp+20h] BYREF

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl);
  v6 = *((_BYTE *)this + 116);
  if ( IsEnabled )
  {
    if ( !v6 )
    {
      v7 = 381LL;
LABEL_4:
      v8 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)0x80004005LL);
      return v8;
    }
  }
  else if ( !v6 && !TitlebarOverlayHelpers::OverlayTitlebarsInTabletMode(v5) )
  {
    v7 = 385LL;
    goto LABEL_4;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v9 = IUnknown_QueryService(
         *((IUnknown **)this + 2),
         (const GUID *const)&SID_EdgeUi,
         &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e,
         &ppvOut);
  v8 = v9;
  if ( v9 >= 0 )
  {
    IUnknown_GetScaleFactor(*((IUnknown **)this + 2), (enum DEVICE_SCALE_FACTOR *)this + 66);
    v14[0] = 0LL;
    v10 = ppvOut;
    v11 = *(__int64 (__fastcall **)(void *, struct tagPOINT, __int64, __int64 *))(*(_QWORD *)ppvOut + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v11)(v10, a2, 1LL, v14);
    v8 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (__int64)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return v8;
}
