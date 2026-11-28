/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180030070 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18008DC9C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z @ 0x1800FC3EC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18016F6EC (-_GetDragWindowCF@@YAGXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18017F118 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18019885C (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A207C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F3364 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x180231120 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x18028F488 (--1-$test_data_control@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@detail.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028F5C0 (--B-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@1@XZ @ 0x18028F5E4 (--C-$tip_test@V-$merged_data@U_tip_DragThumbnailPreviewTest@DragPreviewTip@@U12@@details@tip2@@@.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x1802907E0 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802909A8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ @ 0x180290C3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ.c)
 *     memcmp_0 @ 0x1805E6FA8 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  int v1; // edi
  struct IDataObject *v3; // rcx
  unsigned int DWORD; // eax
  __int64 v5; // rdx
  bool v6; // zf
  int v7; // edi
  unsigned __int16 IsComputingImageCF; // ax
  unsigned int v9; // eax
  __int64 v10; // r14
  unsigned __int16 ComputedDragImageCF; // ax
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
  unsigned __int16 DragWindowCF; // ax
  unsigned int v23; // edi
  const char *v24; // r9
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _OWORD *v27; // rax
  _OWORD *v28; // rdi
  _OWORD *v29; // rcx
  __int128 v30; // xmm1
  _BYTE v31[8]; // [rsp+28h] [rbp-29h] BYREF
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
    DWORD = DataObj_GetDWORD(v3, (unsigned __int16)g_cfDisableDragText, 0);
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
    *((_QWORD *)this + 11) = DataObj_GetDWORD(*((struct IDataObject **)this + 20), ComputedDragImageCF, 0);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
    {
      v12 = *((_QWORD *)this + 11);
      if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator bool((char *)this + 1264) )
      {
        *(_BYTE *)(*(_QWORD *)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                                (char *)this + 1264,
                                v31)
                 + 272LL) = v12 != 0;
        tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>(v31);
      }
    }
    if ( *((_QWORD *)this + 11) )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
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
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997935>::GetImpl'::`2'::impl) )
      {
        if ( !SendNotifyMessageW((HWND)v23, 0x403u, 0LL, 0LL) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x7AE,
            (unsigned int)"shell\\shell32\\dragdrop.cpp",
            v24);
      }
      else
      {
        SendMessageW((HWND)v23, 0x403u, 0LL, 0LL);
      }
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
      && (unsigned __int8)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator bool((char *)this + 1264) )
    {
      v25 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::operator->(
                        (char *)this + 1264,
                        v31);
      tip2::details::shared_data<0,0,0>::complete_helper(*v25 + 8LL, 2048LL, 10LL);
      tip2::test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>::~test_data_control<tip2::details::merged_data<DragPreviewTip::_tip_DragThumbnailPreviewTest,DragPreviewTip::_tip_DragThumbnailPreviewTest>>(v31);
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
