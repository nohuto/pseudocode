/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ
 *     ?_GetComputedDragImageCF@@YAGXZ
 *     ?_GetDragWindowCF@@YAGXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

void __fastcall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  int v1; // edi
  struct IDataObject *v3; // rcx
  int DWORD; // eax
  __int64 v5; // rdx
  bool v6; // zf
  int v7; // edi
  __int16 IsComputingImageCF; // ax
  int v9; // eax
  __int64 v10; // r14
  __int16 ComputedDragImageCF; // ax
  __int64 v12; // rsi
  void *v13; // rcx
  int v14; // eax
  int v15; // ecx
  int v16; // r8d
  int v17; // eax
  int v18; // r8d
  int v19; // edx
  int v20; // ecx
  int v21; // eax
  __int16 DragWindowCF; // ax
  unsigned int v23; // edi
  const char *v24; // r9
  volatile signed __int32 **v25; // rax
  __int64 v26; // rcx
  _OWORD *v27; // rax
  _OWORD *v28; // rdi
  _OWORD *v29; // rcx
  __int128 v30; // xmm1
  volatile signed __int32 *v31; // [rsp+28h] [rbp-29h] BYREF
  __int16 v32; // [rsp+30h] [rbp-21h] BYREF
  int v33; // [rsp+32h] [rbp-1Fh]
  __int16 v34; // [rsp+36h] [rbp-1Bh]
  __int64 v35; // [rsp+38h] [rbp-19h]
  int v36; // [rsp+40h] [rbp-11h]
  int v37; // [rsp+44h] [rbp-Dh]
  __int64 v38; // [rsp+48h] [rbp-9h]
  STGMEDIUM hMem; // [rsp+50h] [rbp-1h] BYREF
  _OWORD pv[2]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v1 = *((_DWORD *)this + 48);
  v3 = (struct IDataObject *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    DWORD = DataObj_GetDWORD(v3, g_cfDisableDragText, 0);
    v5 = *((_QWORD *)this + 20);
    LODWORD(v3) = DWORD;
  }
  else
  {
    v5 = 0LL;
  }
  *((_DWORD *)this + 48) = (_DWORD)v3;
  v6 = v1 == (_DWORD)v3;
  v7 = *((_DWORD *)this + 49);
  *((_DWORD *)this + 314) |= !v6;
  if ( v5 )
  {
    IsComputingImageCF = _GetIsComputingImageCF();
    v9 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  }
  else
  {
    v9 = 0;
  }
  *((_DWORD *)this + 49) = v9;
  v10 = 8LL;
  if ( v7 && !v9 && *((_QWORD *)this + 20) )
  {
    CDragDropHelper::_FreeSourceDragImage(this);
    ComputedDragImageCF = _GetComputedDragImageCF();
    *((_QWORD *)this + 11) = (unsigned int)DataObj_GetDWORD(*((struct IDataObject **)this + 20), ComputedDragImageCF, 0);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v12 = *((_QWORD *)this + 11);
      if ( tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator bool((__int64 *)this + 158) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                      (volatile signed __int32 **)this + 158,
                      &v31)
        + 272) = v12 != 0;
        tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>(&v31);
      }
    }
    if ( *((_QWORD *)this + 11) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v13 = (void *)*((_QWORD *)this + 11);
        memset(pv, 0, sizeof(pv));
        if ( GetObjectW(v13, 32, pv) == 32 )
        {
          v14 = DWORD1(pv[0]);
          if ( SDWORD1(pv[0]) > 0 )
          {
            v15 = DWORD2(pv[0]);
            if ( SDWORD2(pv[0]) > 0 )
            {
              v16 = *((_DWORD *)this + 18);
              if ( *(_QWORD *)((char *)pv + 4) != *((_QWORD *)this + 9) )
              {
                if ( v16 > 0 && *((int *)this + 19) > 0 )
                {
                  v17 = MulDiv(*((_DWORD *)this + 20), SDWORD1(pv[0]), v16);
                  v18 = *((_DWORD *)this + 19);
                  v19 = DWORD2(pv[0]);
                  v20 = *((_DWORD *)this + 21);
                  *((_DWORD *)this + 20) = v17;
                  v21 = MulDiv(v20, v19, v18);
                  v15 = DWORD2(pv[0]);
                  *((_DWORD *)this + 21) = v21;
                  v14 = DWORD1(pv[0]);
                }
                *((_DWORD *)this + 18) = v14;
                *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
                *((_DWORD *)this + 19) = v15;
              }
            }
          }
        }
      }
      CDragDropHelper::_SaveToDataObject(this, *((struct IDataObject **)this + 20));
      CDragDropHelper::_FreeSourceDragImage(this);
      CDragDropHelper::_LoadFromDataObject(this, *((struct IDataObject **)this + 20));
    }
    *((_DWORD *)this + 314) = 1;
    DragWindowCF = _GetDragWindowCF();
    v23 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragWindowCF, 0);
    if ( v23 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997935>::GetImpl'::`2'::impl) )
      {
        if ( !SendNotifyMessageW((HWND)v23, 0x403u, 0LL, 0LL) )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x7AE,
            (__int64)"shell\\shell32\\dragdrop.cpp",
            v24);
        }
      }
      else
      {
        SendMessageW((HWND)v23, 0x403u, 0LL, 0LL);
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
      && tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator bool((__int64 *)this + 158) )
    {
      v25 = tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
              (volatile signed __int32 **)this + 158,
              &v31);
      tip2::details::shared_data<0,0,0>::complete_helper((__int64)(*v25 + 2), 2048, 0xAu);
      tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>(&v31);
    }
  }
  v37 = -1;
  v26 = *((_QWORD *)this + 20);
  v32 = g_cfDropDescription;
  v35 = 0LL;
  v33 = 0;
  v34 = 0;
  v36 = 1;
  v38 = 1LL;
  memset(&hMem, 0, sizeof(hMem));
  if ( v26 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v26 + 24LL))(v26, &v32, &hMem) >= 0 )
  {
    v27 = GlobalLock(hMem.hBitmap);
    v28 = v27;
    if ( v27 )
    {
      if ( !*((_DWORD *)this + 313) || memcmp_0(v27, (char *)this + 208, 0x414uLL) )
      {
        *((_DWORD *)this + 314) = 1;
        v29 = (_OWORD *)((char *)this + 208);
        do
        {
          *v29 = *v28;
          v29[1] = v28[1];
          v29[2] = v28[2];
          v29[3] = v28[3];
          v29[4] = v28[4];
          v29[5] = v28[5];
          v29[6] = v28[6];
          v29 += 8;
          v30 = v28[7];
          v28 += 8;
          *(v29 - 1) = v30;
          --v10;
        }
        while ( v10 );
        *v29 = *v28;
        *((_DWORD *)v29 + 4) = *((_DWORD *)v28 + 4);
        *((_DWORD *)this + 313) = 1;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
