/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ
 * Callees:
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 */

__int64 __fastcall COperationStatusTile::RefreshStatusElements(OperationTileElement **this)
{
  int refreshed; // edi
  char *v2; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // r15
  __int64 v6; // r8
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r15d
  char v13; // r12
  __int64 v14; // rbx
  unsigned int v15; // edx
  int v16; // r8d
  int v17; // ecx
  COperationStatusTileProgressTimer *v18; // rbx
  __int64 v19; // rbp
  __int64 Int; // rax
  __int64 v21; // rbx
  ULONGLONG v23; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-98h]
  unsigned __int64 v25; // [rsp+30h] [rbp-88h]
  unsigned __int64 v26; // [rsp+30h] [rbp-88h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-68h]
  unsigned __int64 v28; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v29; // [rsp+C8h] [rbp+10h]
  double v30; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 v31; // [rsp+D8h] [rbp+20h]

  refreshed = 0;
  v2 = (char *)(this + 48);
  if ( (*((_BYTE *)this + 468) & 4) != 0
    || (refreshed = COperationStatusTileCache::_RefreshCachedValues(this + 48, 4), refreshed >= 0) )
  {
    v4 = *((_QWORD *)v2 + 1);
    v5 = *((_QWORD *)v2 + 4);
    v6 = *((_QWORD *)v2 + 2);
    v7 = *((_QWORD *)v2 + 6);
    v8 = *((_QWORD *)v2 + 3);
    v9 = *((_QWORD *)v2 + 5);
    *((_DWORD *)v2 + 20) &= ~4u;
    v29 = v4;
    v28 = v6;
    v31 = v5;
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)(this - 3), v4, v6);
    if ( COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)(this - 3)) )
    {
      COperationStatusTile::_UpdateSummaryFromValues(this - 3, v10, v11, v7, v8, v5);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)(this - 3), v7, v8, v9, v5);
    }
    v12 = *((_DWORD *)this + 119);
    v13 = 0;
    v14 = (__int64)this[19];
    v30 = 0.0;
    if ( v29 )
    {
      if ( v28 )
      {
        TickCount64 = GetTickCount64();
        if ( *(_QWORD *)(v14 + 104) < TickCount64 )
        {
          if ( COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)v14) )
          {
            v15 = *(_DWORD *)(v14 + 172);
            v16 = *(_DWORD *)(v14 + 76);
            *(_DWORD *)(v14 + 72) = v16;
            v17 = (int)((double)(int)(v15 - 1) * ((double)v12 / 1000.0));
            if ( v17 < v15 )
            {
              *(_BYTE *)(v14 + 120) = v17 < v16;
              if ( v17 > v16 || v17 < v16 )
              {
                *(_DWORD *)(v14 + 76) = v17;
                if ( v17 <= 0 )
                {
                  if ( v17 < v16 )
                  {
                    *(_QWORD *)(v14 + 88) = 0LL;
                    *(_QWORD *)(v14 + 96) = 0LL;
                  }
                }
                else
                {
                  ++*(_QWORD *)(v14 + 88);
                }
                v13 = 1;
                *(_DWORD *)(v14 + 112) = v12;
                *(_DWORD *)(v14 + 116) = 1000;
              }
            }
            v26 = v31;
            *(_QWORD *)(v14 + 128) = 0LL;
            if ( (int)COperationStatusTileRateCalculator::_CalculateCore(
                        (COperationStatusTileRateCalculator *)(v14 + 208),
                        v29,
                        v28,
                        v7,
                        v8,
                        v9,
                        v26,
                        (double *)(v14 + 128),
                        &v30) >= 0
              && *(double *)(v14 + 128) > 0.0 )
            {
              v13 = 1;
              if ( *(int *)(v14 + 76) > 0 )
              {
                ++*(_QWORD *)(v14 + 96);
              }
            }
          }
          else
          {
            v23 = GetTickCount64();
            if ( (v7 || v9) && v23 )
            {
              *(_QWORD *)(v14 + 216) = v7;
              *(_QWORD *)(v14 + 224) = v9;
              *(_QWORD *)(v14 + 240) = v23;
            }
          }
          *(_QWORD *)(v14 + 104) = TickCount64;
          if ( (v7 || v9) && ++*(_QWORD *)(v14 + 80) == 1LL )
          {
            COperationStatusTileRateChart::_SetRateType((COperationStatusTileRateChart *)v14);
          }
        }
      }
    }
    if ( !*(_BYTE *)(v14 + 168) && *(_QWORD *)(v14 + 88) )
    {
      *(_BYTE *)(v14 + 168) = 1;
    }
    if ( v13 )
    {
      COperationStatusTileRateChart::_UpdatingRefresh(v14, 1);
    }
    else if ( !*(_BYTE *)(v14 + 65) && COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)v14) )
    {
      COperationStatusTileRateChart::_RefreshCore((HWND *)v14, *(_BYTE *)(v14 + 2029) != 0 ? 2 : 0);
    }
    v18 = this[20];
    COperationStatusTileProgressTimer::_UpdateTimerState(v18, v29, v28, v7, v24, v9, v25, v30);
    if ( !*((_BYTE *)v18 + 155) )
    {
      COperationStatusTileProgressTimer::_UpdateTimeRemaining(v18);
    }
    v19 = (__int64)this[16];
    Int = DirectUI::Value::CreateInt(*((unsigned int *)this + 119), 0LL);
    v21 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v19, (__int64)OperationTileElement::ProgressPositionProp, 1LL, Int);
      DirectUI::Value::Release(v21);
    }
  }
  return (unsigned int)refreshed;
}
