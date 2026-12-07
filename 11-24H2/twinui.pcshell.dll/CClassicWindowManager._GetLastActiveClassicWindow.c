/*
 * XREFs of ?_GetLastActiveClassicWindow@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@W4GetLastActiveClassicWindowReason@@PEAPEAUIClassicWindow@@@Z
 * Callers:
 *     ?_GetLastActiveClassicWindowWithValidation@CClassicWindowManager@@AEAAJPEAUIImmersiveMonitor@@W4GetLastActiveClassicWindowReason@@PEAPEAUIClassicWindow@@@Z
 *     ?GetLastActiveDesktopWindow@CClassicWindowManager@@UEAAJPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsValidAndVisibleWindow@CApplicationManagerUtility@@YA_NPEAUHWND__@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CClassicWindowManager::_GetLastActiveClassicWindow(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        _QWORD *a4)
{
  struct IUnknown *v4; // rdi
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r13
  unsigned __int64 i; // r14
  __int64 v9; // rbx
  bool v10; // si
  HWND v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r12
  int (__fastcall *v15)(__int64, _QWORD, _QWORD, int *); // rdi
  unsigned int v16; // eax
  HWND v17; // rax
  CApplicationManagerUtility *v18; // rax
  HWND v19; // rdx
  unsigned int v20; // ebx
  int (__fastcall *v22)(__int64, struct IUnknown **); // rdi
  struct IUnknown *v23; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-20h]
  __int64 v25; // [rsp+40h] [rbp-18h]
  int pvAttribute; // [rsp+A0h] [rbp+48h] BYREF
  struct IUnknown *v27; // [rsp+A8h] [rbp+50h]
  int v28; // [rsp+B0h] [rbp+58h]
  _QWORD *v29; // [rsp+B8h] [rbp+60h]

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v4 = a2;
  *a4 = 0LL;
  v6 = *(_QWORD *)(a1 + 200);
  v24 = v6;
  v7 = v6;
  for ( i = 0LL; i < v6; ++i )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 8 * i);
    v25 = v9;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    v10 = 1;
    if ( !v4 )
    {
      goto LABEL_34;
    }
    v23 = 0LL;
    v22 = *(int (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v9 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    if ( v22(v9, &v23) >= 0 && !(unsigned int)SHIsSameObject(v27, v23) )
    {
      pvAttribute = 0;
      if ( (*(int (__fastcall **)(_QWORD, struct IUnknown *, int *))(**(_QWORD **)(a1 + 264) + 80LL))(
             *(_QWORD *)(a1 + 264),
             v23,
             &pvAttribute) >= 0 )
      {
        v10 = pvAttribute == 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    if ( v10 )
    {
LABEL_34:
      v11 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      if ( IsIconic(v11) )
      {
        goto LABEL_11;
      }
      v14 = *(_QWORD *)(a1 + 280);
      if ( !v14
        || (pvAttribute = 0,
            v15 = *(int (__fastcall **)(__int64, _QWORD, _QWORD, int *))(*(_QWORD *)v14 + 48LL),
            v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
            v15(v14, v16, 0LL, &pvAttribute) < 0) )
      {
        v6 = v24;
        goto LABEL_13;
      }
      v6 = v24;
      if ( pvAttribute == 1 )
      {
LABEL_11:
        v10 = 0;
      }
    }
LABEL_13:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SkipCloakedWindowsWhenFallingBackToLastActiveWindow>::GetImpl'::`2'::impl,
      1u,
      v12,
      v13);
    if ( v28 != 1
      || (pvAttribute = 0,
          v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
          DwmGetWindowAttribute(v17, 0xEu, &pvAttribute, 4u) < 0)
      || !pvAttribute )
    {
      if ( v10 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v9 + 152LL))(v9)
          || (v18 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9),
              CApplicationManagerUtility::IsValidAndVisibleWindow(v18, v19)) )
        {
          *v29 = v9;
          v20 = 0;
          goto LABEL_23;
        }
        v7 = i;
      }
    }
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v4 = v27;
  }
  v20 = -2147024809;
LABEL_23:
  if ( v7 != v6 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(a1 + 184) + 16LL))(a1 + 184, v7);
  }
  return v20;
}
