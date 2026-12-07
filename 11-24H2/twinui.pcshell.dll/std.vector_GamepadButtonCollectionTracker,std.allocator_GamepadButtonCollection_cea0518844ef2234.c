/*
 * XREFs of ??$_Emplace_reallocate@AEBUGamepadButtonCollectionTracker@@@?$vector@UGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@AEAAPEAUGamepadButtonCollectionTracker@@QEAU2@AEBU2@@Z
 * Callers:
 *     ?OnGameInputSystemButtonCallback@GamingOverlayExperienceManager@@AEAAXPEAUIGameInputDevice@@_KW4GameInputSystemButtons@@@Z
 *     ?OnXInputSystemButtonsChanged@GamingOverlayExperienceManager@@AEAAXK_N0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@YAXPEAUGamepadButtonCollectionTracker@@QEAU1@AEAV?$allocator@UGamepadButtonCollectionTracker@@@0@@Z
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUGamepadButtonCollectionTracker@@V?$allocator@UGamepadButtonCollectionTracker@@@std@@@std@@YAPEAUGamepadButtonCollectionTracker@@QEAU1@0PEAU1@AEAV?$allocator@UGamepadButtonCollectionTracker@@@0@@Z
 *     ??0GamepadButtonCollectionTracker@@QEAA@AEBU0@@Z
 */

char *__fastcall std::vector<GamepadButtonCollectionTracker>::_Emplace_reallocate<GamepadButtonCollectionTracker const &>(
        __int64 a1,
        _QWORD *a2,
        const struct GamepadButtonCollectionTracker *a3)
{
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 size_of; // rax
  GamepadButtonCollectionTracker *v12; // rax
  GamepadButtonCollectionTracker *v13; // rsi
  char *v14; // r15
  _QWORD *v15; // rdx
  GamepadButtonCollectionTracker *v16; // r8
  _QWORD *v17; // rcx
  char *result; // rax
  GamepadButtonCollectionTracker *v19; // [rsp+20h] [rbp-48h]
  GamepadButtonCollectionTracker *v20; // [rsp+70h] [rbp+8h]

  v5 = (unsigned __int64)a2 - *(_QWORD *)a1;
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 6;
  v7 = 0x3FFFFFFFFFFFFFFLL;
  if ( v6 == 0x3FFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v8;
    }
  }
  size_of = std::_Get_size_of_n<64>(v7);
  v12 = (GamepadButtonCollectionTracker *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v19 = v12;
  v14 = (char *)v12 + (v5 & 0xFFFFFFFFFFFFFFC0uLL);
  try
  {
    GamepadButtonCollectionTracker::GamepadButtonCollectionTracker((GamepadButtonCollectionTracker *)v14, a3);
    v20 = (GamepadButtonCollectionTracker *)v14;
    v15 = *(_QWORD **)(a1 + 8);
    v16 = v13;
    v17 = *(_QWORD **)a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<GamepadButtonCollectionTracker *>(v17, a2, v13);
      v20 = v13;
      v16 = (GamepadButtonCollectionTracker *)(v14 + 64);
      v15 = *(_QWORD **)(a1 + 8);
      v17 = a2;
    }
    std::_Uninitialized_move<GamepadButtonCollectionTracker *>(v17, v15, v16);
    if ( *(_QWORD *)a1 )
    {
      std::_Destroy_range<std::allocator<GamepadButtonCollectionTracker>>(
        *(GamepadButtonCollectionTracker **)a1,
        *(GamepadButtonCollectionTracker **)(a1 + 8));
      std::_Deallocate<16,0>(
        *(void **)a1,
        (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = (char *)v13 + 64 * v8;
    *(_QWORD *)(a1 + 16) = (char *)v13 + 64 * v7;
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<GamepadButtonCollectionTracker>>(
      v20,
      (GamepadButtonCollectionTracker *)(v14 + 64));
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(v7 << 6));
    throw;
  }
  return result;
}
