/*
 * XREFs of ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 * Callers:
 *     ?_AddRemoveWindowToFilteredDisplayCapture@CCaptureManager@@AEAAJPEAUHWND__@@_NPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@@Z
 *     ?OnWindowZOrderUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??$_Copy_backward_memmove@PEAU_DWMCaptureWindowInformation@@PEAU1@@std@@YAPEAU_DWMCaptureWindowInformation@@PEAU1@00@Z
 *     ??$_Emplace_back_with_unused_capacity@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@AEAAAEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@$$QEAU23@@Z
 *     ??$_Emplace_reallocate@AEBU_DWMCaptureWindowInformation@@@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@AEAAPEAU_DWMCaptureWindowInformation@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@AEAAPEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAU23@$$QEAU23@@Z
 *     ??$emplace@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@1@$$QEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?InsertChild@CContainerVisualProxy@@QEAAJPEAVCVisualProxy@@0_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExcludeSubtree@CVisualProxy@@QEAAJ_N@Z
 *     ?ShouldExcludeFromFilteredCaptures@CWindowData@@QEBA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall CCaptureManager::_AddWindowToFilteredCapture(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  CTopLevelWindow *v4; // rcx
  char ShouldExcludeFromFilteredCaptures; // al
  CVisualProxy *v9; // rcx
  int v10; // edi
  __int64 v11; // rdx
  int inserted; // eax
  unsigned int v14; // esi
  __int64 *v15; // rdx
  __int64 v16; // rcx
  bool v17; // zf
  struct CVisualProxy *v18; // r12
  unsigned __int8 v19; // r13
  int v20; // esi
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  const char *v22; // r9
  struct _LIST_ENTRY *i; // rcx
  __int64 v24; // r10
  unsigned __int64 v25; // rdx
  CTopLevelWindow *j; // rcx
  unsigned __int64 v27; // rdx
  __int64 v28; // r10
  CContainerVisualProxy *v29; // rcx
  struct CVisualProxy *v30; // rdx
  __int64 v31; // rcx
  _OWORD *v32; // rdi
  _OWORD *v33; // r8
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  _OWORD *v36; // rdx
  __int128 v37; // xmm1
  __m256i v38; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v39; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = *(CTopLevelWindow **)(a4 + 440);
  *(_OWORD *)v38.m256i_i8 = (unsigned __int64)*a3;
  *(_OWORD *)&v38.m256i_u64[2] = 0LL;
  *(_OWORD *)&v38.m256i_u64[1] = *(_OWORD *)(a4 + 48);
  if ( v4 )
  {
    *(struct tagRECT *)&v38.m256i_u64[1] = *CTopLevelWindow::GetActualWindowRect(v4, &v39, 0, 1, 1);
  }
  ShouldExcludeFromFilteredCaptures = CWindowData::ShouldExcludeFromFilteredCaptures((CTopLevelWindow **)a4);
  v9 = (CVisualProxy *)a3[1];
  v38.m256i_i8[24] = ShouldExcludeFromFilteredCaptures == 0;
  v10 = CVisualProxy::SetExcludeSubtree(v9, ShouldExcludeFromFilteredCaptures);
  if ( v10 < 0 )
  {
    v11 = 1927LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a2 + 64) == *(_QWORD *)(a2 + 72) )
  {
    inserted = CContainerVisualProxy::InsertChild(
                 *(CContainerVisualProxy **)(a2 + 56),
                 (struct CVisualProxy *)a3[1],
                 0LL,
                 0);
    v14 = inserted;
    if ( inserted < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2024LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)inserted);
      return v14;
    }
    v15 = *(__int64 **)(a2 + 72);
    v16 = a2 + 64;
    v17 = v15 == *(__int64 **)(a2 + 80);
  }
  else
  {
    v18 = 0LL;
    v19 = 0;
    v20 = -1;
    if ( *(_QWORD *)a4 != a4 || *(_QWORD *)(a4 + 8) != a4 )
    {
      WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                               *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                               *(_QWORD *)(a4 + 136));
      for ( i = *(struct _LIST_ENTRY **)(a4 + 8); i != WindowListForDesktop; i = i->Blink )
      {
        v22 = (const char *)retaddr;
        if ( i == (struct _LIST_ENTRY *)a4 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1947LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            (const char *)retaddr);
        }
        if ( i )
        {
          v24 = *(_QWORD *)(a2 + 64);
          v20 = -1;
          v25 = 0LL;
          v22 = 0LL;
          while ( v25 < (__int64)(*(_QWORD *)(a2 + 72) - *(_QWORD *)(a2 + 64)) >> 4 )
          {
            if ( *(_LIST_ENTRY **)&v22[v24] == i[2].Blink )
            {
              v20 = v25;
              if ( (v25 & 0x80000000) != 0LL )
              {
                break;
              }
              v19 = 1;
              v18 = *(struct CVisualProxy **)(v24 + 16LL * (int)v25 + 8);
              if ( v18 )
              {
                goto LABEL_35;
              }
              goto LABEL_23;
            }
            ++v25;
            v22 += 16;
          }
        }
      }
LABEL_23:
      for ( j = *(CTopLevelWindow **)a4; j != (CTopLevelWindow *)WindowListForDesktop; j = *(CTopLevelWindow **)j )
      {
        if ( j == (CTopLevelWindow *)a4 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            1977LL,
            (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
            v22);
        }
        if ( j )
        {
          v22 = *(const char **)(a2 + 64);
          v20 = -1;
          v27 = 0LL;
          v28 = 0LL;
          while ( v27 < (__int64)(*(_QWORD *)(a2 + 72) - (_QWORD)v22) >> 4 )
          {
            if ( *(_QWORD *)&v22[v28] == *((_QWORD *)j + 5) )
            {
              v20 = v27;
              if ( (v27 & 0x80000000) != 0LL )
              {
                break;
              }
              v19 = 0;
              v18 = *(struct CVisualProxy **)&v22[16 * (int)v27 + 8];
              goto LABEL_35;
            }
            ++v27;
            v28 += 16LL;
          }
        }
      }
    }
LABEL_35:
    v29 = *(CContainerVisualProxy **)(a2 + 56);
    v30 = (struct CVisualProxy *)a3[1];
    if ( v18 )
    {
      v10 = CContainerVisualProxy::InsertChild(v29, v30, v18, v19);
      if ( v10 < 0 )
      {
        v11 = 2004LL;
        goto LABEL_5;
      }
      if ( v19 )
      {
        ++v20;
      }
      std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::emplace<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        a2 + 64,
        &v39,
        *(_QWORD *)(a2 + 64) + 16LL * v20,
        a3);
      v31 = a2 + 88;
      v32 = (_OWORD *)(*(_QWORD *)(a2 + 88) + 32LL * v20);
      v33 = *(_OWORD **)(a2 + 96);
      if ( v33 != *(_OWORD **)(a2 + 104) )
      {
        if ( v32 == v33 )
        {
          v34 = *(_OWORD *)&v38.m256i_u64[2];
          *v33 = *(_OWORD *)v38.m256i_i8;
          v33[1] = v34;
          *(_QWORD *)(a2 + 96) += 32LL;
        }
        else
        {
          *v33 = *(v33 - 2);
          v33[1] = *(v33 - 1);
          *(_QWORD *)(a2 + 96) += 32LL;
          std::_Copy_backward_memmove<_DWMCaptureWindowInformation *,_DWMCaptureWindowInformation *>(
            v32,
            (__int64)(v33 - 2),
            (__int64)v33);
          v35 = *(_OWORD *)&v38.m256i_u64[2];
          *v32 = *(_OWORD *)v38.m256i_i8;
          v32[1] = v35;
        }
        return 0LL;
      }
      v36 = (_OWORD *)(*(_QWORD *)(a2 + 88) + 32LL * v20);
      goto LABEL_46;
    }
    v10 = CContainerVisualProxy::InsertChild(v29, v30, 0LL, 0);
    if ( v10 < 0 )
    {
      v11 = 2017LL;
      goto LABEL_5;
    }
    v15 = *(__int64 **)(a2 + 72);
    v16 = a2 + 64;
    v17 = v15 == *(__int64 **)(a2 + 80);
  }
  if ( v17 )
  {
    std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::_Emplace_reallocate<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
      v16,
      v15,
      a3);
  }
  else
  {
    std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::_Emplace_back_with_unused_capacity<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
      v16,
      a3);
  }
  v36 = *(_OWORD **)(a2 + 96);
  v31 = a2 + 88;
  if ( v36 != *(_OWORD **)(a2 + 104) )
  {
    v37 = *(_OWORD *)&v38.m256i_u64[2];
    *v36 = *(_OWORD *)v38.m256i_i8;
    v36[1] = v37;
    *(_QWORD *)(a2 + 96) += 32LL;
    return 0LL;
  }
LABEL_46:
  std::vector<_DWMCaptureWindowInformation>::_Emplace_reallocate<_DWMCaptureWindowInformation const &>(
    v31,
    (__int64)v36,
    &v38);
  return 0LL;
}
