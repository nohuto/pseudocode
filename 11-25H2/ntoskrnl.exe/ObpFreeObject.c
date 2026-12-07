/*
 * XREFs of ObpFreeObject
 * Callers:
 *     ObpRemoveObjectRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     ObpLockObjectTypeExclusive
 *     PspRemoveQuotaBlock
 *     PspReturnQuota
 *     PspReturnResourceQuota
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall ObpFreeObject(__int64 a1)
{
  int v2; // ecx
  _QWORD *v3; // r14
  PVOID *v4; // r12
  int *v5; // r15
  PVOID *v6; // r13
  unsigned int *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned int v11; // ecx
  ULONG_PTR v12; // rax
  __int64 v13; // r14
  ULONG v14; // edx
  void *v15; // rcx
  struct _KPRCB *CurrentPrcb; // r8
  _SLIST_ENTRY *v17; // rdx
  _GENERAL_LOOKASIDE *P; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  signed __int64 v21; // rax
  signed __int64 v22; // rdx
  __int64 v23; // rtt
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  struct _KTHREAD *CurrentThread; // rcx
  bool v28; // zf
  void *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // r8
  __int64 v52; // r8
  __int64 v53; // r8
  unsigned int v54; // [rsp+60h] [rbp+8h]
  ULONG_PTR v55; // [rsp+60h] [rbp+8h]
  unsigned int v56; // [rsp+68h] [rbp+10h]
  __int64 v57; // [rsp+70h] [rbp+18h]

  v2 = *(unsigned __int8 *)(a1 + 26);
  v3 = (_QWORD *)(a1 - 32);
  if ( (v2 & 1) == 0 )
  {
    v3 = 0LL;
  }
  if ( (v2 & 2) != 0 )
  {
    v57 = a1 - ObpInfoMaskToOffset[v2 & 3];
  }
  else
  {
    v57 = 0LL;
  }
  if ( (v2 & 4) != 0 )
  {
    v4 = (PVOID *)(a1 - ObpInfoMaskToOffset[v2 & 7]);
  }
  else
  {
    v4 = 0LL;
  }
  if ( (v2 & 8) != 0 )
  {
    v5 = (int *)(a1 - ObpInfoMaskToOffset[v2 & 0xF]);
  }
  else
  {
    v5 = 0LL;
  }
  if ( (v2 & 0x20) != 0 )
  {
    v6 = (PVOID *)(a1 - ObpInfoMaskToOffset[v2 & 0x3F]);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = (unsigned int *)(a1 - ObpInfoMaskToOffset[v2]);
  if ( (v2 & 0x80u) != 0 )
  {
    v7 = (unsigned int *)((char *)v7 + 4LL - *v7);
  }
  v8 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ BYTE1(a1) ^ (unsigned __int64)*(unsigned __int8 *)(a1 + 24)];
  if ( v3 && (_QWORD *)*v3 != v3 )
  {
    ObpLockObjectTypeExclusive(v8);
    v19 = *v3;
    v20 = (_QWORD *)v3[1];
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (_QWORD *)*v20 != v3 )
    {
      __fastfail(3u);
    }
    *v20 = v19;
    *(_QWORD *)(v19 + 8) = v20;
    _m_prefetchw((const void *)(v8 + 184));
    v21 = *(_QWORD *)(v8 + 184);
    v22 = v21 - 16;
    if ( (v21 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
    {
      v22 = 0LL;
    }
    if ( (v21 & 2) != 0
      || (v23 = *(_QWORD *)(v8 + 184),
          v23 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 184), v22, v21)) )
    {
      ExfReleasePushLock((_QWORD *)(v8 + 184));
    }
    KeAbPostRelease(v8 + 184);
    CurrentThread = KeGetCurrentThread();
    v28 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v28 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(CurrentThread, v24, v25, v26);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 44));
  v9 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(a1 + 27) & 1) == 0 )
  {
    if ( !v9 )
    {
      goto LABEL_30;
    }
    if ( !v5 )
    {
      v11 = *(_DWORD *)(v8 + 104);
      v12 = *(unsigned int *)(v8 + 108);
      goto LABEL_23;
    }
    v10 = *((_QWORD *)v5 + 2);
    v54 = *v5;
    v56 = v5[1];
    if ( v10 < 2 )
    {
      v11 = *v5;
      goto LABEL_22;
    }
    if ( v5[2] )
    {
      PspReturnQuota((__int64 *)v10, 0LL, 1, (unsigned int)v5[2]);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 512), 0xFFFFFFFF) != 1 )
    {
LABEL_21:
      v11 = v54;
LABEL_22:
      v12 = v56;
LABEL_23:
      v13 = *(_QWORD *)(a1 + 32);
      v55 = v12;
      if ( v13 == 1 )
      {
        goto LABEL_29;
      }
      if ( v11 )
      {
        PspReturnQuota((__int64 *)v13, 0LL, 1, v11);
        v12 = v55;
      }
      if ( v12 )
      {
        PspReturnQuota((__int64 *)v13, 0LL, 0, v12);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 512), 0xFFFFFFFF) != 1 )
      {
        goto LABEL_29;
      }
      if ( (PspResourceFlags[0] & 3) != 1 )
      {
LABEL_78:
        if ( (byte_140FC8390 & 3) != 1 )
        {
          goto LABEL_82;
        }
        v32 = *(_QWORD *)(v13 + 208);
        v33 = *(_QWORD *)(v13 + 192);
        if ( v33 + *(_QWORD *)(v13 + 200) )
        {
          if ( v32 )
          {
            v39 = _InterlockedExchange64((volatile __int64 *)(v13 + 200), 0LL);
            v33 = _InterlockedExchange64((volatile __int64 *)(v13 + 192), 0LL) + v39;
          }
          if ( v33 )
          {
LABEL_98:
            PspReturnResourceQuota(1u, v13 + 128, v33, v32 != 0);
LABEL_82:
            if ( (byte_140FC8398 & 3) != 1 )
            {
              goto LABEL_86;
            }
            v34 = *(_QWORD *)(v13 + 336);
            v35 = *(_QWORD *)(v13 + 320);
            if ( v35 + *(_QWORD *)(v13 + 328) )
            {
              if ( v34 )
              {
                v40 = _InterlockedExchange64((volatile __int64 *)(v13 + 328), 0LL);
                v35 = _InterlockedExchange64((volatile __int64 *)(v13 + 320), 0LL) + v40;
              }
              if ( v35 )
              {
LABEL_102:
                PspReturnResourceQuota(2u, v13 + 256, v35, v34 != 0);
LABEL_86:
                if ( (byte_140FC83A0 & 3) != 1 )
                {
LABEL_90:
                  PspRemoveQuotaBlock(v13);
                  ExFreePoolWithTag((PVOID)v13, 0);
LABEL_29:
                  *(_QWORD *)(a1 + 32) = 0LL;
                  goto LABEL_30;
                }
                v36 = *(_QWORD *)(v13 + 464);
                v37 = *(_QWORD *)(v13 + 448);
                if ( v37 + *(_QWORD *)(v13 + 456) )
                {
                  if ( v36 )
                  {
                    v41 = _InterlockedExchange64((volatile __int64 *)(v13 + 456), 0LL);
                    v37 = _InterlockedExchange64((volatile __int64 *)(v13 + 448), 0LL) + v41;
                  }
                  if ( v37 )
                  {
                    goto LABEL_106;
                  }
                }
                else
                {
                  v37 = 0LL;
                }
                if ( !v36 )
                {
                  goto LABEL_90;
                }
LABEL_106:
                PspReturnResourceQuota(3u, v13 + 384, v37, v36 != 0);
                goto LABEL_90;
              }
            }
            else
            {
              v35 = 0LL;
            }
            if ( !v34 )
            {
              goto LABEL_86;
            }
            goto LABEL_102;
          }
        }
        else
        {
          v33 = 0LL;
        }
        if ( !v32 )
        {
          goto LABEL_82;
        }
        goto LABEL_98;
      }
      v30 = *(_QWORD *)(v13 + 80);
      v31 = *(_QWORD *)(v13 + 64);
      if ( v31 + *(_QWORD *)(v13 + 72) )
      {
        if ( v30 )
        {
          v38 = _InterlockedExchange64((volatile __int64 *)(v13 + 72), 0LL);
          v31 = _InterlockedExchange64((volatile __int64 *)(v13 + 64), 0LL) + v38;
        }
        if ( v31 )
        {
LABEL_94:
          PspReturnResourceQuota(0, v13, v31, v30 != 0);
          goto LABEL_78;
        }
      }
      else
      {
        v31 = 0LL;
      }
      if ( !v30 )
      {
        goto LABEL_78;
      }
      goto LABEL_94;
    }
    if ( (PspResourceFlags[0] & 3) != 1 )
    {
LABEL_111:
      if ( (byte_140FC8390 & 3) != 1 )
      {
        goto LABEL_115;
      }
      v44 = *(_QWORD *)(v10 + 208);
      v45 = *(_QWORD *)(v10 + 192);
      if ( v45 + *(_QWORD *)(v10 + 200) )
      {
        if ( v44 )
        {
          v51 = _InterlockedExchange64((volatile __int64 *)(v10 + 200), 0LL);
          v45 = _InterlockedExchange64((volatile __int64 *)(v10 + 192), 0LL) + v51;
        }
        if ( v45 )
        {
LABEL_131:
          PspReturnResourceQuota(1u, v10 + 128, v45, v44 != 0);
LABEL_115:
          if ( (byte_140FC8398 & 3) != 1 )
          {
            goto LABEL_119;
          }
          v46 = *(_QWORD *)(v10 + 336);
          v47 = *(_QWORD *)(v10 + 320);
          if ( v47 + *(_QWORD *)(v10 + 328) )
          {
            if ( v46 )
            {
              v52 = _InterlockedExchange64((volatile __int64 *)(v10 + 328), 0LL);
              v47 = _InterlockedExchange64((volatile __int64 *)(v10 + 320), 0LL) + v52;
            }
            if ( v47 )
            {
LABEL_135:
              PspReturnResourceQuota(2u, v10 + 256, v47, v46 != 0);
LABEL_119:
              if ( (byte_140FC83A0 & 3) != 1 )
              {
LABEL_123:
                PspRemoveQuotaBlock(v10);
                ExFreePoolWithTag((PVOID)v10, 0);
                goto LABEL_21;
              }
              v48 = *(_QWORD *)(v10 + 464);
              v49 = *(_QWORD *)(v10 + 448);
              if ( v49 + *(_QWORD *)(v10 + 456) )
              {
                if ( v48 )
                {
                  v53 = _InterlockedExchange64((volatile __int64 *)(v10 + 456), 0LL);
                  v49 = _InterlockedExchange64((volatile __int64 *)(v10 + 448), 0LL) + v53;
                }
                if ( v49 )
                {
                  goto LABEL_139;
                }
              }
              else
              {
                v49 = 0LL;
              }
              if ( !v48 )
              {
                goto LABEL_123;
              }
LABEL_139:
              PspReturnResourceQuota(3u, v10 + 384, v49, v48 != 0);
              goto LABEL_123;
            }
          }
          else
          {
            v47 = 0LL;
          }
          if ( !v46 )
          {
            goto LABEL_119;
          }
          goto LABEL_135;
        }
      }
      else
      {
        v45 = 0LL;
      }
      if ( !v44 )
      {
        goto LABEL_115;
      }
      goto LABEL_131;
    }
    v42 = *(_QWORD *)(v10 + 80);
    v43 = *(_QWORD *)(v10 + 64);
    if ( v43 + *(_QWORD *)(v10 + 72) )
    {
      if ( v42 )
      {
        v50 = _InterlockedExchange64((volatile __int64 *)(v10 + 72), 0LL);
        v43 = _InterlockedExchange64((volatile __int64 *)(v10 + 64), 0LL) + v50;
      }
      if ( v43 )
      {
LABEL_127:
        PspReturnResourceQuota(0, v10, v43, v42 != 0);
        goto LABEL_111;
      }
    }
    else
    {
      v43 = 0LL;
    }
    if ( !v42 )
    {
      goto LABEL_111;
    }
    goto LABEL_127;
  }
  if ( !v9 )
  {
    goto LABEL_30;
  }
  v15 = *(void **)(v9 + 32);
  if ( v15 )
  {
    if ( *(_BYTE *)(v9 + 16) <= 1u )
    {
      ExFreePoolWithTag(v15, 0);
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) = 0LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v17 = *(_SLIST_ENTRY **)(a1 + 32);
  P = CurrentPrcb->PPLookasideList[4].P;
  ++P->TotalFrees;
  if ( LOWORD(P->ListHead.Alignment) < P->Depth
    || (++P->FreeMisses, P = CurrentPrcb->PPLookasideList[4].L,
                         ++P->TotalFrees,
                         LOWORD(P->ListHead.Alignment) < P->Depth) )
  {
    RtlpInterlockedPushEntrySList(&P->ListHead, v17);
  }
  else
  {
    ++P->FreeMisses;
    if ( (void (__stdcall *)(PVOID))P->FreeEx == ExFreePool )
    {
      ExFreePool(v17);
      *(_QWORD *)(a1 + 32) = 0LL;
      goto LABEL_30;
    }
    guard_dispatch_icall_no_overrides((__int64)v17);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
LABEL_30:
  if ( v4 && (*(_BYTE *)(a1 + 27) & 0x40) == 0 )
  {
    ExFreePoolWithTag(*v4, 0);
    *v4 = 0LL;
  }
  if ( v57 )
  {
    v29 = *(void **)(v57 + 16);
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
      *(_QWORD *)(v57 + 16) = 0LL;
    }
  }
  if ( v6 && *v6 )
  {
    ExFreePoolWithTag(*v6, 0);
    *v6 = 0LL;
  }
  *(_BYTE *)(a1 + 24) = ObHeaderCookie ^ BYTE1(a1) ^ 1;
  if ( v8 )
  {
    v14 = *(_DWORD *)(v8 + 192);
  }
  else
  {
    v14 = 1416258127;
  }
  ExFreePoolWithTag(v7, v14);
}
