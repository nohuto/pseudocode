/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18028FDE0
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1800CD230 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800CE26C (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019638C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18026CA5C (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18028B714 (--1-$com_ptr_t@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18028B824 (--1-$test_data_control@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@detail.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028B98C (--4-$com_ptr_t@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@1@XZ @ 0x18028BA18 (--C-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@.c)
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30 (-QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802902A8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@detai.c)
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  void *v2; // rcx
  _QWORD *v3; // rax
  char *v4; // rdi
  int v5; // ebx
  struct IStream **v6; // rdi
  IUnknown *v7; // rdx
  unsigned __int16 IsComputingImageCF; // ax
  unsigned __int16 v9; // ax
  LPSTREAM *ppStm; // [rsp+40h] [rbp-28h] BYREF
  __int128 v11; // [rsp+48h] [rbp-20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    if ( CDragDropHelper::QueueExtractionThread(this, (LPSTREAM *)this + 9, *((_DWORD *)this + 52), 0) )
    {
      ppStm = 0LL;
      v3 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::ensure_data(&ppStm);
      tip2::details::shared_data<0,0,0>::start(*v3 + 8LL, &v11);
      v4 = (char *)this + 1272;
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::operator=(
        (void **)this + 159,
        (void **)&ppStm);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>((void **)&ppStm);
      v5 = *((_DWORD *)this + 43);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                     (__int64)v4,
                     (__int64 *)&ppStm)
                + 272) = v5;
      tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>((void **)&ppStm);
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
        *((_DWORD *)this + 49) = 1;
        if ( (unsigned int)SHQueueUserWorkItem(
                             CDragDropHelper::s_ExtractThumbnailThreadProc,
                             v6,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             16) )
          v6 = 0LL;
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
