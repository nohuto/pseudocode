/*
 * XREFs of CcChargeDirtyPages
 * Callers:
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 * Callees:
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcScheduleLazyWriteScan
 */

void __fastcall CcChargeDirtyPages(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  _BYTE *v6; // rsi
  _BYTE *v7; // r14
  _QWORD *v8; // rbp
  _QWORD *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 v11; // rax

  v4 = 0LL;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 536);
    if ( !CcEnablePerVolumeLazyWriter )
    {
      goto LABEL_32;
    }
    v4 = *(_QWORD *)(a1 + 600);
  }
  else
  {
    v5 = *((_QWORD *)PspSystemPartition + 1);
  }
  if ( CcEnablePerVolumeLazyWriter )
  {
    v6 = (_BYTE *)(v4 + 708);
    v7 = (_BYTE *)(v4 + 1172);
    v8 = (_QWORD *)(v4 + 992);
    goto LABEL_6;
  }
LABEL_32:
  v6 = (_BYTE *)(v5 + 780);
  v7 = (_BYTE *)(v5 + 1292);
  v8 = (_QWORD *)(v5 + 1056);
LABEL_6:
  *(_QWORD *)(v5 + 1056) += a4;
  if ( v4 )
  {
    *(_QWORD *)(v4 + 992) += a4;
  }
  if ( a2 )
  {
    *(_DWORD *)(a2 + 8) += a4;
  }
  if ( a3 )
  {
    *(_DWORD *)(a3 + 32) += a4;
  }
  if ( a1 )
  {
    *(_DWORD *)(a1 + 112) += a4;
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 512) + 40LL), a4);
    v9 = *(_QWORD **)(a1 + 512);
    v9[31] += v9[5];
    v10 = v9[32];
    v11 = *(_QWORD *)(a1 + 512);
    if ( v10 <= *(_QWORD *)(v11 + 40) )
    {
      v10 = *(_QWORD *)(v11 + 40);
    }
    v9[32] = v10;
    if ( v4 )
    {
      v9[33] += *(_QWORD *)(v4 + 1016);
      v9[34] = *(_QWORD *)(v4 + 1024);
      v9[35] = *(_QWORD *)(v4 + 1032);
    }
    ++v9[36];
    if ( (*(_DWORD *)(a1 + 152) & 0x1000000) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 248) + 24LL), a4);
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 248) + 136LL) == -1LL )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 248) + 136LL) = SharedUserData.TickCountQuad;
      }
    }
  }
  if ( *v7 && *v8 >= 0x2000uLL )
  {
    if ( CcEnablePerVolumeLazyWriter )
    {
      CcNotifyWriteBehindVolume(v4, *(_BYTE *)(v4 + 1172) != 0 ? 16 : 4);
      if ( !*(_BYTE *)(v4 + 1172) )
      {
        *(_BYTE *)(v4 + 985) = 1;
      }
    }
    else
    {
      CcNotifyWriteBehindInternal(v5, *(_BYTE *)(v5 + 1292) != 0 ? 16 : 4);
      if ( !*(_BYTE *)(v5 + 1292) )
      {
        *(_BYTE *)(v5 + 1049) = 1;
      }
    }
  }
  if ( *v6 )
  {
    CcScheduleLazyWriteScan((_BYTE *)v5, (_BYTE *)v4, 0, 0);
    *v6 = 0;
  }
  if ( !CcEnablePerVolumeLazyWriter )
  {
    CcAdjustWriteBehindThreadPoolIfNeeded(v5, 0);
  }
}
