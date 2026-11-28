/*
 * XREFs of ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30
 * Callers:
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z @ 0x18028E23C (-RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18028FDE0 (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019638C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18026CA5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_GetComputedDragImageHrCF@@YAGXZ @ 0x18028F9D8 (-_GetComputedDragImageHrCF@@YAGXZ.c)
 *     ?_GetComputedDragImageKindCF@@YAGXZ @ 0x18028FA0C (-_GetComputedDragImageKindCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802900BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CDragDropHelper::QueueExtractionThread(CDragDropHelper *this, LPSTREAM *a2, int a3, char a4)
{
  void *v8; // rcx
  LPSTREAM *v9; // rbx
  unsigned __int16 ComputedDragImageKindCF; // ax
  unsigned __int16 ComputedDragImageHrCF; // ax
  unsigned __int16 IsComputingImageCF; // ax
  int v14; // eax
  unsigned __int16 v15; // ax
  int v16; // eax
  LPSTREAM *ppStm; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 20) )
    return 0;
  ppStm = 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc(v8, 64, 0x18uLL, (void **)&ppStm) < 0 )
    return 0;
  v9 = ppStm;
  ppStm[1] = *a2;
  *((_DWORD *)v9 + 4) = a3;
  *((_BYTE *)v9 + 20) = a4;
  if ( CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, *((LPUNKNOWN *)this + 20), v9) < 0 )
  {
    LocalFree(v9);
    return 0;
  }
  ComputedDragImageKindCF = _GetComputedDragImageKindCF();
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), ComputedDragImageKindCF, 0);
  ComputedDragImageHrCF = _GetComputedDragImageHrCF();
  DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), ComputedDragImageHrCF, 0);
  IsComputingImageCF = _GetIsComputingImageCF();
  v14 = DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsComputingImageCF, 1);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6BE,
      (int)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v14);
  *((_DWORD *)this + 49) = 1;
  if ( !(unsigned int)SHQueueUserWorkItem(CDragDropHelper::s_ExtractThumbnailThreadProc, v9, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    v15 = _GetIsComputingImageCF();
    v16 = DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), v15, 0);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6C3,
        (int)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v16);
    *((_DWORD *)this + 49) = 0;
    SafeReleaseMarshalInterface(v9);
    LocalFree(v9);
    return 0;
  }
  return 1;
}
