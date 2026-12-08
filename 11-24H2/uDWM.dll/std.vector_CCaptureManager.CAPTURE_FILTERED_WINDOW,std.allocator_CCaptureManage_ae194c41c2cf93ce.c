/*
 * XREFs of ??$emplace@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@@1@$$QEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@@Z
 * Callers:
 *     ?_AddWindowToFilteredCapture@CCaptureManager@@AEAAJPEAUCAPTURE_FILTERED_DISPLAY_MAP_ENTRY@1@$$QEAUCAPTURE_FILTERED_WINDOW@1@PEAVCWindowData@@@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@AEAAAEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@$$QEAU23@@Z
 *     ??$_Emplace_reallocate@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@?$vector@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@AEAAPEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@QEAU23@$$QEAU23@@Z
 *     ??$construct@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@U12@@?$_Default_allocator_traits@V?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@std@@@std@@SAXAEAV?$allocator@UCAPTURE_FILTERED_WINDOW@CCaptureManager@@@1@QEAUCAPTURE_FILTERED_WINDOW@CCaptureManager@@$$QEAU34@@Z
 *     ??4?$ComPtr@VCRedirectVisualProxy@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::emplace<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        __int64 a1,
        struct tagRECT *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // r10
  _QWORD *v7; // r10
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  CBaseObject *v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 == *(_QWORD *)(a1 + 16) )
  {
    *(_QWORD *)&a2->left = std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::_Emplace_reallocate<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
                             a1,
                             (__int64 *)a3,
                             a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<CCaptureManager::CAPTURE_FILTERED_WINDOW>::_Emplace_back_with_unused_capacity<CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        a1,
        a4);
    }
    else
    {
      std::_Default_allocator_traits<std::allocator<CCaptureManager::CAPTURE_FILTERED_WINDOW>>::construct<CCaptureManager::CAPTURE_FILTERED_WINDOW,CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        a1,
        &v13,
        a4);
      v8 = v7 - 2;
      std::_Default_allocator_traits<std::allocator<CCaptureManager::CAPTURE_FILTERED_WINDOW>>::construct<CCaptureManager::CAPTURE_FILTERED_WINDOW,CCaptureManager::CAPTURE_FILTERED_WINDOW>(
        v9,
        v7,
        v7 - 2);
      *(_QWORD *)(v10 + 8) += 16LL;
      while ( v8 != (_QWORD *)a3 )
      {
        v11 = v8;
        v8 -= 2;
        *v11 = *v8;
        Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)v8 + 3, (CBaseObject **)v8 + 1);
      }
      *(_QWORD *)a3 = v13;
      Microsoft::WRL::ComPtr<CRedirectVisualProxy>::operator=((CBaseObject **)(a3 + 8), v14);
      Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v14);
    }
    *(_QWORD *)&a2->left = a3;
  }
  return &a2->left;
}
