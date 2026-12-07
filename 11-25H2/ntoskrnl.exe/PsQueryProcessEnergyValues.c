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
  __int64 v5; // rbp
  unsigned int TimelineBitmapTime; // eax
  _QWORD *v7; // rdx
  __int64 v8; // r15
  unsigned int v9; // r12d
  __int64 v10; // r8
  __int64 v11; // r11
  __int64 v12; // rsi
  unsigned int v13; // r8d
  _OWORD *v14; // r11
  __int64 v15; // rax
  __int64 v16; // r11
  __int64 v17; // rsi
  int *v18; // rdi
  unsigned int v19; // r8d
  _OWORD *v20; // r11
  __int64 v21; // rcx
  __int64 *v22; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  _QWORD *i; // r9
  _QWORD *v25; // rcx
  __int64 v26; // r10
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // rdx
  int v33; // r8d
  unsigned __int64 v35; // [rsp+70h] [rbp+18h]

  memset_0(a2, 0, 0x1B8uLL);
  result = PoEnergyEstimationEnabled();
  if ( !result || a1 == PsIdleProcess )
  {
    return result;
  }
  v5 = a1[205];
  *((_QWORD *)a2 + 8) = *(_QWORD *)(v5 + 64);
  *((_QWORD *)a2 + 9) = *(_QWORD *)(v5 + 72);
  *((_QWORD *)a2 + 10) = *(_QWORD *)(v5 + 80);
  *((_QWORD *)a2 + 11) = *(_QWORD *)(v5 + 88);
  *((_QWORD *)a2 + 12) = *(_QWORD *)(v5 + 96);
  *((_QWORD *)a2 + 54) = *(_QWORD *)(v5 + 432);
  v35 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  TimelineBitmapTime = KeQueryTimelineBitmapTime();
  v7 = a2 + 17;
  v8 = v5 - (_QWORD)a2;
  v9 = TimelineBitmapTime;
  v10 = 14LL;
  do
  {
    *v7 = *(_QWORD *)((char *)v7 + v8);
    ++v7;
    --v10;
  }
  while ( v10 );
  v11 = (__int64)a2 + 104;
  v12 = 3LL;
  do
  {
    v13 = RtlStateDurationCapture(v11, (unsigned __int64 *)(v11 + v8), v35);
    if ( v14 == (_OWORD *)((char *)a2 + 104) )
    {
      v15 = 304LL;
    }
    else
    {
      if ( v14 != a2 + 7 )
      {
        goto LABEL_11;
      }
      v15 = 312LL;
    }
    if ( (_OWORD *)((char *)a2 + v15) && v13 )
    {
      RtlTimelineBitmapUpdateRange((__int64 *)((char *)a2 + v15), v9 - (v13 >> 12), v9);
    }
LABEL_11:
    v11 = (__int64)v14 + 8;
    --v12;
  }
  while ( v12 );
  v16 = (__int64)(a2 + 24);
  v17 = 5LL;
  v18 = (int *)(a2 + 17);
  do
  {
    v19 = RtlStateDurationCapture(v16, (unsigned __int64 *)(v8 + v16), v35);
    if ( v20 == (_OWORD *)((char *)a2 + 392) )
    {
      v21 = 352LL;
    }
    else if ( v20 == a2 + 25 )
    {
      v21 = 360LL;
    }
    else
    {
      if ( v20 != (_OWORD *)((char *)a2 + 408) )
      {
        goto LABEL_19;
      }
      v21 = 368LL;
    }
    v22 = (__int64 *)((char *)a2 + v21);
    if ( v22 && v19 )
    {
      RtlTimelineBitmapUpdateRange(v22, v9 - (v19 >> 12), v9);
    }
LABEL_19:
    v16 = (__int64)v20 + 8;
    --v17;
  }
  while ( v17 );
  *((_DWORD *)a2 + 32) = *(_DWORD *)(v5 + 128);
  *((_DWORD *)a2 + 33) = *(_DWORD *)(v5 + 132);
  *((_DWORD *)a2 + 34) = *(_DWORD *)(v5 + 136);
  *((_DWORD *)a2 + 106) = *(_DWORD *)(v5 + 424);
  *((_DWORD *)a2 + 107) = *(_DWORD *)(v5 + 428);
  CurrentThread = KeGetCurrentThread();
  PspLockProcessThreadListShared((__int64)a1, (__int64)CurrentThread);
  *a2 = *(_OWORD *)v5;
  a2[1] = *(_OWORD *)(v5 + 16);
  a2[2] = *(_OWORD *)(v5 + 32);
  a2[3] = *(_OWORD *)(v5 + 48);
  a2[9] = *(_OWORD *)(v5 + 144);
  a2[10] = *(_OWORD *)(v5 + 160);
  a2[11] = *(_OWORD *)(v5 + 176);
  a2[12] = *(_OWORD *)(v5 + 192);
  a2[13] = *(_OWORD *)(v5 + 208);
  a2[14] = *(_OWORD *)(v5 + 224);
  a2[15] = *(_OWORD *)(v5 + 240);
  a2[16] = *(_OWORD *)(v5 + 256);
  for ( i = (_QWORD *)a1[110]; i != a1 + 110; i = (_QWORD *)*i )
  {
    v28 = i[34];
    v29 = *(_QWORD *)(v28 + 192);
    v30 = *v18;
    if ( (unsigned int)v29 > *v18 )
    {
      *v18 = v29;
      if ( (unsigned int)(v29 - v30) >= 0x20 )
      {
        v33 = 0;
      }
      else
      {
        v33 = *((_DWORD *)a2 + 69) << (v29 - v30);
      }
      *((_DWORD *)a2 + 69) = v33 | HIDWORD(v29);
    }
    else
    {
      v31 = v30 - v29;
      if ( v31 < 0x20 )
      {
        *((_DWORD *)a2 + 69) |= HIDWORD(v29) << v31;
      }
    }
    v32 = v28 - (_QWORD)a2;
    v25 = a2;
    v27 = 4LL;
    do
    {
      v26 = 2LL;
      do
      {
        *v25 += *(_QWORD *)((char *)v25 + v32);
        v25[18] += *(_QWORD *)((char *)v25 + v32 + 64);
        v25[26] += *(_QWORD *)((char *)v25 + v32 + 128);
        ++v25;
        --v26;
      }
      while ( v26 );
      --v27;
    }
    while ( v27 );
  }
  return PspUnlockProcessThreadListShared((__int64)a1, (__int64)CurrentThread);
}
