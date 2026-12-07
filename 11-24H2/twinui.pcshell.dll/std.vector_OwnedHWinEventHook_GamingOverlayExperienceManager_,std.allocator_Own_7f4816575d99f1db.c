/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$vector@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@AEAAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QEAU2@AEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z
 * Callers:
 *     ?WndProc@GamingOverlayExperienceManager@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@YAXPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QEAU1@AEAV?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@YAPEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@QEAU1@0PEAU1@AEAV?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@0@@Z
 *     ??$construct@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@AEAPEAUHWINEVENTHOOK__@@PEAVGamingOverlayExperienceManager@@@?$_Default_allocator_traits@V?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@std@@@std@@SAXAEAV?$allocator@U?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@@1@QEAU?$OwnedHWinEventHook@VGamingOverlayExperienceManager@@@@AEAPEAUHWINEVENTHOOK__@@$$QEAPEAVGamingOverlayExperienceManager@@@Z
 */

unsigned __int8 *__fastcall std::vector<OwnedHWinEventHook<GamingOverlayExperienceManager>>::_Emplace_reallocate<HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // rcx
  unsigned __int8 *v14; // rdi
  unsigned __int8 *v15; // r14
  _QWORD *v16; // rdx
  unsigned __int8 *v17; // r8
  _QWORD *v18; // rcx
  const unsigned __int8 *v20; // [rsp+20h] [rbp-48h]
  void *v21; // [rsp+28h] [rbp-40h]
  const unsigned __int8 *v22; // [rsp+70h] [rbp+8h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v9 = v7 + 1;
  v10 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v8 = v7 + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v14 = (unsigned __int8 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v15 = &v14[8 * v6];
  try
  {
    std::_Default_allocator_traits<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>::construct<OwnedHWinEventHook<GamingOverlayExperienceManager>,HWINEVENTHOOK__ * &,GamingOverlayExperienceManager *>(
      v13,
      v15,
      a3,
      a4,
      (__int64)(v15 + 8),
      (__int64)v14);
    v22 = v15;
    v16 = *(_QWORD **)(a1 + 8);
    v17 = v14;
    v18 = *(_QWORD **)a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<OwnedHWinEventHook<GamingOverlayExperienceManager> *,std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(
        v18,
        a2,
        v14);
      v22 = v14;
      v17 = v15 + 8;
      v16 = *(_QWORD **)(a1 + 8);
      v18 = a2;
    }
    std::_Uninitialized_move<OwnedHWinEventHook<GamingOverlayExperienceManager> *,std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(
      v18,
      v16,
      v17);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(v22, v20);
    std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)(8 * v8));
    throw;
  }
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<OwnedHWinEventHook<GamingOverlayExperienceManager>>>(
      *(const unsigned __int8 **)a1,
      *(const unsigned __int8 **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *(_QWORD *)a1 = v14;
  *(_QWORD *)(a1 + 8) = &v14[8 * v9];
  *(_QWORD *)(a1 + 16) = &v14[8 * v8];
  return v15;
}
