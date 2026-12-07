/*
 * XREFs of ?Initialize@GuidedSnapAssistData@@AEAAXAEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@3@AEBUCRect@Geometry@@H@Z
 * Callers:
 *     ??$make_shared@VGuidedSnapAssistData@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@3@AEBUCRect@Geometry@@AEAH@std@@YA?AV?$shared_ptr@VGuidedSnapAssistData@@@0@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@0@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@0@AEBUCRect@Geometry@@AEAH@Z
 * Callees:
 *     ??$emplace_back@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA?A_T$$QEAUSnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@Z
 *     ??4?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$vector@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@V?$allocator@USnapAssistRegion@WindowSnapping@Shell@Internal@Windows@winrt@@@std@@@std@@AEAAXXZ
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion_______lambda_cda502361e0058b7021093fff9ed1a73___
 */

// Hidden C++ exception states: #wind=1
void __fastcall GuidedSnapAssistData::Initialize(__int64 a1, __int64 a2, _QWORD *a3, int *a4, char a5)
{
  unsigned int v9; // r15d
  unsigned int v10; // xmm3_4
  unsigned int v11; // xmm2_4
  float v12; // xmm1_4
  __int64 v13; // rbx
  __int64 v14; // r12
  int *v15; // rdx
  __int64 v16; // rax
  _QWORD *v17; // r15
  _QWORD *v18; // r14
  char *v19; // rdi
  __int64 v20; // rbx
  int v21; // r14d
  int v22; // r15d
  int v23; // r12d
  int v24; // r13d
  __int64 v25; // r9
  int v26; // eax
  int v27; // ecx
  int v28; // edx
  int v29; // r8d
  __int64 v30; // r9
  HWND v31; // rcx
  bool v32; // zf
  __int64 v33; // r11
  float v34; // xmm0_4
  float v35; // xmm1_4
  int v36; // ecx
  __int128 v37; // [rsp+20h] [rbp-81h] BYREF
  __int128 v38; // [rsp+30h] [rbp-71h]
  __int128 v39; // [rsp+40h] [rbp-61h] BYREF
  __int64 v40; // [rsp+50h] [rbp-51h]
  __int128 v41; // [rsp+58h] [rbp-49h] BYREF
  __int128 v42; // [rsp+68h] [rbp-39h]
  _OWORD v43[2]; // [rsp+78h] [rbp-29h] BYREF
  void *pvAttribute[2]; // [rsp+98h] [rbp-9h] BYREF
  int v45; // [rsp+A8h] [rbp+7h] BYREF
  int v46; // [rsp+ACh] [rbp+Bh]
  int v47; // [rsp+B0h] [rbp+Fh]
  int v48; // [rsp+B4h] [rbp+13h]

  v39 = 0LL;
  v40 = 0LL;
  v9 = 1;
  *(_QWORD *)&v37 = 0LL;
  *(float *)&v10 = (float)(a4[3] - a4[1]);
  *(float *)&v11 = (float)(a4[2] - *a4);
  v12 = (float)a4[1];
  *((float *)&v37 + 2) = (float)*a4;
  *((float *)&v37 + 3) = v12;
  v38 = __PAIR64__(v10, v11);
  v41 = v37;
  v42 = __PAIR64__(v10, v11);
  std::vector<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>::emplace_back<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>(
    (__int64)&v39,
    &v41);
  v13 = a3[3];
  v14 = v13 + a3[4];
  while ( v13 != v14 )
  {
    v15 = *(int **)(a3[1] + 8 * (v13 & (a3[2] - 1LL)));
    v16 = v9++;
    *(_QWORD *)&v37 = v16;
    *((float *)&v37 + 2) = (float)*v15;
    *((float *)&v37 + 3) = (float)v15[1];
    *(float *)&v38 = (float)(v15[2] - *v15);
    *((float *)&v38 + 1) = (float)(v15[3] - v15[1]);
    *((_QWORD *)&v38 + 1) = 1LL;
    v41 = v37;
    v42 = v38;
    std::vector<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>::emplace_back<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>(
      (__int64)&v39,
      &v41);
    ++v13;
  }
  v17 = *(_QWORD **)(a2 + 8);
  v18 = *(_QWORD **)a2;
  v19 = (char *)*((_QWORD *)&v39 + 1);
  v20 = v39;
  while ( v18 != v17 )
  {
    (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v18 + 56LL))(*v18, &v45);
    *((_QWORD *)&v37 + 1) = &a5;
    std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion_______lambda_cda502361e0058b7021093fff9ed1a73___(
      pvAttribute,
      v20,
      (__int64)v19,
      (__int64)&v37,
      (__int64)&v45);
    if ( pvAttribute[0] != v19 )
    {
      if ( !*((_DWORD *)pvAttribute[0] + 6) )
      {
        goto LABEL_11;
      }
      if ( pvAttribute[0] != v19 )
      {
        memmove_0(pvAttribute[0], (char *)pvAttribute[0] + 32, v19 - ((char *)pvAttribute[0] + 32));
        *((_QWORD *)&v39 + 1) = v19 - 32;
      }
    }
    *(_QWORD *)&v41 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 80LL))(*v18);
    *((float *)&v41 + 2) = (float)v45;
    *((float *)&v41 + 3) = (float)v46;
    *(float *)&v42 = (float)(v47 - v45);
    *((float *)&v42 + 1) = (float)(v48 - v46);
    *((_QWORD *)&v42 + 1) = 2LL;
    v43[0] = v41;
    v43[1] = v42;
    std::vector<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>::emplace_back<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>(
      (__int64)&v39,
      v43);
    v19 = (char *)*((_QWORD *)&v39 + 1);
    v20 = v39;
LABEL_11:
    ++v18;
  }
  *(_OWORD *)pvAttribute = *(_OWORD *)a4;
  v21 = HIDWORD(pvAttribute[1]);
  v22 = (int)pvAttribute[1];
  v23 = HIDWORD(pvAttribute[0]);
  v24 = (int)pvAttribute[0];
  if ( (char *)v20 != v19 )
  {
    v25 = v20 + 12;
    do
    {
      if ( *(_DWORD *)(v25 + 12) != 2 )
      {
        v26 = (int)(float)(*(float *)v25 + *(float *)(v25 + 8));
        v27 = (int)(float)(*(float *)(v25 - 4) + *(float *)(v25 + 4));
        v28 = (int)*(float *)v25;
        v29 = (int)*(float *)(v25 - 4);
        if ( v21 > v26 )
        {
          v26 = v21;
        }
        v21 = v26;
        if ( v22 > v27 )
        {
          v27 = v22;
        }
        v22 = v27;
        if ( v23 < v28 )
        {
          v28 = v23;
        }
        v23 = v28;
        if ( v24 < v29 )
        {
          v29 = v24;
        }
        v24 = v29;
      }
      v25 += 32LL;
    }
    while ( (char *)(v25 - 12) != v19 );
  }
  *(_QWORD *)(a1 + 40) = GetForegroundWindow();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    3u,
    v30);
  v31 = *(HWND *)(a1 + 40);
  if ( v31 )
  {
    *(_OWORD *)pvAttribute = 0LL;
    if ( DwmGetWindowAttribute(v31, 9u, pvAttribute, 0x10u) < 0 )
    {
      GetWindowRect(*(HWND *)(a1 + 40), (LPRECT)pvAttribute);
    }
    v32 = v20 == (_QWORD)v19;
    if ( (char *)v20 != v19 )
    {
      v33 = v20 + 12;
      do
      {
        if ( *(_DWORD *)(v33 + 12) <= 1u )
        {
          v34 = *(float *)v33 + *(float *)(v33 + 8);
          v35 = *(float *)(v33 - 4) + *(float *)(v33 + 4);
          v36 = (int)*(float *)v33;
          v45 = (int)*(float *)(v33 - 4);
          v46 = v36;
          v47 = (int)v35;
          v48 = (int)v34;
          if ( Geometry::CRect::Intersects((Geometry::CRect *)&v45, (const struct tagRECT *)pvAttribute) )
          {
            break;
          }
        }
        v20 += 32LL;
        v33 += 32LL;
      }
      while ( (char *)v20 != v19 );
      v32 = v20 == (_QWORD)v19;
    }
    *(_BYTE *)(a1 + 48) = !v32;
  }
  *(float *)(a1 + 24) = (float)v24;
  *(float *)(a1 + 28) = (float)v23;
  *(float *)(a1 + 32) = (float)(v22 - v24);
  *(float *)(a1 + 36) = (float)(v21 - v23);
  std::vector<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>::operator=((_QWORD *)a1, &v39);
  std::vector<winrt::Windows::Internal::Shell::WindowSnapping::SnapAssistRegion>::_Tidy((__int64)&v39);
}
