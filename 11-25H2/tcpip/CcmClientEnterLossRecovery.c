/*
 * XREFs of CcmClientEnterLossRecovery @ 0x1400ACFF8
 * Callers:
 *     TcpEnterLossRecovery @ 0x1400AD16C (TcpEnterLossRecovery.c)
 * Callees:
 *     CubicEnterLossRecovery @ 0x140101260 (CubicEnterLossRecovery.c)
 *     bbr_save_cwnd @ 0x1401050C8 (bbr_save_cwnd.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x140110B8C (TcpTcbEcnProcessCwndReduction.c)
 *     LedbatEnterLossRecovery @ 0x14011E82C (LedbatEnterLossRecovery.c)
 */

void __fastcall CcmClientEnterLossRecovery(__int64 a1)
{
  unsigned int *v2; // rdi
  unsigned int v3; // esi
  int v4; // ecx
  int v5; // edx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // r9d
  unsigned int *v11; // r10
  char v12; // r11
  unsigned int v13; // edx
  unsigned int v14; // r9d
  int v15; // r8d

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return;
  v2 = (unsigned int *)(a1 + 196);
  v3 = *(_DWORD *)(a1 + 196);
  v4 = (*(_BYTE *)(a1 + 792) & 7) - 1;
  if ( !v4 || (v6 = v4 - 1) == 0 )
  {
LABEL_3:
    CubicEnterLossRecovery(
      a1 + 208,
      (_DWORD)v2,
      a1 + 200,
      *(_DWORD *)(a1 + 136),
      *(_DWORD *)(a1 + 820),
      *(_DWORD *)(a1 + 176),
      *(unsigned __int16 *)(a1 + 782),
      *(_BYTE *)(a1 + 793) & 1);
    goto LABEL_4;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v11 = v2;
    v12 = *(_BYTE *)(a1 + 793) & 1;
    v13 = v3;
    v14 = *(unsigned __int16 *)(a1 + 782);
    v15 = *(_DWORD *)(a1 + 176);
    if ( *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 820) > 0 )
    {
      v13 = v15 * v14;
      if ( v14 <= 0xA || v3 >> 1 >= v13 )
      {
        if ( v13 <= v3 >> 1 )
          v13 = v3 >> 1;
      }
      else
      {
        v13 = 10 * v15;
      }
      *(_DWORD *)(a1 + 200) = v13;
      *v2 = v13;
      v2 = (unsigned int *)(a1 + 196);
    }
    if ( !v12 )
      *v11 = v13 + 2 * v15 + v15;
    goto LABEL_4;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        bbr_save_cwnd(a1);
        v10 = *(_DWORD *)(a1 + 288);
        *(_DWORD *)(a1 + 276) = *(_DWORD *)(a1 + 304);
        *(_DWORD *)(a1 + 280) = *(_DWORD *)(a1 + 308);
        *(_DWORD *)(a1 + 272) = v10;
      }
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  LedbatEnterLossRecovery(
    a1 + 208,
    (_DWORD)v2,
    a1 + 200,
    *(_DWORD *)(a1 + 1048),
    *(_DWORD *)(a1 + 136),
    *(_DWORD *)(a1 + 820),
    *(_DWORD *)(a1 + 176),
    *(unsigned __int16 *)(a1 + 782),
    *(_BYTE *)(a1 + 793) & 1);
LABEL_4:
  if ( *v2 < v3 )
  {
    v5 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)(a1 + 136) != v5 )
      --v5;
    *(_DWORD *)(a1 + 820) = v5;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}
