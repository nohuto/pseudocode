/*
 * XREFs of HalpCollectProfileOwnershipStatus
 * Callers:
 *     HalpQueryProfileInformation
 * Callees:
 *     HalpCollectProfileOwnershipStatusInternal
 */

__int64 __fastcall HalpCollectProfileOwnershipStatus(unsigned int *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v3; // rsi
  char v4; // bp
  _DWORD *v8; // r9
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  _DWORD *v12; // r9
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // eax
  char v21; // bl

  v3 = *a1;
  v4 = 0;
  v8 = *(_DWORD **)(*((_QWORD *)&KiProcessorBlock + v3) + 88LL);
  if ( !v8 )
  {
    v9 = 0;
LABEL_3:
    v10 = v8[7];
    goto LABEL_4;
  }
  v9 = v8[1];
  if ( v8 != (_DWORD *)-24LL )
  {
    goto LABEL_3;
  }
  v10 = 0;
LABEL_4:
  if ( v8 == (_DWORD *)-48LL )
  {
    v11 = 0;
  }
  else
  {
    v11 = v8[13];
  }
  v12 = v8 + 18;
  if ( v12 )
  {
    v13 = v12[1];
  }
  else
  {
    v13 = 0;
  }
  v14 = v9 + v10 + v13 + v11;
  v15 = 16 * v14 + 8;
  *a3 = v15;
  if ( a2 >= v15 )
  {
    goto LABEL_21;
  }
  v16 = *(_QWORD *)(*((_QWORD *)&KiProcessorBlock + v3) + 88LL);
  if ( v16 )
  {
    v17 = *(_DWORD *)(v16 + 4);
    v18 = v16 + 24;
    if ( !v18 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v17 = 0;
    v18 = 24LL;
  }
  LODWORD(v18) = *(_DWORD *)(v18 + 4);
LABEL_16:
  v14 = v17 + v18;
  v19 = 16 * v14 + 8;
  if ( a2 < v19 )
  {
    return 3221225476LL;
  }
  *a3 = v19;
  v4 = 1;
LABEL_21:
  a1[1] = v14;
  v21 = KeGetCurrentPrcb()->HalReserved[3] & 1;
  HalpCollectProfileOwnershipStatusInternal(0, (__int64)a1, v21, v3);
  HalpCollectProfileOwnershipStatusInternal(1, (__int64)a1, v21, v3);
  if ( !v4 )
  {
    HalpCollectProfileOwnershipStatusInternal(100, (__int64)a1, v21, v3);
    HalpCollectProfileOwnershipStatusInternal(101, (__int64)a1, v21, v3);
  }
  return 0LL;
}
