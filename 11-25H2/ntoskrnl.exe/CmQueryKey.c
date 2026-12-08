/*
 * XREFs of CmQueryKey
 * Callers:
 *     NtQueryKey
 * Callees:
 *     __security_check_cookie
 *     CmEnumerateValueKeyFromMergedView
 *     CmGetKeyFlags
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpIsKcbInsideVirtualizedHive
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsSystemEntity
 *     CmpLockKcbShared
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpQueryKeyData
 *     CmpQueryKeyDataFromCache
 *     CmpQueryKeyDataFromNode
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddTrans
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmQueryLayeredKey
 *     CmVirtualKCBToRealPath
 *     ExFreePool
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     RtlFreeAnsiString
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmQueryKey(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4, unsigned int a5, __int64 a6)
{
  __int64 v10; // r13
  __int64 v11; // rdi
  int KeyData; // r14d
  unsigned int *v13; // rdi
  __int64 v14; // rcx
  ULONG_PTR v15; // rdx
  ULONG_PTR v16; // rcx
  __int64 CellFlat; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  struct _KTHREAD *CurrentThread; // rdi
  struct _KPROCESS *CurrentThreadProcess; // rax
  int v24; // r14d
  __int64 v25; // r8
  bool v26; // r10
  unsigned int *v27; // rdx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // ecx
  unsigned int KeyFlags; // eax
  unsigned int *v34; // rdx
  int v35; // ecx
  __int64 v36; // rdi
  const void **v37; // rax
  unsigned int v38; // eax
  unsigned int *v39; // rdi
  __int64 v40; // rcx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // r8
  unsigned int LayeredKey; // ebx
  __int64 v49; // [rsp+58h] [rbp-130h] BYREF
  unsigned int *v50; // [rsp+60h] [rbp-128h] BYREF
  __int64 v51; // [rsp+68h] [rbp-120h] BYREF
  __int64 v52[2]; // [rsp+70h] [rbp-118h] BYREF
  unsigned int *v53; // [rsp+80h] [rbp-108h] BYREF
  const void **v54; // [rsp+88h] [rbp-100h]
  __int64 v55; // [rsp+90h] [rbp-F8h]
  __int64 v56; // [rsp+98h] [rbp-F0h]
  __int64 v57; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v58; // [rsp+A8h] [rbp-E0h]
  unsigned __int64 v59; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-D0h]
  __int128 v61; // [rsp+C0h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+D0h] [rbp-B8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-A8h] BYREF
  __int128 v64; // [rsp+100h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp-78h] BYREF

  v50 = a4;
  v56 = a1;
  v60 = a1;
  v52[1] = a2;
  v53 = a4;
  v49 = a6;
  v54 = 0LL;
  v10 = 0LL;
  v58 = 0LL;
  *(_OWORD *)P = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v61 = 0LL;
  CmpInitializeDelayDerefContext(&v61);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v11 = *(_QWORD *)(a1 + 8);
  v55 = v11;
  if ( !*(_WORD *)(v11 + 66) )
  {
    if ( !*(_QWORD *)(a1 + 56) && !*(_QWORD *)(a1 + 64) )
    {
      goto LABEL_4;
    }
    CmpLockKcbShared(v11);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
      KeyData = -1073740763;
      if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
      {
        KeyData = -1073741444;
      }
      CmpUnlockKcb(v11);
      goto LABEL_141;
    }
    CmpUnlockKcb(v11);
    v57 = 0LL;
    v51 = 0LL;
    v42 = *(_QWORD *)(a1 + 56);
    v52[0] = v42;
    if ( v42 || *(_QWORD *)(a1 + 64) )
    {
      v43 = *(_QWORD *)(a1 + 8) ^ 1LL;
      if ( (*(_QWORD *)(a1 + 8) & 1) == 0 )
      {
        v43 = *(_QWORD *)(a1 + 8);
      }
      if ( (v42 & 1) != 0 )
      {
        v59 = v42 & 0xFFFFFFFFFFFFFFFEuLL;
        KeyData = CmpTransReferenceTransaction(v42);
        if ( KeyData < 0 )
        {
          v44 = 0LL;
        }
        else
        {
          v57 = *(_QWORD *)(v59 + 16);
          v11 = v55;
          v44 = v52[0];
          if ( v57 )
          {
            KeyData = 0;
          }
          else
          {
            KeyData = -1072103422;
            v57 = v51;
          }
        }
        if ( v44 )
        {
          ObfDereferenceObject((PVOID)(v44 & 0xFFFFFFFFFFFFFFFEuLL));
        }
        v45 = v57;
      }
      else
      {
        v46 = *(_QWORD *)(v43 + 32);
        v47 = *(_QWORD *)(v46 + 4152);
        if ( !v47 )
        {
          KeyData = -1072103419;
          goto LABEL_134;
        }
        KeyData = CmpTransSearchAddTrans(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64), v47, v46, 0, (__int64)&v51);
        v45 = v51;
      }
      if ( KeyData < 0 )
      {
        goto LABEL_141;
      }
      v10 = v45;
      v58 = v45;
      KeyData = 0;
    }
    else
    {
      KeyData = -1072103422;
    }
LABEL_134:
    if ( KeyData >= 0 )
    {
LABEL_4:
      if ( a2 )
      {
        v11 = *(_QWORD *)(a2 + 8);
        v55 = v11;
        CmpLockTwoKcbsShared(*(_QWORD *)(a2 + 8), *(_QWORD *)(a1 + 8));
      }
      else
      {
        CmpLockKcbShared(*(_QWORD *)(a1 + 8));
      }
      if ( a3 != 3 )
      {
        if ( (!a2 || !CmpIsKeyDeletedForKeyBody(a2, v10)) && !CmpIsKeyDeletedForKeyBody(a1, v10) )
        {
          switch ( a3 )
          {
            case 5u:
              *(_DWORD *)v49 = 12;
              if ( a5 < 0xC )
              {
                KeyData = -1073741789;
              }
              else
              {
                KeyFlags = CmGetKeyFlags(v11, v10);
                v34 = v50;
                *v50 = KeyFlags;
                v34[1] = 0;
                v35 = 0;
                if ( *(int *)(v11 + 40) < 0 )
                {
                  v35 = 1;
                  v34[1] = 1;
                }
                if ( (*(_DWORD *)(v11 + 184) & 0x100000) != 0 )
                {
                  v34[1] = v35 | 2;
                }
                v34[2] = (*(_DWORD *)(v11 + 184) >> 4) & 0xF;
                KeyData = 0;
              }
              break;
            case 6u:
              memset(&SubjectContext, 0, sizeof(SubjectContext));
              CurrentThread = KeGetCurrentThread();
              CurrentThreadProcess = PsGetCurrentThreadProcess();
              SeCaptureSubjectContextEx(CurrentThread, CurrentThreadProcess, &SubjectContext);
              v24 = 4;
              *(_DWORD *)v49 = 4;
              if ( a5 < 4 )
              {
                KeyData = -1073741789;
              }
              else
              {
                v25 = v55;
                if ( CmpVEEnabled && (*(_DWORD *)(v55 + 184) & 0x2000000) == 0 && CmpIsKcbInsideVirtualizedHive(v55) )
                {
                  v26 = !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, 0LL);
                  v25 = v55;
                }
                else
                {
                  v26 = 0;
                }
                v27 = v50;
                v28 = v26 | *v50 & 0xFFFFFFFE;
                *v50 = v28;
                v29 = v28 & 0xFFFFFFFD;
                *v27 = v29;
                v30 = v29;
                if ( v26 && (*(_DWORD *)(v25 + 184) & 0x20) == 0 )
                {
                  v30 = v29 | 2;
                  *v27 = v29 | 2;
                }
                if ( !CmpVEEnabled || (*(_DWORD *)(v25 + 184) & 0x1000000) == 0 )
                {
                  v24 = 0;
                }
                v31 = v24 | v30 & 0xFFFFFFFB;
                *v27 = v31;
                v32 = v31 & 0xFFFFFFF7 | (*(_DWORD *)(v25 + 184) >> 22) & 8;
                *v27 = v32;
                *v27 = v32 & 0xFFFFFFEF | (*(_DWORD *)(v25 + 184) >> 19) & 0x10;
                KeyData = 0;
              }
              SeReleaseSubjectContext(&SubjectContext);
              break;
            case 8u:
              *(_DWORD *)v49 = 4;
              if ( a5 >= 4 )
              {
                v19 = *(_QWORD *)(v11 + 32);
                v13 = v50;
                v20 = *v50;
                if ( (*(_DWORD *)(v19 + 4112) & 1) != 0 )
                {
                  v21 = v20 & 0xFFFFFFFE;
                }
                else
                {
                  v21 = v20 | 1;
                }
                *v50 = v21;
                KeyData = 0;
LABEL_17:
                if ( a2 )
                {
                  if ( ((a3 - 3) & 0xFFFFFFFC) != 0 || a3 == 4 )
                  {
                    v40 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 168LL);
                    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL) < v40 )
                    {
                      *(_QWORD *)v13 = v40;
                    }
                  }
                  if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
                  {
                    LODWORD(v52[0]) = 0;
                    v59 = 0LL;
                    LODWORD(v50) = 0;
                    memset(&SubjectContext, 0, sizeof(SubjectContext));
                    v64 = 0LL;
                    if ( (unsigned int)CmpFindSubKeyByNumberFromMergedView(
                                         *(_QWORD *)(a2 + 8),
                                         *(_QWORD *)(a1 + 8),
                                         0xFFFFFFFF,
                                         v10,
                                         (__int64)&v61,
                                         &v59,
                                         (unsigned int *)&v50,
                                         0LL,
                                         v52) == -2147483622 )
                    {
                      if ( a3 == 2 )
                      {
                        v13[5] = v52[0];
                      }
                      else
                      {
                        v13[3] = v52[0];
                      }
                    }
                    if ( (unsigned int)CmEnumerateValueKeyFromMergedView(
                                         a1,
                                         a2,
                                         1,
                                         0xFFFFFFFF,
                                         0,
                                         0LL,
                                         0,
                                         0LL,
                                         (unsigned int *)v52) == -2147483622 )
                    {
                      if ( a3 == 2 )
                      {
                        v13[8] = v52[0];
                      }
                      else
                      {
                        v13[5] = v52[0];
                      }
                    }
                    KeyData = CmpQueryKeyData(
                                *(_QWORD *)(a1 + 8),
                                a3,
                                (__int64)&SubjectContext,
                                0x30u,
                                (_DWORD *)v49,
                                v10);
                    if ( (int)(KeyData + 0x80000000) < 0 || KeyData == -2147483643 )
                    {
                      if ( a3 == 2 )
                      {
                        if ( LODWORD(SubjectContext.ProcessAuditId) > v13[6] )
                        {
                          v13[6] = (unsigned int)SubjectContext.ProcessAuditId;
                        }
                        if ( DWORD1(v64) > v13[9] )
                        {
                          v13[9] = DWORD1(v64);
                        }
                        if ( DWORD2(v64) > v13[10] )
                        {
                          v13[10] = DWORD2(v64);
                        }
                      }
                      else
                      {
                        if ( LODWORD(SubjectContext.PrimaryToken) > v13[4] )
                        {
                          v13[4] = (unsigned int)SubjectContext.PrimaryToken;
                        }
                        if ( LODWORD(SubjectContext.ProcessAuditId) > v13[6] )
                        {
                          v13[6] = (unsigned int)SubjectContext.ProcessAuditId;
                        }
                        if ( HIDWORD(SubjectContext.ProcessAuditId) > v13[7] )
                        {
                          v13[7] = HIDWORD(SubjectContext.ProcessAuditId);
                        }
                      }
                    }
                  }
                }
                else if ( CmpVEEnabled )
                {
                  v14 = *(_QWORD *)(a1 + 8);
                  if ( (*(_DWORD *)(v14 + 184) & 0x1000000) != 0 && ((a3 - 2) & 0xFFFFFFFD) == 0 )
                  {
                    LODWORD(v53) = 0;
                    v57 = 0LL;
                    LODWORD(v49) = 0;
                    KeyData = CmpFindSubKeyByNumberFromMergedView(
                                v14,
                                0LL,
                                0xFFFFFFFF,
                                v10,
                                (__int64)&v61,
                                &v57,
                                (unsigned int *)&v49,
                                0LL,
                                &v53);
                    if ( KeyData == -2147483622 )
                    {
                      if ( a3 == 2 )
                      {
                        v13[5] = (unsigned int)v53;
                      }
                      else
                      {
                        v13[3] = (unsigned int)v53;
                      }
                      KeyData = 0;
                    }
                  }
                }
                goto LABEL_114;
              }
              KeyData = -1073741789;
LABEL_114:
              if ( a2 )
              {
                CmpUnlockTwoKcbs(*(_QWORD *)(a2 + 8), *(_QWORD *)(v60 + 8));
              }
              else
              {
                CmpUnlockKcb(*(_QWORD *)(v60 + 8));
              }
              CmpDrainDelayDerefContext(&v61, 0);
              CmpUnlockRegistry();
              CmpDetachFromRegistryProcess((__int64)&ApcState);
              if ( P[1] )
              {
                ExFreePool(P[1]);
              }
              else if ( v54 )
              {
                CmpFreeTransientPoolWithTag(v54, 0x624E4D43u);
              }
              return (unsigned int)KeyData;
            default:
              v51 = 0xFFFFFFFFLL;
              if ( a3 == 4 )
              {
                KeyData = CmpQueryKeyDataFromCache(v11, 4, (__int64)v50, a5, (_DWORD *)v49, v10);
              }
              else
              {
                v15 = *(unsigned int *)(v11 + 40);
                v16 = *(_QWORD *)(v11 + 32);
                if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v16, v15, &v51);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v16, v15, (__int64)&v51);
                }
                if ( CellFlat )
                {
                  KeyData = CmpQueryKeyDataFromNode(
                              *(_QWORD *)(v11 + 32),
                              CellFlat,
                              a3,
                              (__int64)v50,
                              a5,
                              (_DWORD *)v49,
                              v11,
                              v10);
                  v18 = *(_QWORD *)(v11 + 32);
                  if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v18, (__int64)&v51);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v18, (unsigned int *)&v51);
                  }
                }
                else
                {
                  KeyData = -1073741670;
                }
              }
              break;
          }
LABEL_15:
          if ( KeyData >= 0 )
          {
            v13 = v50;
            goto LABEL_17;
          }
          goto LABEL_114;
        }
        if ( (*(_DWORD *)(a1 + 48) & 1) == 0 )
        {
          KeyData = -1073741444;
          goto LABEL_114;
        }
LABEL_35:
        KeyData = -1073740763;
        goto LABEL_114;
      }
      v36 = *(_QWORD *)(a1 + 8);
      if ( CmpIsKeyDeletedForKeyBody(a1, v10) )
      {
        if ( (*(_DWORD *)(a1 + 48) & 1) != 0 )
        {
          goto LABEL_35;
        }
        KeyData = -1073741444;
      }
      else
      {
        KeyData = 0;
      }
      if ( !*(_QWORD *)(v36 + 80) )
      {
LABEL_36:
        KeyData = -1073741670;
        goto LABEL_114;
      }
      if ( CmpVEEnabled && (*(_DWORD *)(v36 + 184) & 0x1000000) != 0 )
      {
        if ( (int)CmVirtualKCBToRealPath(v36, (UNICODE_STRING *)P) < 0 )
        {
LABEL_101:
          if ( v54 )
          {
            v38 = *(unsigned __int16 *)v54;
            *(_DWORD *)v49 = v38 + 4;
            if ( a5 < 4 )
            {
              KeyData = -1073741789;
            }
            else
            {
              v39 = v50;
              *v50 = v38;
              if ( a5 - 4 < v38 )
              {
                v38 = a5 - 4;
                KeyData = -2147483643;
              }
              memmove(v39 + 1, v54[1], v38);
            }
            goto LABEL_15;
          }
          goto LABEL_36;
        }
        v37 = (const void **)P;
      }
      else
      {
        v37 = (const void **)CmpConstructName(v36);
      }
      v54 = v37;
      goto LABEL_101;
    }
LABEL_141:
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    return (unsigned int)KeyData;
  }
  LayeredKey = CmQueryLayeredKey(a1, a3, a4, a5, (unsigned int *)v49);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return LayeredKey;
}
