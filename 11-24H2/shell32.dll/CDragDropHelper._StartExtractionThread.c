/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  LPSTREAM *v2; // rsi
  IUnknown *v3; // rdx
  __int16 IsComputingImageCF; // ax
  volatile signed __int32 **v5; // rax
  int v6; // ebx
  __int16 v7; // ax
  __int64 v8; // [rsp+30h] [rbp-38h]
  LPSTREAM *ppStm; // [rsp+40h] [rbp-28h] BYREF
  __int128 v10; // [rsp+48h] [rbp-20h] BYREF

  ppStm = 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc(this, 64, 0x10uLL, (void **)&ppStm) >= 0 )
  {
    v2 = ppStm;
    ppStm[1] = (LPSTREAM)*((_QWORD *)this + 9);
    v3 = (IUnknown *)*((_QWORD *)this + 20);
    if ( !v3 || CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, v3, v2) < 0 )
    {
      goto LABEL_9;
    }
    IsComputingImageCF = _GetIsComputingImageCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsComputingImageCF, 1);
    LODWORD(v8) = 16;
    *((_DWORD *)this + 49) = 1;
    if ( (unsigned int)SHQueueUserWorkItem(
                         (__int64)CDragDropHelper::s_ExtractThumbnailThreadProc,
                         (__int64)v2,
                         0LL,
                         0LL,
                         0LL,
                         0LL,
                         v8) )
    {
      v2 = 0LL;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
LABEL_9:
        LocalFree(v2);
        return;
      }
      ppStm = 0LL;
      v5 = tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::ensure_data((volatile signed __int32 **)&ppStm);
      tip2::details::shared_data<0,0,0>::start((__int64)(*v5 + 2), &v10);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::operator=(
        (volatile signed __int32 **)this + 158,
        (volatile signed __int32 **)&ppStm);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>((volatile signed __int32 **)&ppStm);
      v6 = *((_DWORD *)this + 43);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                     (volatile signed __int32 **)this + 158,
                     (volatile signed __int32 **)&ppStm)
      + 69) = v6;
      tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>((volatile signed __int32 **)&ppStm);
    }
    if ( v2 )
    {
      v7 = _GetIsComputingImageCF();
      DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), v7, 0);
      *((_DWORD *)this + 49) = 0;
      SafeReleaseMarshalInterface(v2);
    }
    goto LABEL_9;
  }
}
