/*
 * XREFs of MiSystemFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockShared
 *     KeBugCheckEx
 *     KeInvalidAccessAllowed
 *     memset_0
 *     MiCheckSystemNxFault
 *     MiCheckSystemPageTables
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGenerateAccessViolation
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiHyperSpaceSize
 *     MiNoFaultFound
 *     MiReleaseSpinLockShared
 *     MiResolveDemandZeroFault
 *     MiSynchronizeSystemVa
 *     MiSystemVaTypeHasWsles
 *     MiSystemVaTypeToVm
 *     MiTransientPageListWriter
 *     MiUnlockSystemVa
 *     MiUpdatePfnForPrefetchByPte
 */

__int64 __fastcall MiSystemFault(__int64 a1)
{
  int v1; // eax
  unsigned __int64 LeafVa; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rbx
  _BYTE *v6; // rcx
  struct _KTHREAD *CurrentThread; // r15
  int v8; // eax
  unsigned int v9; // esi
  ULONG_PTR v10; // r12
  __int64 v11; // rcx
  _BYTE *v12; // rax
  char v13; // r13
  int v14; // r14d
  int SystemRegionType; // r10d
  __int64 v16; // rax
  int v17; // ecx
  int v18; // r10d
  char *v19; // r12
  int v20; // eax
  __int64 v21; // xmm1_8
  volatile signed __int64 *v22; // r15
  volatile signed __int64 v23; // rbx
  ULONG_PTR v24; // rdx
  __int64 v25; // r14
  __int64 v26; // rdx
  ULONG_PTR v28; // r9
  KIRQL v29; // al
  _QWORD *v30; // r14
  __int64 v31; // r14
  __int64 v32; // rdx
  int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // xmm1_8
  _BYTE *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  _BYTE *v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  _BYTE *v43; // rax
  ULONG_PTR v44; // rdx
  __int64 v45; // rcx
  _BYTE *v46; // rax
  _BYTE v47[4]; // [rsp+38h] [rbp-59h] BYREF
  int v48; // [rsp+3Ch] [rbp-55h]
  __int128 v49; // [rsp+50h] [rbp-41h]
  __int64 v50; // [rsp+60h] [rbp-31h]

  v1 = *(_DWORD *)(a1 + 80);
  if ( (v1 & 0x100) != 0 )
  {
    return 3221225477LL;
  }
  if ( (v1 & 0x80u) != 0 )
  {
    KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xEuLL);
  }
  LeafVa = MiGetLeafVa(*(_QWORD *)a1);
  v5 = LeafVa;
  if ( v4 >= 0xFFFFF68000000000uLL
    && LeafVa >= qword_140E2F500
    && v4 <= 0xFFFFF6FFFFFFFFFFuLL
    && LeafVa <= qword_140E2F510 )
  {
    *(_QWORD *)(a1 + 8) |= 2uLL;
  }
  v6 = (_BYTE *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (*(_QWORD *)(a1 + 16) & 1) == 0 || *v6 != 7 && *v6 != 8 )
  {
    if ( LeafVa < 0xFFFF800000000000uLL || LeafVa >= qword_140E2F508 && LeafVa < qword_140E2F508 + MiHyperSpaceSize() )
    {
      return 192LL;
    }
    CurrentThread = KeGetCurrentThread();
    v8 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
    if ( (v8 & 0x400) != 0 )
    {
      return 3221225477LL;
    }
    v9 = 0;
    if ( (v8 & 0x100) != 0 )
    {
      if ( (unsigned int)MiTransientPageListWriter((unsigned __int64)CurrentThread, *(_QWORD *)a1) )
      {
        return 3221225477LL;
      }
    }
    v10 = *(_QWORD *)a1;
    if ( dword_140E30084 )
    {
      v29 = ExAcquireSpinLockShared(&dword_140E30080);
      v30 = (_QWORD *)qword_140E30088;
      while ( v30 )
      {
        if ( (unsigned __int64)CurrentThread > v30[3] )
        {
          v30 = (_QWORD *)v30[1];
        }
        else
        {
          if ( (unsigned __int64)CurrentThread >= v30[3] )
          {
            break;
          }
          v30 = (_QWORD *)*v30;
        }
      }
      if ( v30 && v30[5] != ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        v30 = 0LL;
      }
      MiReleaseSpinLockShared(&dword_140E30080, v29);
      if ( v30 )
      {
        return 3221225477LL;
      }
    }
    v11 = *(_QWORD *)(a1 + 16);
    v12 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (v11 & 1) != 0 )
    {
      if ( *v12 != 1 && *v12 != 3 && *v12 != 6 )
      {
        goto LABEL_12;
      }
    }
    else if ( !KeInvalidAccessAllowed(v11, 0) )
    {
LABEL_12:
      v13 = 0;
      goto LABEL_13;
    }
    v13 = 1;
LABEL_13:
    memset_0(v47, 0, 0x80uLL);
    v14 = 1;
    v48 = 1;
    SystemRegionType = MiGetSystemRegionType(v5);
    if ( (*(_DWORD *)(a1 + 80) & 0x40) != 0 )
    {
      if ( SystemRegionType != 5 )
      {
        return 3221225477LL;
      }
    }
    else
    {
      v16 = *(_QWORD *)(a1 + 16);
      if ( (v16 & 1) == 0 || *(_BYTE *)(v16 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
      {
        if ( !v13 )
        {
          v14 = 3;
        }
        v48 = v14;
      }
    }
    if ( MiSystemVaTypeHasWsles(SystemRegionType) )
    {
      v19 = MiSystemVaTypeToVm(v17);
      if ( !v19 )
      {
        goto LABEL_101;
      }
    }
    else if ( v18 == 13 )
    {
      v36 = (_BYTE *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (*(_QWORD *)(a1 + 16) & 1) == 0 || *v36 != 4 && *v36 != 1 )
      {
        goto LABEL_101;
      }
      v19 = (char *)&unk_140E384C0;
    }
    else
    {
      if ( v18 != 8 )
      {
        goto LABEL_101;
      }
      v19 = (char *)&unk_140E38380;
    }
    if ( (unsigned int)MiSynchronizeSystemVa((__int64)v19, *(_QWORD *)a1, v18, 0, (__int64)v47) )
    {
      v20 = MiCheckSystemPageTables((ULONG_PTR *)a1);
      if ( v20 != 2 )
      {
        if ( v20 != 1 )
        {
          v21 = v50;
          *(_OWORD *)(a1 + 56) = v49;
          *(_QWORD *)(a1 + 72) = v21;
          v22 = *(volatile signed __int64 **)(a1 + 24);
          v23 = *v22;
          if ( (*v22 & 1) == 0 )
          {
            v24 = *(_QWORD *)a1;
            if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && v24 <= 0xFFFFF6FFFFFFFFFFuLL )
            {
              if ( !v13 )
              {
                v28 = *(_QWORD *)(a1 + 16);
                if ( (v28 & 1) == 0 || *(_BYTE *)(v28 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
                {
                  KeBugCheckEx(0x50u, v24, *(_QWORD *)(a1 + 8), v28, 9uLL);
                }
                goto LABEL_29;
              }
              goto LABEL_28;
            }
            v25 = 0LL;
            if ( (v23 & 0x400) != 0 )
            {
              if ( (v23 & 2) != 0 )
              {
                v34 = *(_QWORD *)(a1 + 16);
                if ( (v34 & 1) == 0 || *(_BYTE *)(v34 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
                {
                  v9 = MiResolveDemandZeroFault((unsigned __int64 *)a1, *(_QWORD *)(a1 + 24), 0LL, 0LL);
                  v35 = *(_QWORD *)(a1 + 72);
                  v49 = *(_OWORD *)(a1 + 56);
                  v50 = v35;
                }
                goto LABEL_29;
              }
              v31 = *v22;
              if ( qword_140E2DE00 )
              {
                if ( (v23 & 0x10) != 0 )
                {
                  v31 = v23 & 0xFFFFFFFFFFFFFFEFuLL;
                }
                else
                {
                  v31 = v23 & ~qword_140E2DE00;
                }
              }
              v25 = v31 >> 16;
              goto LABEL_38;
            }
            v26 = *v22 & 0x3E0;
            if ( v26 == 0 && (*v22 & 0x800) == 0 )
            {
              if ( (*(_DWORD *)(a1 + 80) & 0x40) != 0 )
              {
LABEL_28:
                v9 = -1073741819;
LABEL_29:
                MiUnlockSystemVa((__int64)v47);
                return v9;
              }
              v42 = *(_QWORD *)(a1 + 16);
              v43 = (_BYTE *)(v42 & 0xFFFFFFFFFFFFFFFEuLL);
              if ( (v42 & 1) != 0 )
              {
                if ( *v43 == 1 || *v43 == 3 || *v43 == 6 )
                {
                  goto LABEL_28;
                }
              }
              else if ( KeInvalidAccessAllowed(v42, 0) )
              {
                goto LABEL_28;
              }
              if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
              {
                KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0LL);
              }
              goto LABEL_28;
            }
            if ( v26 != 768 )
            {
              if ( v26 != 992
                || (v37 = *(_QWORD *)(a1 + 16), (v37 & 1) != 0) && *(_BYTE *)(v37 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
              {
LABEL_38:
                if ( (*(_BYTE *)(a1 + 8) & 2) == 0 || v25 || (((unsigned __int8)v23 >> 5) & 4) != 0 )
                {
                  *(_QWORD *)(a1 + 104) = v25;
                  return 3221225494LL;
                }
                if ( (*(_DWORD *)(a1 + 80) & 0x40) != 0 )
                {
                  goto LABEL_28;
                }
                v45 = *(_QWORD *)(a1 + 16);
                v46 = (_BYTE *)(v45 & 0xFFFFFFFFFFFFFFFEuLL);
                if ( (v45 & 1) != 0 )
                {
                  if ( *v46 == 1 || *v46 == 3 || *v46 == 6 )
                  {
                    goto LABEL_28;
                  }
                }
                else if ( KeInvalidAccessAllowed(v45, 0) )
                {
                  goto LABEL_28;
                }
                if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
                {
                  KeBugCheckEx(0xBEu, *(_QWORD *)a1, v23, *(_QWORD *)(a1 + 16), 0xEuLL);
                }
                goto LABEL_28;
              }
            }
            if ( (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
            {
              v38 = *(_QWORD *)(a1 + 16);
              v39 = (_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL);
              if ( (v38 & 1) != 0 )
              {
                if ( *v39 == 1 || *v39 == 6 || *v39 == 3 )
                {
                  goto LABEL_95;
                }
              }
              else if ( KeInvalidAccessAllowed(v38, 0) )
              {
                goto LABEL_95;
              }
              if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
              {
                KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 1uLL);
              }
            }
LABEL_95:
            if ( (v23 & 0x3E0) == 0x300 )
            {
              goto LABEL_28;
            }
            v40 = *(_QWORD *)(a1 + 16);
            if ( (v40 & 1) == 0 || *(_BYTE *)(v40 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
            {
              goto LABEL_28;
            }
            goto LABEL_38;
          }
          if ( (v23 & 0x80u) != 0LL )
          {
            v44 = *(_QWORD *)a1;
            if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && v44 <= 0xFFFFF6FFFFFFFFFFuLL )
            {
              if ( (v48 & 2) != 0 )
              {
                KeBugCheckEx(0x50u, v44, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
              }
              goto LABEL_28;
            }
          }
          v32 = *(_QWORD *)(a1 + 16);
          if ( (v32 & 1) != 0 )
          {
            v41 = v32 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( *(_BYTE *)v41 == 1 )
            {
              MiUpdatePfnForPrefetchByPte(*(_QWORD *)(a1 + 24), *(_DWORD *)(v41 + 80) & 7, 0LL);
              goto LABEL_29;
            }
          }
          if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
          {
            if ( (v23 & 0x800) == 0 )
            {
              if ( (v23 & 0x200) == 0 && (*(_DWORD *)(a1 + 80) & 0x40) == 0 )
              {
                if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
                {
                  KeBugCheckEx(0xBEu, *(_QWORD *)a1, v23, *(_QWORD *)(a1 + 16), 0xBuLL);
                }
                goto LABEL_28;
              }
              v33 = MiCopyOnWrite(*(_QWORD *)a1, v22, 0xFFFFFFFFFFFFFFFFuLL, 0, 0LL);
              MiUnlockSystemVa((__int64)v47);
              if ( v33 < 0 )
              {
                MiCopyOnWriteCheckConditions((__int64)v19, v33, 0LL);
              }
              return 0LL;
            }
          }
          else
          {
            MiCheckSystemNxFault(a1, *v22, 2u);
          }
          MiNoFaultFound(a1, v22, *(_QWORD *)a1, *(_QWORD *)(a1 + 16), 1, v23);
          goto LABEL_29;
        }
        MiUnlockSystemVa((__int64)v47);
        return 0LL;
      }
      MiUnlockSystemVa((__int64)v47);
    }
    LOBYTE(v14) = v48;
LABEL_101:
    if ( (v14 & 2) != 0 && !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
    {
      KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 2uLL);
    }
    return 3221225477LL;
  }
  if ( v4 >= 0xFFFFF68000000000uLL
    && v4 <= 0xFFFFF6FFFFFFFFFFuLL
    && (LeafVa <= 0x7FFFFFFEFFFFLL || LeafVa >= qword_140E2F500 && LeafVa <= qword_140E2F510) )
  {
    return 192LL;
  }
  return 3489660934LL;
}
