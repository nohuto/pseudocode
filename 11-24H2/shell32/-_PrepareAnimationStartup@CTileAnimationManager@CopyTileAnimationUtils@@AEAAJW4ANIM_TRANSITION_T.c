/*
 * XREFs of ?_PrepareAnimationStartup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJW4ANIM_TRANSITION_TYPE@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18047F57C
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x18047F348 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ?SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1801A7F04 (-SetElementAlpha@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D0AE0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z @ 0x18047EF24 (-InitializeAnimationElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@00PEAUtagSIZE@@@Z.c)
 *     ?SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x18047F214 (-SetElementHeight@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z.c)
 *     ?SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z @ 0x18047F2DC (-SetElementSize@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@AEBUtagSIZE@@@Z.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18047F904 (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAVElement.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_PrepareAnimationStartup(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r12
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  CopyTileAnimationUtils **v11; // rdx
  __int64 v12; // rdi
  CopyTileAnimationUtils *v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  CopyTileAnimationUtils **v16; // rdx
  CopyTileAnimationUtils *v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  CopyTileAnimationUtils *v22; // rcx
  struct DirectUI::Element *v23; // r8
  CopyTileAnimationUtils *v24; // rcx
  struct DirectUI::Element *v25; // r8
  const struct tagSIZE *v26; // r8
  const struct tagSIZE *v27; // r8
  const struct tagSIZE *v28; // r8
  const struct tagSIZE *v29; // r8
  struct DirectUI::Element *v30; // r8
  struct DirectUI::Element *v31; // r8
  __int64 v33; // [rsp+70h] [rbp+40h] BYREF
  int v34; // [rsp+78h] [rbp+48h]
  __int64 v35; // [rsp+88h] [rbp+58h] BYREF

  v34 = a2;
  v5 = a1 + 16;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32) + 8LL))(
         *(_QWORD *)(a1 + 32),
         a2,
         a3,
         a1 + 16);
  if ( v6 >= 0 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 104LL) = *(_QWORD *)v5;
    v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL), 0LL);
    if ( v6 >= 0 )
    {
      v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL), 0LL);
      if ( v6 >= 0 )
      {
        v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL), 0LL);
        if ( v6 >= 0 )
        {
          v6 = CopyTileAnimationUtils::SetElementAlpha(*(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL), 0LL);
          if ( v6 >= 0 )
          {
            v6 = CopyTileAnimationUtils::SetElementHeight(
                   *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                   0LL,
                   v7);
            if ( v6 >= 0 )
            {
              v6 = CopyTileAnimationUtils::SetElementHeight(
                     *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                     0LL,
                     v8);
              if ( v6 >= 0 )
              {
                v6 = CopyTileAnimationUtils::SetElementHeight(
                       *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                       0LL,
                       v9);
                if ( v6 >= 0 )
                {
                  v6 = CopyTileAnimationUtils::SetElementHeight(
                         *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                         0LL,
                         v10);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                           (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                           *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL));
                    if ( v6 >= 0 )
                      v6 = CopyTileAnimationUtils::CTileAnimationManager::_ShowAnimationElementAndSetFocus(
                             (CopyTileAnimationUtils::CTileAnimationManager *)a1,
                             *(struct DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL));
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 32), a3);
      if ( v6 >= 0 )
      {
        v11 = *(CopyTileAnimationUtils ***)(a1 + 8);
        v12 = 0LL;
        v33 = 0LL;
        v13 = v11[1];
        if ( v13 )
        {
          v14 = CopyTileAnimationUtils::InitializeAnimationElements(
                  v13,
                  v11[3],
                  v11[4],
                  (struct DirectUI::Element *)&v33);
          v12 = v33;
          v6 = v14;
        }
        v15 = 0LL;
        v35 = 0LL;
        if ( v6 >= 0 )
        {
          v16 = *(CopyTileAnimationUtils ***)(a1 + 8);
          v17 = v16[2];
          if ( v17 )
          {
            v18 = CopyTileAnimationUtils::InitializeAnimationElements(
                    v17,
                    v16[5],
                    v16[6],
                    (struct DirectUI::Element *)&v35);
            v15 = v35;
            v6 = v18;
          }
        }
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 40LL))(*(_QWORD *)(a1 + 32), a3);
        if ( v19 >= 0 )
        {
          if ( v6 >= 0 )
          {
            v20 = *(_QWORD *)(*(_QWORD *)v5 + 8LL);
            if ( !v20 || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20), v6 >= 0) )
            {
              v21 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
              if ( !v21 || (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21), v6 >= 0) )
              {
                v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v5 + 24LL) + 8LL))(*(_QWORD *)(*(_QWORD *)v5 + 24LL));
                if ( v6 >= 0 )
                {
                  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 56LL) = v12;
                  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 64LL) = v15;
                  v6 = CopyTileAnimationUtils::SetElementAlpha(
                         *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                         (struct DirectUI::Element *)0xFF);
                  if ( v6 >= 0 )
                  {
                    v6 = CopyTileAnimationUtils::SetElementAlpha(
                           *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                           0LL);
                    if ( v6 >= 0 )
                    {
                      LOBYTE(v22) = 1;
                      v6 = CopyTileAnimationUtils::ShowAnimationElement(
                             v22,
                             *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 24LL),
                             v23);
                      if ( v6 >= 0 )
                      {
                        LOBYTE(v24) = 1;
                        v6 = CopyTileAnimationUtils::ShowAnimationElement(
                               v24,
                               *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 40LL),
                               v25);
                        if ( v6 >= 0 )
                        {
                          v6 = CopyTileAnimationUtils::SetElementSize(
                                 *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 24LL),
                                 (struct DirectUI::Element *)&v33,
                                 v26);
                          if ( v6 >= 0 )
                          {
                            v6 = CopyTileAnimationUtils::SetElementSize(
                                   *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 32LL),
                                   (struct DirectUI::Element *)&v33,
                                   v27);
                            if ( v6 >= 0 )
                            {
                              v6 = CopyTileAnimationUtils::SetElementSize(
                                     *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 40LL),
                                     (struct DirectUI::Element *)&v33,
                                     v28);
                              if ( v6 >= 0 )
                              {
                                v6 = CopyTileAnimationUtils::SetElementSize(
                                       *(CopyTileAnimationUtils **)(*(_QWORD *)(a1 + 8) + 48LL),
                                       (struct DirectUI::Element *)&v35,
                                       v29);
                                if ( v6 >= 0 )
                                {
                                  v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                         0LL,
                                         *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 8LL),
                                         v30);
                                  if ( v6 >= 0 )
                                  {
                                    v6 = CopyTileAnimationUtils::ShowAnimationElement(
                                           0LL,
                                           *(DirectUI::Element **)(*(_QWORD *)(a1 + 8) + 16LL),
                                           v31);
                                    if ( v6 >= 0 )
                                      **(_DWORD **)(a1 + 8) = v34;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          return (unsigned int)v19;
        }
      }
    }
  }
  return (unsigned int)v6;
}
