/*
 * XREFs of PsQueryProcessEnergyValues
 * Callers:
 *     ExpGetProcessInformation
 *     NtQueryInformationProcess
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtProcessEnumSnapshotCallback
 *     PspFoldProcessAccountingIntoJob
 *     PspQueryProcessAccountingInformationCallback
 * Callees:
 *     KeQueryTimelineBitmapTime
 *     memset_0
 *     PoEnergyEstimationEnabled
 *     PspLockProcessThreadListShared
 *     PspUnlockProcessThreadListShared
 *     RtlStateDurationCapture
 *     RtlTimelineBitmapUpdateRange
 */

char __fastcall PsQueryProcessEnergyValues(_QWORD *a1, _OWORD *a2)
{
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbp
  unsigned int TimelineBitmapTime; // eax
  _QWORD *v10; // rdx
  __int64 v11; // r15
  unsigned int v12; // r12d
  __int64 v13; // r8
  char *v14; // r11
  __int64 v15; // rsi
  unsigned int v16; // r8d
  _OWORD *v17; // r11
  __int64 v18; // rax
  _OWORD *v19; // r11
  __int64 v20; // rsi
  int *v21; // rdi
  unsigned int v22; // r8d
  _OWORD *v23; // r11
  __int64 v24; // rcx
  __int64 *v25; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  _QWORD *i; // r9
  _QWORD *v28; // rcx
  __int64 v29; // r10
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rax
  int v33; // ecx
  unsigned int v34; // ecx
  __int64 v35; // rdx
  int v36; // r8d
  unsigned __int64 v38; // [rsp+70h] [rbp+18h]

  memset_0(a2, 0, 0x1B8uLL);
  result = PoEnergyEstimationEnabled();
  if ( !result || a1 == PsIdleProcess )
  {
    return result;
  }
  v8 = a1[205];
  *((_QWORD *)a2 + 8) = *(_QWORD *)(v8 + 64);
  *((_QWORD *)a2 + 9) = *(_QWORD *)(v8 + 72);
  *((_QWORD *)a2 + 10) = *(_QWORD *)(v8 + 80);
  *((_QWORD *)a2 + 11) = *(_QWORD *)(v8 + 88);
  *((_QWORD *)a2 + 12) = *(_QWORD *)(v8 + 96);
  *((_QWORD *)a2 + 54) = *(_QWORD *)(v8 + 432);
  v38 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  TimelineBitmapTime = KeQueryTimelineBitmapTime(v38, v5, v6, v7);
  v10 = a2 + 17;
  v11 = v8 - (_QWORD)a2;
  v12 = TimelineBitmapTime;
  v13 = 14LL;
  do
  {
    *v10 = *(_QWORD *)((char *)v10 + v11);
    ++v10;
    --v13;
  }
  while ( v13 );
  v14 = (char *)a2 + 104;
  v15 = 3LL;
  do
  {
    v16 = RtlStateDurationCapture((__int64)v14, (unsigned __int64 *)&v14[v11], v38);
    if ( v17 == (_OWORD *)((char *)a2 + 104) )
    {
      v18 = 304LL;
    }
    else
    {
      if ( v17 != a2 + 7 )
      {
        goto LABEL_11;
      }
      v18 = 312LL;
    }
    if ( (_OWORD *)((char *)a2 + v18) && v16 )
    {
      RtlTimelineBitmapUpdateRange((__int64 *)((char *)a2 + v18), v12 - (v16 >> 12), v12);
    }
LABEL_11:
    v14 = (char *)v17 + 8;
    --v15;
  }
  while ( v15 );
  v19 = a2 + 24;
  v20 = 5LL;
  v21 = (int *)(a2 + 17);
  do
  {
    v22 = RtlStateDurationCapture((__int64)v19, (unsigned __int64 *)((char *)v19 + v11), v38);
    if ( v23 == (_OWORD *)((char *)a2 + 392) )
    {
      v24 = 352LL;
    }
    else if ( v23 == a2 + 25 )
    {
      v24 = 360LL;
    }
    else
    {
      if ( v23 != (_OWORD *)((char *)a2 + 408) )
      {
        goto LABEL_19;
      }
      v24 = 368LL;
    }
    v25 = (__int64 *)((char *)a2 + v24);
    if ( v25 && v22 )
    {
      RtlTimelineBitmapUpdateRange(v25, v12 - (v22 >> 12), v12);
    }
LABEL_19:
    v19 = (_OWORD *)((char *)v23 + 8);
    --v20;
  }
  while ( v20 );
  *((_DWORD *)a2 + 32) = *(_DWORD *)(v8 + 128);
  *((_DWORD *)a2 + 33) = *(_DWORD *)(v8 + 132);
  *((_DWORD *)a2 + 34) = *(_DWORD *)(v8 + 136);
  *((_DWORD *)a2 + 106) = *(_DWORD *)(v8 + 424);
  *((_DWORD *)a2 + 107) = *(_DWORD *)(v8 + 428);
  CurrentThread = KeGetCurrentThread();
  PspLockProcessThreadListShared((__int64)a1, CurrentThread);
  *a2 = *(_OWORD *)v8;
  a2[1] = *(_OWORD *)(v8 + 16);
  a2[2] = *(_OWORD *)(v8 + 32);
  a2[3] = *(_OWORD *)(v8 + 48);
  a2[9] = *(_OWORD *)(v8 + 144);
  a2[10] = *(_OWORD *)(v8 + 160);
  a2[11] = *(_OWORD *)(v8 + 176);
  a2[12] = *(_OWORD *)(v8 + 192);
  a2[13] = *(_OWORD *)(v8 + 208);
  a2[14] = *(_OWORD *)(v8 + 224);
  a2[15] = *(_OWORD *)(v8 + 240);
  a2[16] = *(_OWORD *)(v8 + 256);
  for ( i = (_QWORD *)a1[110]; i != a1 + 110; i = (_QWORD *)*i )
  {
    v31 = i[34];
    v32 = *(_QWORD *)(v31 + 192);
    v33 = *v21;
    if ( (unsigned int)v32 > *v21 )
    {
      *v21 = v32;
      if ( (unsigned int)(v32 - v33) >= 0x20 )
      {
        v36 = 0;
      }
      else
      {
        v36 = *((_DWORD *)a2 + 69) << (v32 - v33);
      }
      *((_DWORD *)a2 + 69) = v36 | HIDWORD(v32);
    }
    else
    {
      v34 = v33 - v32;
      if ( v34 < 0x20 )
      {
        *((_DWORD *)a2 + 69) |= HIDWORD(v32) << v34;
      }
    }
    v35 = v31 - (_QWORD)a2;
    v28 = a2;
    v30 = 4LL;
    do
    {
      v29 = 2LL;
      do
      {
        *v28 += *(_QWORD *)((char *)v28 + v35);
        v28[18] += *(_QWORD *)((char *)v28 + v35 + 64);
        v28[26] += *(_QWORD *)((char *)v28 + v35 + 128);
        ++v28;
        --v29;
      }
      while ( v29 );
      --v30;
    }
    while ( v30 );
  }
  return PspUnlockProcessThreadListShared((__int64)a1, (__int64)CurrentThread);
}
