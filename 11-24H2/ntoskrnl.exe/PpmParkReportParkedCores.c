/*
 * XREFs of PpmParkReportParkedCores
 * Callers:
 *     <none>
 * Callees:
 *     ?KiSubtractAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiXorAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     KeGetPrcb
 *     KeUpdateSoftParkRankList
 *     memset_0
 *     PpmEventSoftParkRankListChanged
 *     PpmPerfQueueAction
 */

char PpmParkReportParkedCores()
{
  unsigned __int16 v0; // dx
  unsigned __int16 Count; // cx
  unsigned __int16 v2; // ax
  int v3; // r15d
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // di
  __int64 v6; // rax
  unsigned __int16 Size; // r8
  int v8; // ebx
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // si
  __int64 v14; // rax
  int v15; // r8d
  unsigned __int16 v16; // r9
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // cx
  __int64 v20; // rax
  bool v22; // zf
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  int v25; // r10d
  unsigned __int64 *v26; // rdx
  __int64 v27; // r8
  int v28; // r9d
  $B38C3B1372D6E954799962D5DD404846 *v29; // rdx
  __int64 v30; // r8
  int v31; // r8d
  $B38C3B1372D6E954799962D5DD404846 *v32; // rdx
  __int64 v33; // r11
  unsigned __int64 v34; // rdi
  __int64 v35; // rbx
  unsigned __int64 v36; // rdx
  __int64 Prcb; // rax
  unsigned __int64 v38; // rdi
  __int64 v39; // rbx
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  unsigned __int64 v42; // rdi
  __int64 v43; // rbx
  unsigned __int64 v44; // rdx
  __int64 v45; // rax
  void *v46; // rcx
  struct _KAFFINITY_EX v47; // [rsp+38h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v48; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int16 v49; // [rsp+258h] [rbp+150h]
  unsigned __int16 v50; // [rsp+25Ah] [rbp+152h]
  int v51; // [rsp+25Ch] [rbp+154h]
  _QWORD v52[33]; // [rsp+260h] [rbp+158h] BYREF
  struct _KAFFINITY_EX v53; // [rsp+368h] [rbp+260h] BYREF

  memset_0(&v47.8, 0, sizeof(v47.8));
  memset_0(v52, 0, 0x100uLL);
  memset_0(&v53.8, 0, sizeof(v53.8));
  memset_0(&v48.8, 0, sizeof(v48.8));
  if ( !PpmIsParkingEnabled )
  {
    return 1;
  }
  v50 = 32;
  memset_0(v52, 0, 0x100uLL);
  v0 = v50;
  Count = PpmPerfNewCoreParkingMask.Count;
  v2 = v50;
  v3 = 0;
  v4 = 0;
  if ( PpmPerfChangedCoreParkingMask.Count < PpmPerfNewCoreParkingMask.Count )
  {
    Count = PpmPerfChangedCoreParkingMask.Count;
  }
  v5 = Count;
  if ( Count <= v50 )
  {
    v2 = Count;
  }
  else
  {
    v5 = v50;
  }
  v49 = v5;
  if ( v2 )
  {
    do
    {
      v22 = (PpmPerfChangedCoreParkingMask.Bitmap[v4] & PpmPerfNewCoreParkingMask.Bitmap[v4]) == 0;
      v52[v4] = PpmPerfChangedCoreParkingMask.Bitmap[v4] & PpmPerfNewCoreParkingMask.Bitmap[v4];
      v5 = v49;
      if ( !v22 )
      {
        v3 = 1;
      }
      ++v4;
    }
    while ( v4 < v49 );
    v0 = v50;
  }
  v51 = 0;
  if ( v4 < v0 )
  {
    do
    {
      v6 = v4++;
      v52[v6] = 0LL;
    }
    while ( v4 < v50 );
    v5 = v49;
  }
  *(_QWORD *)&v53.Count = 2097153LL;
  memset_0(&v53.8, 0, sizeof(v53.8));
  KiSubtractAffinityEx(&PpmPerfNewCoreParkingMask, &PpmPerfChangedCoreParkingMask, &v53, v53.Size);
  *(_QWORD *)&v48.Count = 2097153LL;
  memset_0(&v48.8, 0, sizeof(v48.8));
  KiXorAffinityEx(&PpmParkSoftParkingMask, &PpmParkNewSoftParkingMask, &v48, v48.Size);
  Size = v48.Size;
  v8 = 0;
  v9 = v53.Count;
  v10 = v48.Size;
  v11 = v53.Count;
  v12 = 0;
  if ( v48.Count < v53.Count )
  {
    v11 = v48.Count;
  }
  v13 = v11;
  if ( v11 <= v48.Size )
  {
    v10 = v11;
  }
  else
  {
    v13 = v48.Size;
  }
  v48.Count = v13;
  if ( v10 )
  {
    do
    {
      v23 = v53.Bitmap[v12];
      v22 = (v23 & v48.Bitmap[v12]) == 0;
      v48.Bitmap[v12] &= v23;
      v13 = v48.Count;
      if ( !v22 )
      {
        v8 = 1;
      }
      ++v12;
    }
    while ( v12 < v48.Count );
    Size = v48.Size;
  }
  v48.Reserved = 0;
  if ( v12 < Size )
  {
    do
    {
      v14 = v12++;
      v48.Bitmap[v14] = 0LL;
    }
    while ( v12 < v48.Size );
    v13 = v48.Count;
  }
  *(_QWORD *)&v47.Count = 2097153LL;
  memset_0(&v47.8, 0, sizeof(v47.8));
  if ( v3 | v8 )
  {
    v19 = v47.Count;
  }
  else
  {
    KiXorAffinityEx(&PpmParkForceParkingMask, &PpmParkNewForceParkingMask, &v47, v47.Size);
    v15 = 0;
    v16 = v47.Size;
    v17 = 0;
    if ( v47.Count < v9 )
    {
      v9 = v47.Count;
    }
    v18 = v47.Size;
    v19 = v9;
    if ( v9 <= v47.Size )
    {
      v18 = v9;
    }
    else
    {
      v19 = v47.Size;
    }
    v47.Count = v19;
    if ( v18 )
    {
      do
      {
        v24 = v53.Bitmap[v17];
        v22 = (v24 & v47.Bitmap[v17]) == 0;
        v47.Bitmap[v17] &= v24;
        v19 = v47.Count;
        if ( !v22 )
        {
          v15 = 1;
        }
        ++v17;
      }
      while ( v17 < v47.Count );
      v16 = v47.Size;
    }
    v47.Reserved = 0;
    if ( v17 < v16 )
    {
      do
      {
        v20 = v17++;
        v47.Bitmap[v20] = 0LL;
      }
      while ( v17 < v47.Size );
      v19 = v47.Count;
    }
    if ( !v15 )
    {
      return 1;
    }
  }
  v25 = 0;
  if ( v5 )
  {
    v26 = v52;
    v27 = v5;
    do
    {
      v25 += __popcnt(*v26++);
      --v27;
    }
    while ( v27 );
  }
  v28 = 0;
  if ( v13 )
  {
    v29 = &v48.8;
    v30 = v13;
    do
    {
      v28 += __popcnt(v29->Bitmap[0]);
      v29 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v29 + 8);
      --v30;
    }
    while ( v30 );
  }
  v31 = 0;
  if ( v19 )
  {
    v32 = &v47.8;
    v33 = v19;
    do
    {
      v31 += __popcnt(v32->Bitmap[0]);
      v32 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v32 + 8);
      --v33;
    }
    while ( v33 );
  }
  v34 = v52[0];
  LOWORD(v35) = 0;
  PpmCheckCount = v25 + v31 + v28;
  while ( 1 )
  {
    while ( v34 )
    {
      _BitScanForward64(&v36, v34);
      v34 &= ~(1LL << v36);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v35 + (unsigned __int8)v36));
      PpmPerfQueueAction(Prcb, 3);
    }
    v35 = (unsigned __int16)(v35 + 1);
    if ( (unsigned int)v35 >= v49 )
    {
      break;
    }
    v34 = v52[v35];
  }
  v38 = v47.Bitmap[0];
  LOWORD(v39) = 0;
  while ( 1 )
  {
    while ( v38 )
    {
      _BitScanForward64(&v40, v38);
      v38 &= ~(1LL << v40);
      v41 = KeGetPrcb(*((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v39 + (unsigned __int8)v40));
      PpmPerfQueueAction(v41, 5);
    }
    v39 = (unsigned __int16)(v39 + 1);
    if ( (unsigned int)v39 >= v47.Count )
    {
      break;
    }
    v38 = v47.Bitmap[v39];
  }
  v42 = v48.Bitmap[0];
  LOWORD(v43) = 0;
  while ( 1 )
  {
    while ( v42 )
    {
      _BitScanForward64(&v44, v42);
      v42 &= ~(1LL << v44);
      v45 = KeGetPrcb(*((_DWORD *)qword_140F23818 + 64 * (unsigned __int16)v43 + (unsigned __int8)v44));
      PpmPerfQueueAction(v45, 4);
    }
    v43 = (unsigned __int16)(v43 + 1);
    if ( (unsigned int)v43 >= v48.Count )
    {
      break;
    }
    v42 = v48.Bitmap[v43];
  }
  if ( PpmParkSoftParkRankListChanged )
  {
    KeUpdateSoftParkRankList();
    PpmEventSoftParkRankListChanged();
    v46 = PpmParkOldSoftParkRankList;
    PpmParkOldSoftParkRankList = PpmParkNewSoftParkRankList;
    PpmParkNewSoftParkRankList = v46;
  }
  return 0;
}
