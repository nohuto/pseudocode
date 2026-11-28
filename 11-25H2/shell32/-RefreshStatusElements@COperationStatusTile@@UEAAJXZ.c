/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18005AD00
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x18005AA74 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x18005B190 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ @ 0x18005BC00 (-_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x18005BC50 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x18005BE78 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18005C174 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x18005C324 (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18005C418 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x18005C720 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18005D090 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x18005D104 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x18005D1E8 (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180164138 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803C84B4 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::RefreshStatusElements(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int refreshed; // edi
  char *v4; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  int v14; // r15d
  char v15; // r12
  __int64 v16; // rbx
  unsigned int v17; // edx
  int v18; // r8d
  int v19; // ecx
  COperationStatusTileProgressTimer *v20; // rbx
  DirectUI::Element *v21; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v23; // rbx
  ULONGLONG v25; // rax
  unsigned __int64 v26; // [rsp+20h] [rbp-98h]
  unsigned __int64 v27; // [rsp+30h] [rbp-88h]
  unsigned __int64 v28; // [rsp+30h] [rbp-88h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-68h]
  unsigned __int64 v30; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v31; // [rsp+C8h] [rbp+10h]
  double v32; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 v33; // [rsp+D8h] [rbp+20h]

  refreshed = 0;
  v4 = (char *)this + 384;
  if ( (*((_BYTE *)this + 468) & 4) != 0
    || (refreshed = COperationStatusTileCache::_RefreshCachedValues((char *)this + 384, 4LL, a3), refreshed >= 0) )
  {
    v6 = *((_QWORD *)v4 + 1);
    v7 = *((_QWORD *)v4 + 4);
    v8 = *((_QWORD *)v4 + 2);
    v9 = *((_QWORD *)v4 + 6);
    v10 = *((_QWORD *)v4 + 3);
    v11 = *((_QWORD *)v4 + 5);
    *((_DWORD *)v4 + 20) &= ~4u;
    v31 = v6;
    v30 = v8;
    v33 = v7;
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)((char *)this - 24), v6, v8);
    if ( COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)((char *)this - 24)) )
    {
      COperationStatusTile::_UpdateSummaryFromValues((COperationStatusTile *)((char *)this - 24), v12, v13, v9, v10, v7);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)((char *)this - 24), v9, v10, v11, v7);
    }
    v14 = *((_DWORD *)this + 119);
    v15 = 0;
    v16 = *((_QWORD *)this + 19);
    v32 = 0.0;
    if ( v31 )
    {
      if ( v30 )
      {
        TickCount64 = GetTickCount64();
        if ( *(_QWORD *)(v16 + 104) < TickCount64 )
        {
          if ( COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)v16) )
          {
            v17 = *(_DWORD *)(v16 + 172);
            v18 = *(_DWORD *)(v16 + 76);
            *(_DWORD *)(v16 + 72) = v18;
            v19 = (int)((double)(int)(v17 - 1) * ((double)v14 / 1000.0));
            if ( v19 < v17 )
            {
              *(_BYTE *)(v16 + 120) = v19 < v18;
              if ( v19 > v18 || v19 < v18 )
              {
                *(_DWORD *)(v16 + 76) = v19;
                if ( v19 <= 0 )
                {
                  if ( v19 < v18 )
                  {
                    *(_QWORD *)(v16 + 88) = 0LL;
                    *(_QWORD *)(v16 + 96) = 0LL;
                  }
                }
                else
                {
                  ++*(_QWORD *)(v16 + 88);
                }
                v15 = 1;
                *(_DWORD *)(v16 + 112) = v14;
                *(_DWORD *)(v16 + 116) = 1000;
              }
            }
            v28 = v33;
            *(_QWORD *)(v16 + 128) = 0LL;
            if ( (int)COperationStatusTileRateCalculator::_CalculateCore(
                        (COperationStatusTileRateCalculator *)(v16 + 208),
                        v31,
                        v30,
                        v9,
                        v10,
                        v11,
                        v28,
                        (double *)(v16 + 128),
                        &v32) >= 0
              && *(double *)(v16 + 128) > 0.0 )
            {
              v15 = 1;
              if ( *(int *)(v16 + 76) > 0 )
                ++*(_QWORD *)(v16 + 96);
            }
          }
          else
          {
            v25 = GetTickCount64();
            if ( (v9 || v11) && v25 )
            {
              *(_QWORD *)(v16 + 216) = v9;
              *(_QWORD *)(v16 + 224) = v11;
              *(_QWORD *)(v16 + 240) = v25;
            }
          }
          *(_QWORD *)(v16 + 104) = TickCount64;
          if ( (v9 || v11) && ++*(_QWORD *)(v16 + 80) == 1LL )
            COperationStatusTileRateChart::_SetRateType((COperationStatusTileRateChart *)v16);
        }
      }
    }
    if ( !*(_BYTE *)(v16 + 168) && *(_QWORD *)(v16 + 88) )
      *(_BYTE *)(v16 + 168) = 1;
    if ( v15 )
    {
      COperationStatusTileRateChart::_UpdatingRefresh(v16, 1LL);
    }
    else if ( !*(_BYTE *)(v16 + 65) && COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)v16) )
    {
      COperationStatusTileRateChart::_RefreshCore(v16, *(_BYTE *)(v16 + 2029) != 0 ? 2 : 0);
    }
    v20 = (COperationStatusTileProgressTimer *)*((_QWORD *)this + 20);
    COperationStatusTileProgressTimer::_UpdateTimerState(v20, v31, v30, v9, v26, v11, v27, v32);
    if ( !*((_BYTE *)v20 + 155) )
      COperationStatusTileProgressTimer::_UpdateTimeRemaining(v20);
    v21 = (DirectUI::Element *)*((_QWORD *)this + 16);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)this + 119), 0LL);
    v23 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v21, OperationTileElement::ProgressPositionProp, 1, Int);
      DirectUI::Value::Release(v23);
    }
  }
  return (unsigned int)refreshed;
}
