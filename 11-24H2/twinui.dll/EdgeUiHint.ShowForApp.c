/*
 * XREFs of ?ShowForApp@EdgeUiHint@@UEAAJPEAUIUnknown@@PEAUIImmersiveApplication@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_GetScaleFactor@@YAJPEAUIUnknown@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Mirror_IsThreadRTL
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall EdgeUiHint::ShowForApp(
        EdgeUiHint *this,
        struct IUnknown *a2,
        struct IImmersiveApplication *a3,
        __int64 a4)
{
  char v4; // r12
  struct IImmersiveApplication *v5; // r15
  int v8; // ebx
  __int64 v9; // rcx
  HRESULT Service; // eax
  unsigned __int32 v11; // esi
  int Site; // eax
  __int64 v13; // rdx
  HWND v15; // rcx
  __int64 v16; // rdx
  float v17; // xmm1_4
  float v18; // xmm0_4
  int v19; // esi
  int v20; // ebx
  int IsThreadRTL; // eax
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // edx
  __int64 WindowInBand; // rax
  const char *v28; // r9
  __int64 v29; // [rsp+20h] [rbp-49h]
  __int64 v30; // [rsp+28h] [rbp-41h]
  __int64 v31; // [rsp+30h] [rbp-39h]
  __int64 v32; // [rsp+38h] [rbp-31h]
  __int64 v33; // [rsp+60h] [rbp-9h]
  void *v34; // [rsp+70h] [rbp+7h] BYREF
  void *ppvOut[2]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a4;
  v5 = a3;
  v8 = 0;
  LOBYTE(a3) = 3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v9 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( IUnknown_QueryService(a2, &stru_1804311F0, &GUID_af855df0_7bbf_47b3_ae2e_85ba3869660f, (void **)this + 7) >= 0 )
  {
    ppvOut[0] = 0LL;
    Service = IUnknown_QueryService(
                a2,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                ppvOut);
    v11 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        142LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Service);
LABEL_11:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)ppvOut);
      return v11;
    }
    v34 = 0LL;
    Site = CWRLObjectWithSite::GetSite(
             (EdgeUiHint *)((char *)this - 24),
             &GUID_49233ba3_27b2_46b6_9601_446910c8c663,
             &v34);
    v11 = Site;
    if ( Site < 0 )
    {
      v13 = 144LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)Site);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v34);
      goto LABEL_11;
    }
    Site = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *))(**((_QWORD **)this + 7) + 32LL))(
             *((_QWORD *)this + 7),
             *((unsigned int *)this + 4),
             ppvOut[0],
             v34);
    v11 = Site;
    if ( Site < 0 )
    {
      v13 = 145LL;
      goto LABEL_10;
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v34);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)ppvOut);
    return (unsigned int)v8;
  }
  v15 = (HWND)*((_QWORD *)this + 3);
  if ( v15 )
  {
    if ( IsWindowVisible(v15) )
    {
LABEL_40:
      if ( v4 )
      {
        *((_QWORD *)this + 4) = SetTimer(*((HWND *)this + 3), 1uLL, 0x1388u, 0LL);
      }
      return (unsigned int)v8;
    }
LABEL_35:
    v8 = DwmpBeginTransitionRequest(4LL);
    if ( v8 >= 0 )
    {
      v8 = DwmpTransitionWindow(*((_QWORD *)this + 3), 1048601LL);
    }
    ShowWindow(*((HWND *)this + 3), 8);
    UpdateWindow(*((HWND *)this + 3));
    if ( v8 < 0 )
    {
      SendMessageW(*((HWND *)this + 3), 0x32Au, 4uLL, 4LL);
      v8 = 0;
    }
    else
    {
      DwmpEndTransitionRequest(4LL);
    }
    goto LABEL_40;
  }
  IUnknown_GetScaleFactor(a2, (enum DEVICE_SCALE_FACTOR *)this + 12);
  *(_OWORD *)ppvOut = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, void **))(*(_QWORD *)v5 + 200LL))(v5, ppvOut);
  if ( v8 >= 0 )
  {
    v17 = (float)(16 * *((_DWORD *)this + 12)) / 100.0;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 2) > 1 )
    {
      v18 = (float)(16 * *((_DWORD *)this + 12)) / 100.0;
      v17 = (float)(80 * *((_DWORD *)this + 12)) / 100.0;
    }
    else
    {
      v18 = (float)(80 * *((_DWORD *)this + 12)) / 100.0;
    }
    v19 = (int)v17;
    v20 = (int)v18;
    IsThreadRTL = Mirror_IsThreadRTL();
    v22 = *((_DWORD *)this + 4);
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 != 1 )
          {
            v8 = -2147418113;
            v16 = 272LL;
            goto LABEL_43;
          }
          v25 = LODWORD(ppvOut[0]) + (LODWORD(ppvOut[1]) - v20 - LODWORD(ppvOut[0])) / 2;
          v26 = HIDWORD(ppvOut[1]) - v19;
        }
        else
        {
          v25 = LODWORD(ppvOut[0]) + (LODWORD(ppvOut[1]) - v20 - LODWORD(ppvOut[0])) / 2;
          v26 = HIDWORD(ppvOut[0]);
        }
        goto LABEL_32;
      }
      if ( !IsThreadRTL )
      {
        v25 = LODWORD(ppvOut[1]) - v20;
LABEL_31:
        v26 = HIDWORD(ppvOut[0]) + (HIDWORD(ppvOut[1]) - v19 - HIDWORD(ppvOut[0])) / 2;
LABEL_32:
        LODWORD(v33) = 7;
        LODWORD(v32) = (int)v17;
        LODWORD(v31) = (int)v18;
        LODWORD(v30) = v26;
        LODWORD(v29) = v25;
        WindowInBand = CreateWindowInBand(
                         134742144LL,
                         (__int64)L"EdgeUiInputHintWndClass",
                         0LL,
                         0x80000000LL,
                         v29,
                         v30,
                         v31,
                         v32,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         (__int64)this - 24,
                         v33);
        *((_QWORD *)this + 3) = WindowInBand;
        if ( !WindowInBand )
        {
          return wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0xE6,
                   (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
                   v28);
        }
        goto LABEL_35;
      }
    }
    else if ( IsThreadRTL )
    {
      v25 = LODWORD(ppvOut[1]) - v20 - LODWORD(ppvOut[0]);
      goto LABEL_31;
    }
    v25 = (int)ppvOut[0];
    goto LABEL_31;
  }
  v16 = 156LL;
LABEL_43:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
