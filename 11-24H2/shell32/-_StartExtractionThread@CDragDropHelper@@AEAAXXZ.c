/*
 * XREFs of ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x180290AA8
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180098DA0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1800291EC (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800FBD88 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019885C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x1802707EC (-SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18028F3CC (--1-$com_ptr_t@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18028F488 (--1-$test_data_control@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@detail.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18028F590 (--4-$com_ptr_t@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@1@XZ @ 0x18028F5E4 (--C-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180290E88 (-ensure_data@-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@detai.c)
 */

void __fastcall CDragDropHelper::_StartExtractionThread(CDragDropHelper *this)
{
  LPSTREAM *v2; // rsi
  IUnknown *v3; // rdx
  unsigned __int16 IsComputingImageCF; // ax
  _QWORD *v5; // rax
  int v6; // ebx
  unsigned __int16 v7; // ax
  LPSTREAM *ppStm; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF

  ppStm = 0LL;
  if ( (int)CTLocalAllocPolicy::Alloc(this, 64, 0x10uLL, (void **)&ppStm) >= 0 )
  {
    v2 = ppStm;
    ppStm[1] = (LPSTREAM)*((_QWORD *)this + 9);
    v3 = (IUnknown *)*((_QWORD *)this + 20);
    if ( !v3 || CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, v3, v2) < 0 )
      goto LABEL_9;
    IsComputingImageCF = _GetIsComputingImageCF();
    DataObj_SetDWORDOpt(*((struct IDataObject **)this + 20), IsComputingImageCF, 1);
    *((_DWORD *)this + 49) = 1;
    if ( (unsigned int)SHQueueUserWorkItem(CDragDropHelper::s_ExtractThumbnailThreadProc, v2, 0LL, 0LL, 0LL, 0LL, 16) )
    {
      v2 = 0LL;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
LABEL_9:
        LocalFree(v2);
        return;
      }
      ppStm = 0LL;
      v5 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::ensure_data(&ppStm);
      tip2::details::shared_data<0,0,0>::start(*v5 + 8LL, &v9);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::operator=(
        (void **)this + 158,
        (void **)&ppStm);
      wil::com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>,wil::err_returncode_policy>((void **)&ppStm);
      v6 = *((_DWORD *)this + 43);
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                     (__int64)this + 1264,
                     (__int64 *)&ppStm)
                + 276) = v6;
      tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>((void **)&ppStm);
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
