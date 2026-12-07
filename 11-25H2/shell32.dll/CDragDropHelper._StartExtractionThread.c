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
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  void *v2; // rcx
  volatile signed __int32 **v3; // rax
  volatile signed __int32 **v4; // rdi
  int v5; // ebx
  struct IStream **v6; // rdi
  IUnknown *v7; // rdx
  __int16 IsComputingImageCF; // ax
  __int16 v9; // ax
  __int64 v10; // [rsp+30h] [rbp-38h]
  LPSTREAM *ppStm; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    if ( CDragDropHelper::QueueExtractionThread(this, (LPSTREAM *)this + 9, *((_DWORD *)this + 52), 0) )
    {
      ppStm = 0LL;
      v3 = tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::ensure_data((volatile signed __int32 **)&ppStm);
      tip2::details::shared_data<0,0,0>::start((__int64)(*v3 + 2), &v12);
      v4 = (volatile signed __int32 **)((char *)this + 1272);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::operator=(
        (volatile signed __int32 **)this + 159,
        (volatile signed __int32 **)&ppStm);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>((volatile signed __int32 **)&ppStm);
      v5 = *((_DWORD *)this + 43);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                     v4,
                     (volatile signed __int32 **)&ppStm)
      + 68) = v5;
      tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>((volatile signed __int32 **)&ppStm);
    }
  }
  else
  {
    ppStm = 0LL;
    if ( (int)CTLocalAllocPolicy::Alloc(v2, 64, 0x18uLL, (void **)&ppStm) >= 0 )
    {
      v6 = ppStm;
      ppStm[1] = (LPSTREAM)*((_QWORD *)this + 9);
      v7 = (IUnknown *)*((_QWORD *)this + 20);
      if ( v7 && CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, v7, v6) >= 0 )
      {
        IsComputingImageCF = _GetIsComputingImageCF();
        DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsComputingImageCF, 1);
        LODWORD(v10) = 16;
        *((_DWORD *)this + 49) = 1;
        if ( (unsigned int)SHQueueUserWorkItem(
                             (__int64)CDragDropHelper::s_ExtractThumbnailThreadProc,
                             (__int64)v6,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             v10) )
        {
          v6 = 0LL;
        }
        if ( v6 )
        {
          v9 = _GetIsComputingImageCF();
          DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), v9, 0);
          *((_DWORD *)this + 49) = 0;
          SafeReleaseMarshalInterface(v6);
        }
      }
      LocalFree(v6);
    }
  }
}
