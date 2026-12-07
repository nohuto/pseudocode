/*
 * XREFs of CmpEnumerateLayeredKey
 * Callers:
 *     CmEnumerateKey
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpDereferenceKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpFindSubKeyByNumber
 *     CmpGetKeyNodeForKcb
 *     CmpInitializeDelayDerefContext
 *     CmpIsRegistryLockContended
 *     CmpKeyEnumStackAdvance
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackCreateResumeContext
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpKeyEnumStackVerifyResumeContext
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpQueryKeyDataFromKeyNodeStack
 *     CmpQueryKeyDataFromNode
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmpEnumerateLayeredKey(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        struct _PRIVILEGE_SET **a7,
        char a8)
{
  PPRIVILEGE_SET v11; // rsi
  struct _PRIVILEGE_SET *v12; // r15
  struct _PRIVILEGE_SET *v13; // rbx
  int started; // edi
  __int16 v15; // cx
  char v16; // dl
  PPRIVILEGE_SET *v17; // r8
  PPRIVILEGE_SET *v18; // rax
  __int64 v19; // r12
  ULONG Control; // r14d
  unsigned int i; // esi
  __int16 v22; // r13
  char *Pool; // rdi
  __int16 v24; // r14
  volatile signed __int64 **v25; // rcx
  _QWORD *v26; // r12
  PPRIVILEGE_SET v27; // rdi
  __int64 v28; // rax
  __int16 *v29; // rsi
  volatile signed __int64 *v30; // rbx
  _DWORD *v31; // rcx
  signed __int64 v32; // rsi
  __int64 v33; // rdx
  _DWORD *KeyNodeForKcb; // r12
  __int64 v35; // rcx
  __int64 v36; // rcx
  ULONG_PTR *p_Attributes; // rbx
  __int64 v38; // rsi
  ULONG_PTR v40; // rcx
  __int64 CellFlat; // rax
  int v42; // eax
  __int64 v43; // rsi
  __int64 v44; // rax
  char v45; // [rsp+40h] [rbp-C0h]
  struct _PRIVILEGE_SET *v46; // [rsp+50h] [rbp-B0h] BYREF
  PPRIVILEGE_SET v47; // [rsp+58h] [rbp-A8h]
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  struct _PRIVILEGE_SET **v51; // [rsp+78h] [rbp-88h]
  __int128 v52; // [rsp+80h] [rbp-80h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+90h] [rbp-70h]
  unsigned int v54; // [rsp+A0h] [rbp-60h]
  struct _PRIVILEGE_SET *v55; // [rsp+A8h] [rbp-58h]
  __int64 v56; // [rsp+B0h] [rbp-50h]
  __int64 v57; // [rsp+B8h] [rbp-48h]
  __int64 v58; // [rsp+C0h] [rbp-40h]
  __int64 v59; // [rsp+C8h] [rbp-38h]
  char *v60; // [rsp+D0h] [rbp-30h]
  __int128 v61; // [rsp+D8h] [rbp-28h] BYREF
  __int16 v62; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v63[168]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v64; // [rsp+248h] [rbp+148h]

  v54 = a3;
  v57 = a1;
  v58 = a6;
  v51 = a7;
  v59 = a4;
  memset_0(&v62, 0, 0x160uLL);
  v50 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  v49 = 0LL;
  v52 = 0LL;
  WORD1(v52) = -1;
  v61 = 0LL;
  v45 = 0;
  *(_OWORD *)Privileges = 0LL;
  CmpKeyEnumStackInitialize((char *)&v62);
  v11 = 0LL;
  HvpGetCellContextInitialize((__int64)&v50);
  v56 = 0LL;
  HvpGetCellContextInitialize((__int64)&v49);
  v55 = 0LL;
  v12 = 0LL;
  CmpInitializeDelayDerefContext(&v61);
  v13 = *a7;
  *a7 = 0LL;
  v46 = v13;
  if ( a3 == 2 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  started = CmpStartKcbStackForTopLayerKcb((__int64)&v52, *(_QWORD *)(a1 + 8));
  if ( started < 0
    || (CmpLockKcbStackShared((__int64)&v52), v45 = 1, started = CmpPerformKeyBodyDeletionCheck(a1, 0LL), started < 0) )
  {
    KeyNodeForKcb = 0LL;
  }
  else
  {
    v15 = WORD1(v52);
    v16 = 0;
    if ( SWORD1(v52) <= 0 )
    {
      goto LABEL_57;
    }
    v17 = &Privileges[SWORD1(v52) - 1];
    do
    {
      if ( (unsigned __int16)v15 >= 2u )
      {
        v18 = (PPRIVILEGE_SET *)((char *)v17 + (char *)Privileges[1] - ((char *)&v52 + 8) - 16);
      }
      else
      {
        v18 = v17;
      }
      v47 = *v18;
      if ( v47[2].PrivilegeCount != -1 )
      {
        v16 = 1;
      }
      --v15;
      --v17;
    }
    while ( v15 > 0 );
    v19 = v57;
    if ( v16 )
    {
      if ( v13
        || (v13 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v57 + 88), 0LL),
            (v46 = v13) != 0LL) )
      {
        if ( (unsigned int)CmpKeyEnumStackVerifyResumeContext((__int64)&v52, (__int64)v13) == -1073741735
          || v13->Control > a2 )
        {
          v12 = v13;
          v55 = v13;
          v13 = 0LL;
          v46 = 0LL;
        }
      }
      started = CmpKeyEnumStackStartFromKcbStack(&v62, (__int64)&v52, v19, (__int64)v13);
      if ( started >= 0 )
      {
        if ( v13 )
        {
          Control = v13->Control;
          v12 = v13;
          v55 = v13;
          v13 = 0LL;
          v46 = 0LL;
        }
        else
        {
          Control = 0;
        }
        started = CmpKeyEnumStackAdvance(&v62);
        if ( started >= 0 )
        {
          for ( i = Control; i < a2; ++i )
          {
            if ( CmpIsRegistryLockContended() && i - Control >= 0xA && a8 )
            {
              v42 = CmpKeyEnumStackCreateResumeContext((__int64)&v52, (__int64)&v62, i, 1, &v46);
              v11 = v47;
              started = v42;
              KeyNodeForKcb = 0LL;
              if ( v42 < 0 )
              {
                v13 = v46;
              }
              else
              {
                v13 = 0LL;
                started = -1073741267;
                *v51 = v46;
              }
              goto LABEL_36;
            }
            started = CmpKeyEnumStackAdvance(&v62);
            if ( started < 0 )
            {
              goto LABEL_35;
            }
          }
          v22 = WORD1(v52);
          Pool = (char *)CmpAllocatePool(POOL_FLAG_PAGED, 24LL * SWORD1(v52) + 32, 0x37374D43u);
          v60 = Pool;
          if ( Pool )
          {
            *((_DWORD *)Pool + 1) = i;
            v24 = 0;
            *(_WORD *)Pool = v22;
            Pool[2] = 0;
            if ( v22 >= 0 )
            {
              v25 = (volatile signed __int64 **)&v52 + 1;
              v26 = Pool + 8;
              v51 = (struct _PRIVILEGE_SET **)&v52 + 1;
              v27 = Privileges[1];
              do
              {
                v28 = (unsigned int)v24;
                if ( v24 >= 2 )
                {
                  v43 = (unsigned int)(v28 - 2);
                  v44 = (int)v43;
                  v29 = (__int16 *)(v64 + (v43 << 7));
                  v25 = (volatile signed __int64 **)((char *)v27 + 8 * v44);
                }
                else
                {
                  v29 = &v63[64 * v28 + 40];
                }
                v30 = *v25;
                CmpReferenceKeyControlBlockUnsafe(*v25);
                v31 = v26 + 2;
                v32 = (char *)v29 - (char *)v26;
                v26[1] = v30;
                v33 = 2LL;
                *v26 = *((_QWORD *)v30 + 38);
                do
                {
                  *v31 = *(_DWORD *)((char *)v31 + v32 + 8);
                  ++v31;
                  --v33;
                }
                while ( v33 );
                ++v24;
                v25 = (volatile signed __int64 **)(v51 + 1);
                v26 += 3;
                ++v51;
              }
              while ( v24 <= SWORD1(v52) );
              Pool = v60;
              v12 = v55;
              v19 = v57;
            }
            v13 = (struct _PRIVILEGE_SET *)_InterlockedExchange64((volatile __int64 *)(v19 + 88), (__int64)Pool);
          }
          started = CmpQueryKeyDataFromKeyNodeStack(v63, v54, v59, a5, (unsigned int *)v58);
          if ( started >= 0 )
          {
            v11 = v47;
            started = 0;
            KeyNodeForKcb = 0LL;
            goto LABEL_36;
          }
        }
      }
LABEL_35:
      v11 = v47;
      KeyNodeForKcb = 0LL;
    }
    else
    {
LABEL_57:
      v11 = (PPRIVILEGE_SET)*((_QWORD *)&v52 + 1);
      KeyNodeForKcb = (_DWORD *)CmpGetKeyNodeForKcb(*((__int64 *)&v52 + 1), (unsigned int *)&v50, 0);
      started = CmpFindSubKeyByNumber(
                  *(_QWORD *)&v11[1].Privilege[0].Luid.HighPart,
                  KeyNodeForKcb,
                  a2,
                  (int *)&BugCheckParameter4);
      if ( started >= 0 )
      {
        if ( (_DWORD)BugCheckParameter4 == -1 )
        {
          started = -2147483622;
        }
        else
        {
          v40 = *(_QWORD *)&v11[1].Privilege[0].Luid.HighPart;
          if ( (*(_BYTE *)(v40 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v40, (unsigned int)BugCheckParameter4, &v49);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v40, BugCheckParameter4, (__int64)&v49);
          }
          v56 = CellFlat;
          started = CmpQueryKeyDataFromNode(
                      *(_QWORD *)&v11[1].Privilege[0].Luid.HighPart,
                      CellFlat,
                      a3,
                      v59,
                      a5,
                      (_DWORD *)v58,
                      0LL,
                      0LL);
          if ( started >= 0 )
          {
            started = 0;
          }
        }
      }
    }
  }
LABEL_36:
  CmpKeyEnumStackCleanup((__int64)&v62);
  if ( v56 )
  {
    v35 = *(_QWORD *)&v11[1].Privilege[0].Luid.HighPart;
    if ( (*(_BYTE *)(v35 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v35, (__int64)&v49);
    }
    else
    {
      HvpReleaseCellPaged(v35, (unsigned int *)&v49);
    }
  }
  if ( KeyNodeForKcb )
  {
    v36 = *(_QWORD *)&v11[1].Privilege[0].Luid.HighPart;
    if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v36, (__int64)&v50);
    }
    else
    {
      HvpReleaseCellPaged(v36, (unsigned int *)&v50);
    }
  }
  if ( v45 )
  {
    CmpUnlockKcbStack((__int64)&v52);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v13 )
  {
    CmpKeyEnumStackFreeResumeContext(v13, (__int64)&v61, 0);
  }
  if ( v12 )
  {
    if ( SLOWORD(v12->PrivilegeCount) >= 0 )
    {
      p_Attributes = (ULONG_PTR *)&v12->Privilege[0].Attributes;
      v38 = (unsigned __int16)(LOWORD(v12->PrivilegeCount) + 1);
      do
      {
        if ( *p_Attributes )
        {
          CmpDereferenceKeyControlBlock(*p_Attributes);
        }
        p_Attributes += 3;
        --v38;
      }
      while ( v38 );
    }
    CmSiFreeMemory(v12);
  }
  CmpDrainDelayDerefContext(&v61, 0);
  CmpUnlockRegistry();
  return (unsigned int)started;
}
