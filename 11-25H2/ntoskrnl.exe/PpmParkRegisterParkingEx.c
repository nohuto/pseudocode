/*
 * XREFs of PpmParkRegisterParkingEx
 * Callers:
 *     PpmParkRegisterParking
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAndAffinityEx2
 *     KeIsEmptyAffinityEx
 *     KeQueryNodeActiveAffinityEx
 *     KeReleaseSpinLock
 *     memmove
 *     memset_0
 *     PopExecuteOnTargetProcessors
 *     PpmParkApplyPolicy
 *     PpmParkFreeAllParkNodes
 *     PpmParkInitParkNode
 *     PpmParkParkingAvailable
 */

unsigned __int8 PpmParkRegisterParkingEx()
{
  unsigned __int8 v0; // si
  unsigned int v1; // r12d
  char v2; // r14
  _BYTE *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // r15
  unsigned int v6; // ebx
  unsigned int v7; // edi
  bool v8; // zf
  unsigned int v9; // ecx
  unsigned __int64 v10; // r13
  char *Pool2; // r9
  unsigned int v12; // edx
  _QWORD *v13; // r8
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // esi
  int v17; // edi
  __int64 v18; // rax
  char *v19; // rbx
  char *v20; // rdx
  PVOID v21; // rax
  PVOID v22; // rsi
  unsigned int *v23; // rbx
  __int64 v24; // r12
  unsigned int v25; // eax
  void *v26; // rcx
  size_t v27; // r8
  size_t v28; // rsi
  size_t v29; // rsi
  __int64 v30; // rcx
  unsigned int i; // r14d
  void *v32; // rcx
  unsigned __int16 *v33; // rdi
  int v34; // eax
  unsigned int v35; // eax
  size_t v36; // r8
  size_t v37; // rsi
  size_t v38; // rsi
  KIRQL v39; // dl
  PVOID v40; // rbx
  unsigned int v42; // [rsp+38h] [rbp-D0h]
  unsigned int v43; // [rsp+3Ch] [rbp-CCh] BYREF
  PVOID v44; // [rsp+40h] [rbp-C8h]
  __int64 v45; // [rsp+48h] [rbp-C0h]
  PVOID P; // [rsp+50h] [rbp-B8h]
  PVOID v47; // [rsp+58h] [rbp-B0h]
  _QWORD v48[5]; // [rsp+60h] [rbp-A8h]
  struct _KAFFINITY_EX v49; // [rsp+88h] [rbp-80h] BYREF

  memset_0(&v49, 0, sizeof(v49));
  v48[3] = 0LL;
  v0 = PpmMaxCoreClasses;
  if ( (unsigned __int8)PpmMaxCoreClasses < 2u )
  {
    v0 = 2;
  }
  PpmParkUseWholeNumaNode = 1;
  P = 0LL;
  v1 = 0;
  v44 = 0LL;
  v2 = 0;
  v47 = 0LL;
  v42 = 0;
  *(_OWORD *)&v48[1] = 0LL;
  if ( PpmParkNodes )
  {
    v1 = PpmParkNumNodes;
    v44 = (PVOID)PpmParkNodes;
    v47 = (PVOID)PpmParkHistograms;
    v42 = PpmParkNumNodes;
    if ( PpmParkNumNodes )
    {
      v3 = (_BYTE *)(PpmParkNodes + 1184);
      v4 = (unsigned int)PpmParkNumNodes;
      do
      {
        if ( *((_QWORD *)v3 - 10) && (*v3 & 8) != 0 )
        {
          PopExecuteOnTargetProcessors((__int64)(v3 - 1136), (__int64)PpmIdleRemoveConcurrency, 0LL, 0LL);
        }
        v3 += 1296;
        --v4;
      }
      while ( v4 );
    }
  }
  LODWORD(v5) = 0;
  v6 = 0;
  v7 = 0;
  if ( (_WORD)KeNumberNodes )
  {
    do
    {
      *(_QWORD *)&v49.Count = 2097153LL;
      memset_0(&v49.8, 0, sizeof(v49.8));
      KeQueryNodeActiveAffinityEx(v7, &v49.Count, 0LL);
      KeAndAffinityEx2(&v49, &PpmCheckRegistered, (__int64)&v49);
      v8 = (unsigned int)KeIsEmptyAffinityEx(&v49.Count) == 0;
      v9 = v6 + 1;
      if ( !v8 )
      {
        v9 = v6;
      }
      ++v7;
      v6 = v9;
    }
    while ( v7 < (unsigned __int16)KeNumberNodes );
    v1 = v42;
  }
  v48[0] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 1296 * v6, 'pMPP');
  v10 = v48[0];
  if ( v48[0] )
  {
    v5 = v6;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 640 * v6 * v0, 'pMPP');
    if ( Pool2 )
    {
      v12 = 0;
      if ( v6 )
      {
        v13 = (_QWORD *)(v48[0] + 1288LL);
        do
        {
          v14 = v12 * v0;
          ++v12;
          *v13 = &Pool2[640 * v14];
          v13 += 162;
        }
        while ( v12 < v6 );
      }
      v15 = 0;
      v43 = 0;
      v16 = 0;
      v17 = 0;
      if ( (_WORD)KeNumberNodes )
      {
        while ( 1 )
        {
          *(_QWORD *)&v49.Count = 2097153LL;
          memset_0(&v49.8, 0, sizeof(v49.8));
          KeQueryNodeActiveAffinityEx(v17, &v49.Count, 0LL);
          KeAndAffinityEx2(&v49, &PpmCheckRegistered, (__int64)&v49);
          if ( !(unsigned int)KeIsEmptyAffinityEx(&v49.Count) )
          {
            v18 = 1296LL * v16;
            v45 = v18;
            v19 = (char *)(v18 + v10);
            *(_WORD *)(v18 + v10 + 6) = v17;
            *(_QWORD *)(v18 + v10 + 48) = 2097153LL;
            memset_0((void *)(v18 + v10 + 56), 0, 0x100uLL);
            KiCopyAffinityEx((struct _KAFFINITY_EX *)(v19 + 48), *((_WORD *)v19 + 25), &v49);
            if ( v16 >= v1 || (v20 = (char *)v44 + v45, *(unsigned __int16 *)((char *)v44 + v45 + 6) != v17) )
            {
              v20 = 0LL;
            }
            ++v16;
            if ( (int)PpmParkInitParkNode(v45 + v10, (__int64)v20, &v43) < 0 )
            {
              break;
            }
          }
          if ( ++v17 >= (unsigned int)(unsigned __int16)KeNumberNodes )
          {
            v15 = v43;
            goto LABEL_28;
          }
        }
      }
      else
      {
LABEL_28:
        if ( v16 == (_DWORD)v5 )
        {
          v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v15, 'pMPP');
          P = v21;
          if ( v21 )
          {
            v22 = v21;
            if ( (_DWORD)v5 )
            {
              v23 = (unsigned int *)(v10 + 1160);
              v24 = v5;
              do
              {
                v25 = *((unsigned __int16 *)v23 - 575);
                v26 = v22;
                *((_QWORD *)v23 - 6) = v22;
                v27 = 8LL * ++v25;
                v28 = (size_t)v22 + v27;
                *v23 = v25;
                *((_QWORD *)v23 - 5) = v28;
                v29 = v27 + v28;
                *((_QWORD *)v23 - 4) = v29;
                v22 = (PVOID)(v27 + v29);
                memmove(v26, (const void *)(*((_QWORD *)v23 - 7) + 328LL), v27);
                memmove(*((void **)v23 - 5), (const void *)(*((_QWORD *)v23 - 7) + 328LL), 8LL * *v23);
                v30 = *((_QWORD *)v23 - 7);
                *((_QWORD *)v23 - 3) = *(_QWORD *)(v30 + 24);
                *((_QWORD *)v23 - 2) = *(_QWORD *)(v30 + 24);
                if ( *((_BYTE *)v23 + 25) )
                {
                  for ( i = 0; i < *((unsigned __int8 *)v23 - 1148); ++i )
                  {
                    v32 = v22;
                    v33 = (unsigned __int16 *)(*((_QWORD *)v23 + 16) + 640LL * i);
                    v34 = *v33;
                    if ( (_WORD)v34 )
                    {
                      *((_QWORD *)v33 + 72) = v22;
                      v35 = v34 + 1;
                      v36 = 8LL * v35;
                      v37 = (size_t)v22 + v36;
                      *((_DWORD *)v33 + 156) = v35;
                      *((_QWORD *)v33 + 73) = v37;
                      v38 = v36 + v37;
                      *((_QWORD *)v33 + 74) = v38;
                      v22 = (PVOID)(v36 + v38);
                      memmove(v32, (const void *)(*((_QWORD *)v33 + 71) + 328LL), v36);
                      memmove(
                        *((void **)v33 + 73),
                        (const void *)(*((_QWORD *)v33 + 71) + 328LL),
                        8LL * *((unsigned int *)v33 + 156));
                      *((_QWORD *)v33 + 75) = *(_QWORD *)(*((_QWORD *)v33 + 71) + 24LL);
                      *((_QWORD *)v33 + 76) = *(_QWORD *)(*((_QWORD *)v33 + 71) + 24LL);
                    }
                  }
                }
                v23 += 324;
                --v24;
              }
              while ( v24 );
              v10 = v48[0];
            }
            v2 = 1;
          }
        }
      }
    }
  }
  v39 = KeAcquireSpinLockRaiseToDpc(&PpmParkStateLock);
  v40 = 0LL;
  PpmParkNodes = v10 & -(__int64)(v2 != 0);
  if ( !v2 )
  {
    v40 = P;
  }
  PpmParkNumNodes = v2 != 0 ? v5 : 0;
  PpmParkHistograms = (unsigned __int64)P & -(__int64)(v2 != 0);
  KeReleaseSpinLock(&PpmParkStateLock, v39);
  PpmParkFreeAllParkNodes((char *)v44, v42, (char *)v10, v5, v2);
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 'pMPP');
  }
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 'pMPP');
  }
  PpmParkApplyPolicy();
  return PpmParkParkingAvailable();
}
