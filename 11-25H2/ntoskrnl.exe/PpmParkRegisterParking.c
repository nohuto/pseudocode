/*
 * XREFs of PpmParkRegisterParking
 * Callers:
 *     PpmCheckInitProcessors
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAddGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeGetPrcb
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeReleaseSpinLock
 *     memmove
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmHeteroHgsRegisterContainmentGroups
 *     PpmHeteroIsMultiClassParkingEnabled
 *     PpmIdleInitializeConcurrency
 *     PpmParkApplyPolicy
 *     PpmParkFreeAllParkNodes
 *     PpmParkParkingAvailable
 *     PpmParkRegisterParkingEx
 *     PpmParkRegisterRestriction
 */

unsigned __int8 PpmParkRegisterParking()
{
  unsigned int v0; // r12d
  int v1; // esi
  char v2; // r14
  _BYTE *v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  unsigned int v7; // edi
  unsigned __int64 v8; // r13
  unsigned int v9; // edi
  char *v10; // r9
  unsigned int v11; // edx
  _QWORD *v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rcx
  __int16 v16; // r14
  __int64 v17; // r15
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rbx
  char *v22; // r13
  unsigned __int8 v23; // si
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rdi
  __int64 Prcb; // rax
  unsigned int v28; // ecx
  __int64 v29; // rdx
  unsigned int i; // eax
  _WORD *v31; // rax
  __int64 v32; // rcx
  unsigned __int8 v33; // cl
  int v34; // r15d
  unsigned int v35; // edx
  __int64 v36; // rax
  unsigned __int16 *v37; // rcx
  _DWORD *v38; // r9
  unsigned int j; // edi
  __int64 v40; // r14
  __int64 v41; // rsi
  int v42; // eax
  _DWORD *v43; // r9
  PVOID v44; // rax
  PVOID v45; // rsi
  unsigned int *v46; // rbx
  __int64 v47; // r15
  unsigned int v48; // eax
  void *v49; // rcx
  size_t v50; // r8
  size_t v51; // rsi
  size_t v52; // rsi
  __int64 v53; // rcx
  unsigned int v54; // r14d
  void *v55; // rcx
  unsigned __int16 *v56; // rdi
  int v57; // eax
  unsigned int v58; // eax
  size_t v59; // r8
  size_t v60; // rsi
  size_t v61; // rsi
  KIRQL v62; // dl
  PVOID v63; // rbx
  unsigned int v65; // [rsp+3Ch] [rbp-CCh]
  unsigned int v66; // [rsp+40h] [rbp-C8h]
  unsigned int v67; // [rsp+44h] [rbp-C4h] BYREF
  int v68; // [rsp+48h] [rbp-C0h]
  unsigned int v69; // [rsp+4Ch] [rbp-BCh]
  unsigned int v70; // [rsp+50h] [rbp-B8h]
  unsigned int v71; // [rsp+54h] [rbp-B4h]
  __int64 v72; // [rsp+58h] [rbp-B0h] BYREF
  char *Pool2; // [rsp+60h] [rbp-A8h]
  __int64 v74; // [rsp+68h] [rbp-A0h]
  PVOID v75; // [rsp+70h] [rbp-98h]
  PVOID P; // [rsp+78h] [rbp-90h]
  PVOID v77; // [rsp+80h] [rbp-88h]
  __int128 v78; // [rsp+88h] [rbp-80h] BYREF
  __int128 v79; // [rsp+98h] [rbp-70h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-60h]
  char *v81; // [rsp+B0h] [rbp-58h]
  __int128 v82; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v83; // [rsp+C8h] [rbp-40h]
  __int64 v84; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v85[264]; // [rsp+E0h] [rbp-28h] BYREF

  memset_0(&v84, 0, 0x108uLL);
  v0 = 0;
  v80 = 0LL;
  v67 = 0;
  v72 = 0LL;
  v79 = 0LL;
  v83 = 0LL;
  v78 = 0LL;
  v82 = 0LL;
  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    return PpmParkRegisterParkingEx();
  }
  P = 0LL;
  v1 = (unsigned __int8)PpmMaxCoreClasses;
  v75 = 0LL;
  if ( (unsigned __int8)PpmMaxCoreClasses < 2u )
  {
    v1 = 2;
  }
  v77 = 0LL;
  v68 = v1;
  v2 = 0;
  v69 = 0;
  if ( PpmParkNodes )
  {
    v75 = (PVOID)PpmParkNodes;
    v77 = (PVOID)PpmParkHistograms;
    v69 = PpmParkNumNodes;
    if ( PpmParkNumNodes )
    {
      v3 = (_BYTE *)(PpmParkNodes + 1184);
      v4 = (unsigned int)PpmParkNumNodes;
      do
      {
        if ( *((_QWORD *)v3 - 10) && (*v3 & 8) != 0 )
        {
          v84 = 2097153LL;
          memset_0(v85, 0, 0x100uLL);
          KeAddGroupAffinityEx((unsigned __int16 *)&v84, *((_WORD *)v3 - 590), *((_QWORD *)v3 - 146));
          PopExecuteOnTargetProcessors((__int64)&v84, (__int64)PpmIdleRemoveConcurrency, 0LL, 0LL);
        }
        v3 += 1296;
        --v4;
      }
      while ( v4 );
      LOBYTE(v1) = v68;
    }
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( (_WORD)KeNumberNodes )
  {
    do
    {
      KeInitializeSchedulerSubNodeEnumerationContext(&v82, *((_QWORD *)&KeNodeBlock + v7));
      while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v82, &v72) )
      {
        ++v6;
      }
      ++v7;
    }
    while ( v7 < (unsigned __int16)KeNumberNodes );
    v2 = 0;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 1296 * v6, 'pMPP');
  v8 = (unsigned __int64)Pool2;
  if ( Pool2 )
  {
    v9 = (unsigned __int8)v1;
    v65 = v6;
    v70 = (unsigned __int8)v1;
    v10 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 640 * v6 * (unsigned __int8)v1, 'pMPP');
    if ( v10 )
    {
      v11 = 0;
      v2 = 1;
      if ( v6 )
      {
        v12 = (_QWORD *)(v8 + 1288);
        do
        {
          v13 = v11 * (unsigned __int8)v1;
          ++v11;
          *v12 = &v10[640 * v13];
          v12 += 162;
        }
        while ( v11 < v6 );
      }
      v66 = 0;
      v14 = 0;
LABEL_24:
      v71 = v0;
      if ( v0 >= (unsigned __int16)KeNumberNodes )
      {
        v44 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v66, 'pMPP');
        P = v44;
        if ( v44 )
        {
          v45 = v44;
          if ( v65 )
          {
            v46 = (unsigned int *)(v8 + 1160);
            v47 = v65;
            do
            {
              v48 = *((unsigned __int16 *)v46 - 575);
              v49 = v45;
              *((_QWORD *)v46 - 6) = v45;
              v50 = 8LL * ++v48;
              v51 = (size_t)v45 + v50;
              *v46 = v48;
              *((_QWORD *)v46 - 5) = v51;
              v52 = v50 + v51;
              *((_QWORD *)v46 - 4) = v52;
              v45 = (PVOID)(v50 + v52);
              memmove(v49, (const void *)(*((_QWORD *)v46 - 7) + 328LL), v50);
              memmove(*((void **)v46 - 5), (const void *)(*((_QWORD *)v46 - 7) + 328LL), 8LL * *v46);
              v53 = *((_QWORD *)v46 - 7);
              *((_QWORD *)v46 - 3) = *(_QWORD *)(v53 + 24);
              *((_QWORD *)v46 - 2) = *(_QWORD *)(v53 + 24);
              if ( *((_BYTE *)v46 + 25) )
              {
                v54 = 0;
                if ( *((_BYTE *)v46 - 1148) )
                {
                  do
                  {
                    v55 = v45;
                    v56 = (unsigned __int16 *)(*((_QWORD *)v46 + 16) + 640LL * v54);
                    v57 = *v56;
                    if ( (_WORD)v57 )
                    {
                      *((_QWORD *)v56 + 72) = v45;
                      v58 = v57 + 1;
                      v59 = 8LL * v58;
                      v60 = (size_t)v45 + v59;
                      *((_DWORD *)v56 + 156) = v58;
                      *((_QWORD *)v56 + 73) = v60;
                      v61 = v59 + v60;
                      *((_QWORD *)v56 + 74) = v61;
                      v45 = (PVOID)(v59 + v61);
                      memmove(v55, (const void *)(*((_QWORD *)v56 + 71) + 328LL), v59);
                      memmove(
                        *((void **)v56 + 73),
                        (const void *)(*((_QWORD *)v56 + 71) + 328LL),
                        8LL * *((unsigned int *)v56 + 156));
                      *((_QWORD *)v56 + 75) = *(_QWORD *)(*((_QWORD *)v56 + 71) + 24LL);
                      *((_QWORD *)v56 + 76) = *(_QWORD *)(*((_QWORD *)v56 + 71) + 24LL);
                    }
                    ++v54;
                  }
                  while ( v54 < *((unsigned __int8 *)v46 - 1148) );
                  v2 = 1;
                }
                else
                {
                  v2 = 1;
                }
              }
              v46 += 324;
              --v47;
            }
            while ( v47 );
            v8 = (unsigned __int64)Pool2;
          }
        }
        else
        {
          v2 = 0;
        }
        v5 = v65;
      }
      else
      {
        KeInitializeSchedulerSubNodeEnumerationContext(&v82, *((_QWORD *)&KeNodeBlock + v0));
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v82, &v72) )
            {
              ++v0;
              goto LABEL_24;
            }
            v15 = v72;
            v78 = 0LL;
            v17 = *(_QWORD *)(v72 + 128);
            WORD4(v78) = *(_WORD *)(v72 + 136);
            v16 = WORD4(v78);
            v18 = WORD4(v78) >= PpmCheckRegistered.Count ? 0LL : PpmCheckRegistered.Bitmap[WORD4(v78)];
            v19 = v18 & v17;
            *(_QWORD *)&v78 = v19;
            if ( v19 )
            {
              break;
            }
            v2 = 1;
          }
          v20 = 1296LL * v14;
          v21 = v20 + v8;
          *(_WORD *)(v21 + 4) = WORD4(v78);
          *(_WORD *)(v21 + 6) = v0;
          *(_WORD *)(v21 + 8) = *(_WORD *)(v15 + 140);
          v81 = (char *)(v20 + v8);
          *(_QWORD *)(v21 + 16) = v19;
          if ( v14 >= v69
            || (v22 = (char *)v75 + v20, *(unsigned __int16 *)((char *)v75 + v20 + 6) != v0)
            || *((_WORD *)v22 + 4) != *(_WORD *)(v15 + 140) )
          {
            v22 = 0LL;
          }
          LODWORD(v74) = v14 + 1;
          v23 = 0;
          if ( (_BYTE)v68 )
          {
            do
            {
              if ( !PpmHeteroIsMultiClassParkingEnabled() && (_DWORD)v24 )
              {
                v24 = v25;
              }
              LOWORD(v80) = v16;
              v26 = *(_QWORD *)(v21 + 1288) + 640 * v24;
              *((_QWORD *)&v79 + 1) = v19;
              *(_QWORD *)&v79 = 0LL;
              if ( !(unsigned int)KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v79) )
              {
                do
                {
                  Prcb = KeGetPrcb(v67);
                  if ( *(_BYTE *)(Prcb + 35336) == v23 )
                  {
                    ++*(_WORD *)v26;
                    *(_QWORD *)(v26 + 24) |= *(_QWORD *)(Prcb + 200);
                  }
                }
                while ( !(unsigned int)KeEnumerateNextProcessor(&v67, (unsigned __int16 **)&v79) );
                v21 = (__int64)v81;
              }
              ++v23;
            }
            while ( v23 < (unsigned __int8)v68 );
            v0 = v71;
            v9 = v70;
          }
          v28 = 0;
          v2 = 1;
          if ( v9 )
          {
            v29 = 0LL;
            do
            {
              if ( !*(_WORD *)(v29 + *(_QWORD *)(v21 + 1288)) )
              {
                for ( i = v28 + 1; i < v9; ++i )
                {
                  ;
                }
              }
              ++v28;
              v29 += 640LL;
            }
            while ( v28 < v9 );
            v31 = *(_WORD **)(v21 + 1288);
            v32 = v9;
            do
            {
              if ( *v31 )
              {
                ++*(_BYTE *)(v21 + 12);
              }
              v31 += 320;
              --v32;
            }
            while ( v32 );
          }
          if ( !*(_QWORD *)(v21 + 1280) && (PpmHeteroHgsContainmentState & 2) != 0 )
          {
            PpmHeteroHgsRegisterContainmentGroups(v21, (__int64)v22, (__int64 *)&v78);
          }
          v33 = *(_BYTE *)(v21 + 12);
          *(_BYTE *)(v21 + 1185) = v33 > 1u;
          if ( v33 <= 1u )
          {
            *(_BYTE *)(v21 + 1184) |= 4u;
          }
          v34 = 0;
          v35 = 0;
          if ( v33 )
          {
            do
            {
              v36 = v35++;
              v37 = (unsigned __int16 *)(*(_QWORD *)(v21 + 1288) + 640 * v36);
              LODWORD(v36) = *v37;
              v34 += v36;
              v37[3] = v36;
              v37[4] = v36;
              v37[5] = v36;
            }
            while ( v35 < *(unsigned __int8 *)(v21 + 12) );
          }
          v84 = 2097153LL;
          v66 += v34 + 2 * v34 + 3;
          memset_0(v85, 0, 0x100uLL);
          KeAddGroupAffinityEx((unsigned __int16 *)&v84, *(_WORD *)(v21 + 4), *(_QWORD *)(v21 + 16));
          if ( v22 )
          {
            v38 = (_DWORD *)*((_QWORD *)v22 + 138);
          }
          else
          {
            v38 = 0LL;
          }
          if ( (int)PpmIdleInitializeConcurrency(0, (unsigned __int16 *)&v84, (_QWORD *)(v21 + 1104), v38) < 0 )
          {
            v2 = 0;
            goto LABEL_96;
          }
          if ( *(_BYTE *)(v21 + 1185) )
          {
            break;
          }
LABEL_80:
          *(_WORD *)(v21 + 10) = (unsigned __int8)v34;
          *(_WORD *)(v21 + 1170) = (unsigned __int8)v34;
          *(_WORD *)(v21 + 1174) = (unsigned __int8)v34;
          PpmParkRegisterRestriction(v21);
          v8 = (unsigned __int64)Pool2;
          v14 = v74;
        }
        for ( j = 0; ; ++j )
        {
          if ( j >= *(unsigned __int8 *)(v21 + 12) )
          {
            v9 = v70;
            goto LABEL_80;
          }
          v40 = *(_QWORD *)(v21 + 1288);
          v41 = 640LL * j;
          v42 = *(unsigned __int16 *)(v41 + v40);
          if ( (_WORD)v42 )
          {
            v84 = 2097153LL;
            v66 += v42 + 2 * v42 + 3;
            memset_0(v85, 0, 0x100uLL);
            KeAddGroupAffinityEx((unsigned __int16 *)&v84, *(_WORD *)(v21 + 4), *(_QWORD *)(v41 + v40 + 24));
            if ( v22 && j < (unsigned __int8)v22[12] )
            {
              v43 = *(_DWORD **)(*((_QWORD *)v22 + 161) + v41 + 568);
            }
            else
            {
              v43 = 0LL;
            }
            if ( (int)PpmIdleInitializeConcurrency(0, (unsigned __int16 *)&v84, (_QWORD *)(v41 + v40 + 568), v43) < 0 )
            {
              break;
            }
          }
          v2 = 1;
        }
        v2 = 0;
LABEL_96:
        v8 = (unsigned __int64)Pool2;
        v5 = v65;
      }
    }
    else
    {
      v5 = v6;
    }
  }
  v62 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
  v63 = 0LL;
  PpmParkNodes = v8 & -(__int64)(v2 != 0);
  if ( !v2 )
  {
    v63 = P;
  }
  PpmParkNumNodes = v2 != 0 ? v5 : 0;
  PpmParkHistograms = (unsigned __int64)P & -(__int64)(v2 != 0);
  KeReleaseSpinLock(&PpmParkStateLock, v62);
  PpmParkFreeAllParkNodes((char *)v75, v69, (char *)v8, v5, v2);
  if ( v63 )
  {
    ExFreePoolWithTag(v63, 'pMPP');
  }
  if ( v77 )
  {
    ExFreePoolWithTag(v77, 'pMPP');
  }
  PpmParkApplyPolicy();
  return PpmParkParkingAvailable();
}
