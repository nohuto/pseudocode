/*
 * XREFs of ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z
 * Callers:
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?RescaleDragImageForMonitor@CDragDropHelper@@AEAAXAEBUtagPOINT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetComputedDragImageHrCF@@YAGXZ
 *     ?_GetComputedDragImageKindCF@@YAGXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall CDragDropHelper::QueueExtractionThread(CDragDropHelper *this, LPSTREAM *a2, int a3, char a4)
{
  void *v8; // rcx
  LPSTREAM *v9; // rbx
  __int16 ComputedDragImageKindCF; // ax
  __int16 ComputedDragImageHrCF; // ax
  __int16 IsComputingImageCF; // ax
  int v14; // eax
  __int16 v15; // ax
  int v16; // eax
  __int64 v17; // [rsp+30h] [rbp-38h]
  LPSTREAM *ppStm; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
  if ( !*((_QWORD *)this + 20) )
  {
    return 0;
  }
  ppStm = 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc(v8, 64, 0x18uLL, (void **)&ppStm) < 0 )
  {
    return 0;
  }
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
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1726LL,
      (__int64)"shell\\shell32\\dragdrop.cpp",
      (const char *)(unsigned int)v14);
  }
  *((_DWORD *)this + 49) = 1;
  LODWORD(v17) = 16;
  if ( !(unsigned int)SHQueueUserWorkItem(
                        (__int64)CDragDropHelper::s_ExtractThumbnailThreadProc,
                        (__int64)v9,
                        0LL,
                        0LL,
                        0LL,
                        0LL,
                        v17) )
  {
    v15 = _GetIsComputingImageCF();
    v16 = DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), v15, 0);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1731LL,
        (__int64)"shell\\shell32\\dragdrop.cpp",
        (const char *)(unsigned int)v16);
    }
    *((_DWORD *)this + 49) = 0;
    SafeReleaseMarshalInterface(v9);
    LocalFree(v9);
    return 0;
  }
  return 1;
}
