/*
 * XREFs of ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CDCompAbstractThumbnail::SetRect(__int64 a1, _DWORD *a2, unsigned int a3, __int64 a4)
{
  __int64 *v7; // r14
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // r15d
  unsigned int v13; // r12d
  float v14; // xmm6_4
  unsigned int v15; // r13d
  float v16; // xmm7_4
  int v17; // eax
  __m128i v18; // xmm7
  __m128i v19; // xmm6
  double v20; // xmm7_8
  double v21; // xmm6_8
  struct IUIAnimationVariable2 **v22; // r15
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rdx
  float v28; // xmm6_4
  int v29; // ecx
  float v30; // xmm2_4
  __int64 v31; // rcx
  int Storyboard; // eax
  __int64 v33; // rdx
  struct IUIAnimationStoryboard2 *v34; // rbx
  HRESULT (__stdcall *Schedule)(IUIAnimationStoryboard2 *, UI_ANIMATION_SECONDS, UI_ANIMATION_SCHEDULING_RESULT *); // rdi
  __int64 v36; // rdx
  double v37[2]; // [rsp+48h] [rbp-69h] BYREF
  __m64 v38[2]; // [rsp+58h] [rbp-59h] BYREF
  __m128d v39; // [rsp+68h] [rbp-49h] BYREF
  __int128 v40; // [rsp+78h] [rbp-39h] BYREF
  __int64 v41; // [rsp+88h] [rbp-29h] BYREF
  __int64 v42; // [rsp+90h] [rbp-21h] BYREF
  __int64 v43; // [rsp+98h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  struct IUIAnimationStoryboard2 *v45; // [rsp+118h] [rbp+67h] BYREF
  __int64 v46; // [rsp+120h] [rbp+6Fh] BYREF
  char v47; // [rsp+128h] [rbp+77h]
  __int64 v48; // [rsp+130h] [rbp+7Fh]

  v48 = a4;
  v7 = (__int64 *)(a1 - 24);
  v41 = a1 - 24;
  if ( a1 != 24 )
  {
    (*(void (__fastcall **)(__int64))(*v7 + 8))(a1 - 24);
  }
  v45 = (struct IUIAnimationStoryboard2 *)&v42;
  v8 = v7[57];
  v46 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = v8;
  v42 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2, v8);
    v9 = v42;
  }
  v10 = 0LL;
  v43 = 0LL;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 24LL))(v9, &GUID_NULL);
    v10 = v43;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  LODWORD(v45) = *a2;
  LODWORD(v46) = a2[1];
  v11 = a2[2];
  v12 = a2[3];
  v13 = v11 - (_DWORD)v45;
  v14 = (float)(v11 - (int)v45);
  v39.m128d_f64[0] = (float)((float)(v14 * 0.5) + (float)(int)v45);
  v15 = v12 - v46;
  v16 = (float)(v12 - v46);
  v39.m128d_f64[1] = (float)((float)(v16 * 0.5) + (float)(int)v46);
  v47 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v7 + 48))(v7) )
  {
    v28 = v14 / v16;
    v29 = *(_DWORD *)(a1 + 24);
    v30 = (float)v29 / (float)*(int *)(a1 + 28);
    if ( (float)(v28 - v30) <= 0.1 )
    {
      if ( (float)(v30 - v28) > 0.1 )
      {
        v39.m128d_f64[0] = v39.m128d_f64[0] + (double)((int)(MulDiv(v29, v15, *(_DWORD *)(a1 + 28)) - v13) / 2);
        v47 = 0;
      }
    }
    else
    {
      v39.m128d_f64[1] = v39.m128d_f64[1] + (double)((int)(MulDiv(*(_DWORD *)(a1 + 28), v13, v29) - v15) / 2);
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v17 = 2 * *(_DWORD *)(a1 + 32);
    v18 = _mm_cvtsi32_si128(v11 - (int)v45 - v17);
    v19 = _mm_cvtsi32_si128(v12 - (int)v46 - v17);
  }
  else
  {
    v18 = _mm_cvtsi32_si128(v13);
    v19 = _mm_cvtsi32_si128(v15);
  }
  v20 = _mm_cvtepi32_pd(v18).m128d_f64[0] / (double)*(int *)(a1 + 24);
  v21 = _mm_cvtepi32_pd(v19).m128d_f64[0] / (double)*(int *)(a1 + 28);
  if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(*v7 + 48))(v7) )
  {
    if ( v47 )
    {
      v21 = v20;
    }
    else
    {
      v20 = v21;
    }
  }
  if ( a3 )
  {
    CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)v7);
  }
  v22 = (struct IUIAnimationVariable2 **)(a1 + 488);
  v23 = *(_QWORD *)(a1 + 488);
  if ( !v23 || !*(_QWORD *)(a1 + 88) || !*(_QWORD *)(a1 + 472) || !*(_QWORD *)(a1 + 96) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 488));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 62);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 15);
    *(__m128d *)(a1 + 520) = v39;
    *(double *)(a1 + 536) = v20;
    *(double *)(a1 + 544) = v21;
    v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
    v25 = v24;
    if ( v24 < 0 )
    {
      v26 = 279LL;
    }
    else
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
      v25 = v24;
      if ( v24 < 0 )
      {
        v26 = 280LL;
        goto LABEL_26;
      }
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48));
      v25 = v24;
      if ( v24 >= 0 )
      {
        v24 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48));
        v25 = v24;
        if ( v24 < 0 )
        {
          v26 = 282LL;
          goto LABEL_26;
        }
        goto LABEL_24;
      }
      v26 = 281LL;
    }
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_27;
  }
  if ( a3 != 5 )
  {
    v24 = (*(__int64 (__fastcall **)(_QWORD, __m64 *, __int64))(**(_QWORD **)(a1 + 88) + 32LL))(
            *(_QWORD *)(a1 + 88),
            v38,
            2LL);
    v25 = v24;
    if ( v24 < 0 )
    {
      v26 = 315LL;
      goto LABEL_26;
    }
    v39 = _mm_sub_pd(v39, _mm_cvtps_pd(v38[0]));
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard((__int64)v7, (__int64 *)&v45, a3, v48);
    v25 = Storyboard;
    if ( Storyboard >= 0 )
    {
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     (CDCompAbstractThumbnail *)v7,
                     a3,
                     0LL,
                     v45,
                     *v22,
                     v39.m128d_f64,
                     2u);
      v25 = Storyboard;
      if ( Storyboard >= 0 )
      {
        Storyboard = CDCompAbstractThumbnail::_SetScale((__int64)v7, v20, v21, v45, a3);
        v25 = Storyboard;
        if ( Storyboard >= 0 )
        {
          v34 = v45;
          Schedule = v45->lpVtbl->Schedule;
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 432) + 64LL))(*(_QWORD *)(a1 + 432));
          Storyboard = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, __int64, _QWORD))Schedule)(
                         v34,
                         v36,
                         0LL);
          v25 = Storyboard;
          if ( Storyboard >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
            goto LABEL_24;
          }
          v33 = 322LL;
        }
        else
        {
          v33 = 321LL;
        }
      }
      else
      {
        v33 = 320LL;
      }
    }
    else
    {
      v33 = 319LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)Storyboard);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    goto LABEL_27;
  }
  v24 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v23 + 72LL))(v23, &v40, 2LL);
  v25 = v24;
  if ( v24 < 0 )
  {
    v26 = 296LL;
    goto LABEL_26;
  }
  v37[0] = v39.m128d_f64[0] - *(double *)&v40;
  v24 = (*(__int64 (__fastcall **)(_QWORD, struct IUIAnimationVariable2 *, double *, __int64))(**(_QWORD **)(a1 + 88)
                                                                                             + 24LL))(
          *(_QWORD *)(a1 + 88),
          *v22,
          v37,
          2LL);
  v25 = v24;
  if ( v24 < 0 )
  {
    v26 = 300LL;
    goto LABEL_26;
  }
  v46 = 0LL;
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(
    *(_QWORD *)(a1 + 96),
    *(_QWORD *)(a1 + 472),
    &v46,
    2LL);
  v31 = *(_QWORD *)(a1 + 104);
  if ( v31 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v31 + 24LL))(
      v31,
      *(_QWORD *)(a1 + 480),
      &v46,
      2LL);
  }
LABEL_24:
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)v7);
  v25 = 0;
LABEL_27:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)&v41);
  return v25;
}
