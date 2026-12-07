/*
 * XREFs of ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z
 *     ?Register@?$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V?$StandardCreator@VIndividualConflictsDialogHWNDElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Register@?$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V?$StandardCreator@VIndividualConflictTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_4
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IndividualConflictsDialogHWNDElement::ShowDialog(
        HWND a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        const DLGTEMPLATE *a7)
{
  _UNKNOWN **v11; // rcx
  unsigned int v12; // edi
  int v13; // ebx
  DPI_AWARENESS_CONTEXT v14; // r14
  __int64 v15; // rdx
  unsigned int v16; // eax
  LPARAM v18; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+48h] [rbp-60h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+50h] [rbp-58h] BYREF

  v19 = a6;
  hDialogTemplate = a7;
  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v12 = 0;
  if ( (unsigned int)(a2 - 1) > 1 && (unsigned int)(a2 - 7) > 1 )
  {
    v13 = -2147024809;
LABEL_17:
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 2) != 0 )
    {
      WPP_SF_d((__int64)v11[2], 0x1Bu, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids, v13);
    }
    return v12;
  }
  v13 = DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::Register();
  if ( v13 >= 0 )
  {
    v13 = DirectUI::ClassInfo<IndividualConflictsDialogHWNDElement,DirectUI::HWNDElement,DirectUI::StandardCreator<IndividualConflictsDialogHWNDElement>>::Register();
  }
  if ( v13 < 0 )
  {
    goto LABEL_16;
  }
  v14 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
  qword_18075BCC8 = (__int64)a1;
  v18 = 0LL;
  v13 = IndividualConflictsDialogHWNDElement::CreateInstance(a2, a3, a4, a5, v19, (__int64)hDialogTemplate, &v18);
  if ( v13 >= 0 )
  {
    hDialogTemplate = 0LL;
    if ( (int)anonymous_namespace_::TextScaleDialogTemplate_4(g_hinst, v15, (char **)&hDialogTemplate) < 0 )
    {
      v16 = SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)0x421E,
              a1,
              (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
              v18);
    }
    else
    {
      v16 = SHFusionDialogBoxIndirectParam(
              g_hinst,
              hDialogTemplate,
              a1,
              (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
              v18);
    }
    v12 = v16;
    wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  }
  SetThreadDpiAwarenessContext(v14);
  if ( v13 < 0 )
  {
LABEL_16:
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_17;
  }
  return v12;
}
