/*
 * XREFs of CmEnumerateKey
 * Callers:
 *     CmEnumerateKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateLayeredKey
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpInitializeDelayDerefContext
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromNode
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     ExfReleasePushLockShared
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 */

__int64 __fastcall CmEnumerateKey(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  ULONG_PTR v7; // rdi
  unsigned __int64 v11; // rsi
  char v12; // r12
  ULONG_PTR v13; // r13
  __int64 v14; // rcx
  int SubKeyByNumber; // ebx
  ULONG_PTR v16; // r14
  ULONG_PTR v17; // rdx
  __int64 *v18; // rax
  ULONG_PTR v19; // rcx
  ULONG_PTR v20; // r8
  unsigned int v21; // ebx
  unsigned __int64 CellFlat; // rax
  __int64 v23; // r15
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v25; // rcx
  unsigned int v27; // esi
  unsigned int v28; // edi
  __int64 v29; // r12
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  ULONG_PTR v33; // r14
  __int64 *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r10
  unsigned int v37; // eax
  unsigned int v38; // ecx
  __int64 v39; // rbx
  __int64 v40; // rcx
  __int16 v41; // cx
  __int16 v42; // cx
  __int16 v43; // ax
  __int16 v44; // ax
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v48; // [rsp+70h] [rbp-98h]
  unsigned int v49; // [rsp+74h] [rbp-94h]
  __int64 v50; // [rsp+78h] [rbp-90h] BYREF
  ULONG_PTR v51; // [rsp+80h] [rbp-88h] BYREF
  __int64 v52; // [rsp+88h] [rbp-80h]
  __int64 v53; // [rsp+90h] [rbp-78h]
  struct _PRIVILEGE_SET *v54; // [rsp+98h] [rbp-70h] BYREF
  __int64 v55[2]; // [rsp+A0h] [rbp-68h] BYREF
  int v56; // [rsp+B0h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+B8h] [rbp-50h] BYREF

  v7 = 0LL;
  v53 = a5;
  v49 = a4;
  v48 = a3;
  v52 = a7;
  LODWORD(BugCheckParameter4) = 0;
  v45 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v51 = 0LL;
  *(_OWORD *)v55 = 0LL;
  HvpGetCellContextInitialize((__int64)&v45);
  v47 = 0LL;
  v50 = 0LL;
  v54 = 0LL;
  CmpInitializeDelayDerefContext(v55);
  CmpAttachToRegistryProcess(&ApcState);
  if ( !*(_WORD *)(a1[1] + 66) )
  {
    if ( a1[7] || a1[8] )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v11 = a1[1];
    v12 = 1;
    if ( !a2 )
    {
      v13 = 0LL;
LABEL_7:
      if ( !v11 )
      {
LABEL_10:
        SubKeyByNumber = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
        if ( SubKeyByNumber < 0 )
        {
          goto LABEL_36;
        }
        if ( a1[7] || a1[8] )
        {
          SubKeyByNumber = CmpTransSearchAddTransFromKeyBody((__int64)a1, (char **)&v47);
          if ( SubKeyByNumber < 0 )
          {
            goto LABEL_36;
          }
          SubKeyByNumber = CmpPerformKeyBodyDeletionCheck((__int64)a1, v47);
          if ( SubKeyByNumber < 0 )
          {
            goto LABEL_36;
          }
        }
        if ( a2 )
        {
          SubKeyByNumber = CmpPerformKeyBodyDeletionCheck(a2, v47);
          if ( SubKeyByNumber < 0 )
          {
            goto LABEL_36;
          }
        }
        else if ( !CmpVEEnabled || (*(_DWORD *)(v11 + 184) & 0x1000000) == 0 )
        {
          v16 = *(_QWORD *)(v11 + 32);
          v17 = *(unsigned int *)(v11 + 40);
          v51 = v16;
          if ( v47 )
          {
            v18 = &v50;
            v19 = v13;
            v20 = v11;
          }
          else
          {
            v18 = 0LL;
            v19 = 0LL;
            v20 = 0LL;
          }
          SubKeyByNumber = CmpFindSubKeyByNumberEx(
                             v16,
                             v17,
                             v48,
                             (int *)&BugCheckParameter4,
                             v20,
                             v19,
                             v47,
                             (__int64)v55,
                             (ULONG_PTR *)v18);
          if ( SubKeyByNumber < 0 )
          {
            goto LABEL_96;
          }
          goto LABEL_19;
        }
        v34 = &v50;
        if ( !v47 )
        {
          v34 = 0LL;
        }
        if ( a2 )
        {
          v35 = v11;
          v36 = v13;
        }
        else
        {
          v35 = 0LL;
          v36 = v11;
        }
        SubKeyByNumber = CmpFindSubKeyByNumberFromMergedView(
                           v36,
                           v35,
                           v48,
                           v47,
                           (__int64)v55,
                           &v51,
                           (unsigned int *)&BugCheckParameter4,
                           (ULONG_PTR *)v34,
                           &v56);
        if ( SubKeyByNumber < 0 )
        {
          goto LABEL_96;
        }
        v16 = v51;
LABEL_19:
        v21 = BugCheckParameter4;
        if ( (_DWORD)BugCheckParameter4 != -1 )
        {
          if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v16, (unsigned int)BugCheckParameter4, &v45);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v16, BugCheckParameter4, (__int64)&v45);
          }
          v23 = CellFlat;
          if ( (*(_DWORD *)(v16 + 160) & 0x8001) == 0
            && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
          {
            if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v16, (__int64)&v45);
            }
            else
            {
              HvpReleaseCellPaged(v16, (unsigned int *)&v45);
            }
            HvLockHiveFlusherShared(v16);
            if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
            {
              CellPaged = HvpGetCellFlat(v16, v21, &v45);
            }
            else
            {
              CellPaged = HvpGetCellPaged(v16, v21, (__int64)&v45);
            }
            v23 = CellPaged;
            if ( (*(_DWORD *)(v16 + 160) & 0x8001) == 0
              && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
              && (int)HvpMarkCellDirty(v16, v21, 0, 1) >= 0 )
            {
              *(_BYTE *)(v23 + 12) |= CmpAccessBitForPhase;
            }
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 72), 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)(v16 + 72));
            }
            KeAbPostRelease(v16 + 72);
            v16 = v51;
          }
          v7 = v50;
          SubKeyByNumber = CmpQueryKeyDataFromNode(v16, v23, v49, v53, a6, (_DWORD *)v52, v50, v47);
          if ( v23 )
          {
            if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v16, (__int64)&v45);
            }
            else
            {
              HvpReleaseCellPaged(v16, (unsigned int *)&v45);
            }
          }
LABEL_36:
          if ( !v13 )
          {
            if ( !v11 )
            {
              goto LABEL_40;
            }
            v25 = v11;
            goto LABEL_39;
          }
          if ( !v11 || v13 == v11 )
          {
LABEL_54:
            v25 = v13;
LABEL_39:
            CmpUnlockKcb(v25);
            goto LABEL_40;
          }
          v31 = (*(_DWORD *)(v13 + 8) >> 21) & 0x3FF;
          v32 = (*(_DWORD *)(v11 + 8) >> 21) & 0x3FF;
          if ( v31 <= v32 )
          {
            if ( v31 < v32 )
            {
              goto LABEL_64;
            }
            v41 = *(_WORD *)(v13 + 186);
            if ( (v41 & 4) == 0 || (*(_DWORD *)(v11 + 184) & 0x20000) == 0 )
            {
              if ( (v41 & 2) == 0 || (*(_DWORD *)(v11 + 184) & 0x40000) == 0 )
              {
                v44 = *(_WORD *)(v13 + 66);
                if ( v44 > *(__int16 *)(v11 + 66) )
                {
                  v33 = v11;
                  goto LABEL_65;
                }
                if ( v44 >= *(__int16 *)(v11 + 66) && v13 > v11 )
                {
                  v33 = v11;
                  goto LABEL_65;
                }
              }
LABEL_64:
              v33 = v13;
              v13 = v11;
LABEL_65:
              CmpUnlockKcb(v13);
              v13 = v33;
              goto LABEL_54;
            }
          }
          CmpUnlockKcb(v13);
          v13 = v11;
          goto LABEL_54;
        }
        SubKeyByNumber = -2147483622;
LABEL_96:
        v7 = v50;
        goto LABEL_36;
      }
      v14 = a1[1];
LABEL_9:
      CmpLockKcbShared(v14);
      goto LABEL_10;
    }
    v13 = *(_QWORD *)(a2 + 8);
    if ( !v13 )
    {
      goto LABEL_7;
    }
    if ( !v11 )
    {
      v14 = *(_QWORD *)(a2 + 8);
      goto LABEL_9;
    }
    if ( v13 == v11 )
    {
      v14 = *(_QWORD *)(a2 + 8);
      goto LABEL_9;
    }
    v37 = (*(_DWORD *)(v13 + 8) >> 21) & 0x3FF;
    v38 = (*(_DWORD *)(v11 + 8) >> 21) & 0x3FF;
    if ( v37 <= v38 )
    {
      if ( v37 < v38 )
      {
        goto LABEL_80;
      }
      v42 = *(_WORD *)(v13 + 186);
      if ( (v42 & 4) == 0 || (*(_DWORD *)(v11 + 184) & 0x20000) == 0 )
      {
        if ( (v42 & 2) == 0 || (*(_DWORD *)(v11 + 184) & 0x40000) == 0 )
        {
          v43 = *(_WORD *)(v13 + 66);
          if ( v43 > *(__int16 *)(v11 + 66) )
          {
            v40 = a1[1];
            v39 = *(_QWORD *)(a2 + 8);
            goto LABEL_81;
          }
          if ( v43 >= *(__int16 *)(v11 + 66) && v13 > v11 )
          {
            v40 = a1[1];
            v39 = *(_QWORD *)(a2 + 8);
            goto LABEL_81;
          }
        }
LABEL_80:
        v39 = a1[1];
        v40 = *(_QWORD *)(a2 + 8);
LABEL_81:
        CmpLockKcbShared(v40);
        v14 = v39;
        goto LABEL_9;
      }
    }
    CmpLockKcbShared(a1[1]);
    v14 = v13;
    goto LABEL_9;
  }
  v27 = 0;
  v28 = v49;
  v29 = v53;
  do
  {
    v30 = CmpEnumerateLayeredKey((__int64)a1, a3, v28, v29, a6, v52, &v54, v27++ <= 0xA);
    SubKeyByNumber = v30;
  }
  while ( v30 == -1073741267 );
  v7 = 0LL;
  v12 = 0;
LABEL_40:
  if ( v7 )
  {
    CmpDereferenceKeyControlBlock(v7);
  }
  CmpDrainDelayDerefContext(v55, 0);
  if ( v12 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)SubKeyByNumber;
}
