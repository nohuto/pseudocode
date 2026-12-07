/*
 * XREFs of CmpDoBuildVirtualStack
 * Callers:
 *     CmpReplicateKeyToVirtual
 * Callees:
 *     __security_check_cookie
 *     CmpAssignSecurityToKcb
 *     CmpAttachToRegistryProcess
 *     CmpCleanupKcbStack
 *     CmpCleanupParseContext
 *     CmpCopySaclToVirtualKey
 *     CmpCreateChild
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpHashUnicodeComponent
 *     CmpInitializeParseContext
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpStartKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockTwoSecurityCaches
 *     CmpWalkOneLevel
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 *     SeCreateAccessStateFromSubjectContext
 *     SeDeleteAccessState
 */

__int64 __fastcall CmpDoBuildVirtualStack(__int64 a1, unsigned int a2, ULONG_PTR a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // edi
  __int64 v7; // r12
  int AccessStateFromSubjectContext; // ebx
  unsigned int i; // r14d
  __m128i *v11; // r15
  __int64 v12; // r12
  unsigned int v13; // eax
  int v14; // eax
  ULONG_PTR v15; // rdi
  __int64 v16; // rdx
  unsigned int v17; // r15d
  ULONG_PTR v18; // r12
  ULONG_PTR v19; // rcx
  ULONG_PTR v20; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v22; // r14
  unsigned __int64 CellPaged; // rax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v28; // [rsp+28h] [rbp-D8h]
  __int64 v29; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v30; // [rsp+38h] [rbp-C8h]
  bool v31; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+64h] [rbp-9Ch]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp-88h] BYREF
  int v36[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v37; // [rsp+90h] [rbp-70h]
  int v38[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-40h]
  _DWORD v41[6]; // [rsp+D0h] [rbp-30h] BYREF
  int v42; // [rsp+E8h] [rbp-18h]
  int v43; // [rsp+170h] [rbp+70h]
  _KAPC_STATE ApcState; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v45[20]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v46[28]; // [rsp+340h] [rbp+240h] BYREF

  v6 = a2;
  v32 = a2;
  v7 = a1;
  v40 = a1;
  memset_0(v41, 0, 0x1D0uLL);
  v33 = 0LL;
  v34 = 0LL;
  memset_0(v45, 0, sizeof(v45));
  memset_0(v46, 0, sizeof(v46));
  v31 = 0;
  BugCheckParameter2 = 0LL;
  HvpGetCellContextInitialize((__int64)&v33);
  HvpGetCellContextInitialize((__int64)&v34);
  CmpInitializeParseContext((__int64)v41);
  *(_OWORD *)v36 = 0LL;
  HIWORD(v36[0]) = -1;
  *(_OWORD *)v38 = 0LL;
  HIWORD(v38[0]) = -1;
  v37 = 0LL;
  v39 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  v43 |= 1u;
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(a5, v45, v46, 4, (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    for ( i = 0; i < v6; ++i )
    {
      v42 = 0;
      *(_OWORD *)v38 = 0LL;
      *(_OWORD *)v36 = 0LL;
      v39 = 0LL;
      HIWORD(v38[0]) = -1;
      v37 = 0LL;
      HIWORD(v36[0]) = -1;
      v11 = (__m128i *)(v7 + 48LL * i);
      v12 = v11[1].m128i_i64[0];
      AccessStateFromSubjectContext = CmpStartKcbStack((__int64)v38, *(_WORD *)(v12 + 66));
      if ( AccessStateFromSubjectContext < 0 )
      {
        goto LABEL_19;
      }
      AccessStateFromSubjectContext = CmpStartKcbStackForTopLayerKcb((__int64)v36, v12);
      if ( AccessStateFromSubjectContext < 0 )
      {
        goto LABEL_19;
      }
      v13 = CmpHashUnicodeComponent(v11);
      LODWORD(v30) = v13 + 37 * *(_DWORD *)(v12 + 16);
      v14 = CmpWalkOneLevel(
              v12,
              (__int64)v36,
              &BugCheckParameter2,
              (__int64)v38,
              &v31,
              v11,
              v13,
              v30,
              0LL,
              1,
              (__int64)v41);
      v15 = BugCheckParameter2;
      AccessStateFromSubjectContext = v14;
      if ( v14 < 0 )
      {
        goto LABEL_17;
      }
      if ( *(_DWORD *)(BugCheckParameter2 + 40) == -1 )
      {
        if ( v11[2].m128i_i32[2] == 1 || *(int *)(v12 + 40) < 0 )
        {
          v42 = 1;
        }
        v41[0] = 1;
        CmpLockKcbStackTopExclusiveRestShared((__int64)v36);
        CmpLockKcbStackTopExclusiveRestShared((__int64)v38);
        LOBYTE(v30) = 0;
        LODWORD(v29) = 3;
        LOWORD(v28) = 512;
        AccessStateFromSubjectContext = CmpCreateChild((__int64)v36, v38, v45, v11, v41, v28, v29, v30, 0LL);
        if ( AccessStateFromSubjectContext < 0 )
        {
          CmpUnlockKcbStack((__int64)v38);
          CmpUnlockKcbStack((__int64)v36);
LABEL_17:
          if ( v15 )
          {
            CmpDereferenceKeyControlBlock(v15);
          }
LABEL_19:
          CmpCleanupKcbStack((__int64)v38);
          CmpCleanupKcbStack((__int64)v36);
          goto LABEL_41;
        }
        CmpUnlockKcbStack((__int64)v38);
        CmpUnlockKcbStack((__int64)v36);
      }
      CmpUnlockHashEntryByKcb(v15);
      v7 = v40;
      v11[1].m128i_i64[1] = v15;
      v11[2].m128i_i32[1] = *(_DWORD *)(v15 + 40);
      if ( i < v32 - 1 )
      {
        v16 = 6LL * (i + 1);
        *(_QWORD *)(v7 + 8 * v16 + 16) = v15;
        *(_DWORD *)(v7 + 8 * v16 + 32) = *(_DWORD *)(v15 + 40);
      }
      BugCheckParameter2 = 0LL;
      CmpCleanupKcbStack((__int64)v38);
      CmpCleanupKcbStack((__int64)v36);
      v6 = v32;
    }
    _mm_lfence();
    v17 = *(_DWORD *)(v7 + 48LL * (v6 - 1) + 36);
    v18 = *(_QWORD *)(v7 + 48LL * (v6 - 1) + 24);
    AccessStateFromSubjectContext = HvpMarkCellDirty(*(_QWORD *)(a4 + 32), *(unsigned int *)(a4 + 40), 0, 0);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      AccessStateFromSubjectContext = HvpMarkCellDirty(a3, v17, 0, 0);
      if ( AccessStateFromSubjectContext >= 0 )
      {
        v19 = *(_QWORD *)(a4 + 32);
        v20 = *(unsigned int *)(a4 + 40);
        if ( (*(_BYTE *)(v19 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v19, v20, &v33);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v19, v20, (__int64)&v33);
        }
        v22 = CellFlat;
        if ( CellFlat )
        {
          if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(a3, v17, &v34);
          }
          else
          {
            CellPaged = HvpGetCellPaged(a3, v17, (__int64)&v34);
          }
          v24 = CellPaged;
          if ( CellPaged )
          {
            CmpLockTwoSecurityCachesExclusiveShared(a3, *(_QWORD *)(a4 + 32));
            AccessStateFromSubjectContext = CmpCopySaclToVirtualKey(*(_QWORD *)(a4 + 32), v22, a3, v24, v17);
            CmpUnlockTwoSecurityCaches(a3, *(_QWORD *)(a4 + 32));
            if ( AccessStateFromSubjectContext >= 0 )
            {
              CmpAssignSecurityToKcb(v18, *(unsigned int *)(v24 + 44), 0LL, 0, 0);
              *(_WORD *)(v18 + 186) |= 0x100u;
              *(_WORD *)(v24 + 2) |= 0x100u;
              *(_WORD *)(a4 + 186) |= 0x80u;
              *(_WORD *)(v22 + 2) |= 0x80u;
              AccessStateFromSubjectContext = 0;
            }
          }
          else
          {
            AccessStateFromSubjectContext = -1073741670;
          }
          v25 = *(_QWORD *)(a4 + 32);
          if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v25, (__int64)&v33);
          }
          else
          {
            HvpReleaseCellPaged(v25, (unsigned int *)&v33);
          }
          if ( v24 )
          {
            v26 = *(_QWORD *)(v18 + 32);
            if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v26, (__int64)&v34);
            }
            else
            {
              HvpReleaseCellPaged(v26, (unsigned int *)&v34);
            }
          }
        }
        else
        {
          AccessStateFromSubjectContext = -1073741670;
        }
      }
    }
LABEL_41:
    SeDeleteAccessState((__int64)v45);
  }
  if ( (v43 & 1) != 0 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v43 &= ~1u;
  }
  CmpCleanupParseContext((__int64)v41, 1);
  return (unsigned int)AccessStateFromSubjectContext;
}
