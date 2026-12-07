/*
 * XREFs of KiIntSteerComputeRelevanceForTriageDumps
 * Callers:
 *     KiIntSteerCallbackRecordTriageCallbackInterruptObject
 * Callees:
 *     <none>
 */

__int64 __fastcall KiIntSteerComputeRelevanceForTriageDumps(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  unsigned int *v6; // r10
  int v7; // r8d
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  ULONG v12; // edx
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r8
  char v19; // cl
  char v20; // dl
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  int v23; // r8d
  int v24; // r8d

  v3 = *(unsigned int *)(a1 + 96);
  if ( (unsigned int)v3 >= (unsigned int)KeNumberProcessors_0 )
  {
    return 0LL;
  }
  v6 = (unsigned int *)*((_QWORD *)&KiProcessorBlock + v3);
  if ( v6[8443] - *(_DWORD *)(a1 + 232) > 1 )
  {
    goto LABEL_4;
  }
  v8 = *(_QWORD *)(a1 + 248);
  v9 = *(_QWORD *)(a1 + 264);
  v10 = *(_QWORD *)(a1 + 240);
  v11 = *(_QWORD *)(a1 + 256);
  v12 = KeMaximumIncrement * v6[8426] / 0xA;
  v13 = (unsigned __int64)v12 >> 2;
  v14 = (unsigned __int64)v12 >> 9;
  v15 = (3 * v12 * (unsigned __int64)v6[17]) >> 2;
  v16 = v15 >> 3;
  if ( v8 >= v14 )
  {
    goto LABEL_9;
  }
  if ( v10 < v16 && v9 < v14 && v11 < v16 )
  {
LABEL_4:
    v7 = 0;
  }
  else
  {
LABEL_9:
    _BitScanReverse64(&v17, v15);
    v18 = v15;
    v19 = 63 - v17;
    _BitScanReverse64(&v17, v13);
    v20 = 63 - v17;
    v21 = v13;
    if ( v10 <= v15 )
    {
      v18 = v10;
    }
    v22 = v18 << v19 >> 34;
    if ( v11 <= v15 )
    {
      v15 = v11;
    }
    v23 = (v15 << v19 >> 36) + v22;
    if ( v9 <= v13 )
    {
      v21 = v9;
    }
    v24 = (v21 << v20 >> 36) + v23;
    if ( v8 <= v13 )
    {
      v13 = v8;
    }
    v7 = (v13 << v20 >> 34) + v24;
  }
  *a2 = v7;
  return 1LL;
}
