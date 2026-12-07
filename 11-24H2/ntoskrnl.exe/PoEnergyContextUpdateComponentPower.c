/*
 * XREFs of PoEnergyContextUpdateComponentPower
 * Callers:
 *     NtSetThreadExecutionState
 *     PopPowerRequestCallbackDisplayRequired
 *     PsUpdateComponentPower
 * Callees:
 *     __security_check_cookie
 *     KeQueryTimelineBitmapTime
 *     memset_0
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyContextProcessStateUpdate
 *     PopEtEnergyContextSetState
 *     PopReleaseRwLock
 *     RtlStateDurationUpdate
 *     RtlTimelineBitmapUpdate
 *     RtlTimelineBitmapUpdateRange
 */

void *__fastcall PoEnergyContextUpdateComponentPower(_QWORD *a1, int a2, __int64 a3)
{
  __int64 v3; // rdi
  int v4; // esi
  void *result; // rax
  signed __int64 *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  unsigned int v16; // eax
  int v17; // r9d
  unsigned int v18; // edx
  unsigned int v19; // r8d
  int v20; // eax
  unsigned int v21; // r8d
  unsigned int *v22; // rcx
  unsigned int v23; // r8d
  int v24; // eax
  __int64 *v25; // r11
  __int64 v26; // r8
  unsigned int v27; // eax
  __int64 v28; // rdx
  int v29; // r9d
  __int64 v30; // r9
  int v31; // ebx
  __int64 v32; // r8
  unsigned int v33; // eax
  __int64 v34; // rdx
  int v35; // r9d
  __int64 v36; // r9
  unsigned int TimelineBitmapTime; // eax
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  unsigned int v42; // eax
  unsigned int v43; // r9d
  __int16 v44; // r8
  unsigned int *v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // eax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  unsigned int v51; // eax
  __int16 v52; // dx
  unsigned int v53; // r8d
  unsigned __int8 v54; // si
  unsigned int *v55; // rbx
  unsigned __int64 *v56; // rdi
  unsigned int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  unsigned int v61; // eax
  unsigned int v62; // ecx
  unsigned int v63; // edx
  __int64 *v64; // rcx
  unsigned int v65; // edx
  unsigned int v66; // ebx
  unsigned int v67; // eax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  unsigned int v71; // ecx
  __int64 v72; // [rsp+20h] [rbp-D8h]
  __int64 v73; // [rsp+20h] [rbp-D8h]
  __int64 v74; // [rsp+20h] [rbp-D8h]
  __int64 v75; // [rsp+20h] [rbp-D8h]
  _DWORD v77[36]; // [rsp+30h] [rbp-C8h] BYREF

  v3 = a1[205];
  v4 = a3;
  result = memset_0(v77, 0, sizeof(v77));
  if ( v3 )
  {
    v8 = (signed __int64 *)(v3 + 440);
    PopAcquireRwLockExclusive((unsigned __int64 *)(v3 + 440));
    if ( a2 > 10 )
    {
      if ( a2 != 11 )
      {
        if ( a2 != 12 )
        {
          if ( a2 != 13 )
          {
            if ( a2 == 14 )
            {
              ++*(_DWORD *)(v3 + 428);
            }
            return (void *)PopReleaseRwLock(v8);
          }
          ++*(_DWORD *)(v3 + 424);
          TimelineBitmapTime = KeQueryTimelineBitmapTime(0LL, 1LL, v11, v12);
          v22 = (unsigned int *)(v3 + 376);
LABEL_39:
          v18 = TimelineBitmapTime;
          goto LABEL_16;
        }
        v25 = (__int64 *)(v3 + 408);
        if ( v4 == 3 )
        {
          if ( *(int *)(v3 + 412) < 0 )
          {
            return (void *)PopReleaseRwLock(v8);
          }
          v72 = *v25;
          v26 = 4096LL;
          v27 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *v25;
          if ( v27 <= 0x1000 )
          {
            v26 = v27;
          }
          v28 = HIDWORD(v72) & 0x7FFFFFFF;
          if ( ~(_DWORD)v26 < (unsigned int)v28 )
          {
            v29 = -1;
          }
          else
          {
            v29 = v28 + v26;
          }
          v30 = HIDWORD(v72) & 0x80000000 | v29 & 0x7FFFFFFF;
          HIDWORD(v73) = v30;
          LODWORD(v73) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *v25 = v73;
          v18 = KeQueryTimelineBitmapTime(0x7FFFFFFFLL, v28, v26, v30);
        }
        else
        {
          if ( (unsigned int)(v4 - 1) > 1 )
          {
            return (void *)PopReleaseRwLock(v8);
          }
          v66 = *(_DWORD *)(v3 + 480);
          if ( v4 == 1 )
          {
            *(_DWORD *)(v3 + 480) = ++v66;
            if ( v66 > 1 )
            {
              return (void *)PopReleaseRwLock(v8);
            }
          }
          else if ( v66 )
          {
            *(_DWORD *)(v3 + 480) = --v66;
            if ( v66 )
            {
              return (void *)PopReleaseRwLock(v8);
            }
          }
          v67 = RtlStateDurationUpdate(
                  (unsigned __int64 *)(v3 + 408),
                  v66 != 0,
                  (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          v61 = KeQueryTimelineBitmapTime(v67, v68, v69, v70);
          v18 = v61;
          if ( !v66 )
          {
            v63 = v61 - (v71 >> 12);
            v64 = (__int64 *)(v3 + 368);
            goto LABEL_56;
          }
        }
        v22 = (unsigned int *)(v3 + 368);
LABEL_16:
        RtlTimelineBitmapUpdate(v22, v18);
        return (void *)PopReleaseRwLock(v8);
      }
    }
    else if ( a2 != 10 )
    {
      v13 = a2 - 4;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 2;
          if ( !v15 )
          {
            v16 = KeQueryTimelineBitmapTime(v10, v9, v11, v12);
            v17 = -1;
            v18 = v16;
            if ( (_WORD)v4 )
            {
              v19 = *(_DWORD *)(v3 + 128);
              if ( ~(unsigned __int16)v4 < v19 )
              {
                v20 = -1;
              }
              else
              {
                v20 = v19 + (unsigned __int16)v4;
              }
              *(_DWORD *)(v3 + 128) = v20;
              RtlTimelineBitmapUpdate((unsigned int *)(v3 + 320), v18);
            }
            if ( WORD1(a3) )
            {
              v23 = *(_DWORD *)(v3 + 132);
              v24 = v23 + WORD1(a3);
              if ( ~WORD1(a3) < v23 )
              {
                v24 = v17;
              }
              *(_DWORD *)(v3 + 132) = v24;
              RtlTimelineBitmapUpdate((unsigned int *)(v3 + 328), v18);
            }
            if ( !WORD2(a3) )
            {
              return (void *)PopReleaseRwLock(v8);
            }
            v21 = *(_DWORD *)(v3 + 136);
            if ( ~WORD2(a3) >= v21 )
            {
              v17 = v21 + WORD2(a3);
            }
            *(_DWORD *)(v3 + 136) = v17;
            v22 = (unsigned int *)(v3 + 336);
            goto LABEL_16;
          }
          v31 = v15 - 1;
          if ( !v31 )
          {
            v77[1] = HIDWORD(a3);
            v77[0] = v4;
            PopEtEnergyContextSetState(a1, v77);
            return (void *)PopReleaseRwLock(v8);
          }
          if ( v31 != 1 )
          {
            return (void *)PopReleaseRwLock(v8);
          }
          v74 = *(_QWORD *)(v3 + 384);
          v32 = 1000LL;
          v33 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - v74;
          if ( v33 <= 0x3E8 )
          {
            v32 = v33;
          }
          v34 = HIDWORD(v74) & 0x7FFFFFFF;
          if ( ~(_DWORD)v32 < (unsigned int)v34 )
          {
            v35 = -1;
          }
          else
          {
            v35 = v34 + v32;
          }
          v36 = HIDWORD(v74) & 0x80000000 | v35 & 0x7FFFFFFF;
          HIDWORD(v75) = v36;
          LODWORD(v75) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_QWORD *)(v3 + 384) = v75;
          TimelineBitmapTime = KeQueryTimelineBitmapTime(0x7FFFFFFFLL, v34, v32, v36);
          v22 = (unsigned int *)(v3 + 344);
          goto LABEL_39;
        }
        v47 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 112),
                v4 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v51 = KeQueryTimelineBitmapTime(v49, v48, v50, v47);
        v52 = *(_WORD *)(v3 + 472);
        v53 = v51;
        v45 = (unsigned int *)(v3 + 312);
        if ( v4 )
        {
          *(_WORD *)(v3 + 472) = v52 | 2;
          v46 = v51;
          goto LABEL_47;
        }
        *(_WORD *)(v3 + 472) = v52 & 0xFFFD;
        v65 = v51;
      }
      else
      {
        v38 = RtlStateDurationUpdate(
                (unsigned __int64 *)(v3 + 104),
                v4 != 0,
                (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
        v42 = KeQueryTimelineBitmapTime(v40, v39, v41, v38);
        v44 = *(_WORD *)(v3 + 472);
        v45 = (unsigned int *)(v3 + 304);
        if ( v4 )
        {
          v46 = v42;
          *(_WORD *)(v3 + 472) = v44 | 1;
LABEL_47:
          RtlTimelineBitmapUpdate(v45, v46);
LABEL_48:
          PopEtEnergyContextProcessStateUpdate(a1);
          return (void *)PopReleaseRwLock(v8);
        }
        v65 = v42;
        *(_WORD *)(v3 + 472) = v44 & 0xFFFE;
        v53 = v42;
      }
      RtlTimelineBitmapUpdateRange((__int64 *)v45, v65 - (v43 >> 12), v53);
      goto LABEL_48;
    }
    v54 = v4 != 0;
    if ( a2 == 11 )
    {
      v55 = (unsigned int *)(v3 + 360);
      v56 = (unsigned __int64 *)(v3 + 400);
    }
    else
    {
      v55 = (unsigned int *)(v3 + 352);
      v56 = (unsigned __int64 *)(v3 + 392);
    }
    v57 = RtlStateDurationUpdate(v56, v54, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    v61 = KeQueryTimelineBitmapTime(v57, v58, v59, v60);
    v18 = v61;
    if ( v54 )
    {
      v22 = v55;
      goto LABEL_16;
    }
    v63 = v61 - (v62 >> 12);
    v64 = (__int64 *)v55;
LABEL_56:
    RtlTimelineBitmapUpdateRange(v64, v63, v61);
    return (void *)PopReleaseRwLock(v8);
  }
  return result;
}
