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
  __int64 v37; // rdx
  __int64 v38; // r8
  const void **v39; // rax
  unsigned int v40; // eax
  unsigned int *v41; // rdi
  __int64 v42; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r9
  __int64 v49; // r8
  unsigned int LayeredKey; // ebx
  __int64 v51; // [rsp+58h] [rbp-130h] BYREF
  unsigned int *v52; // [rsp+60h] [rbp-128h] BYREF
  __int64 v53; // [rsp+68h] [rbp-120h] BYREF
  __int64 v54[2]; // [rsp+70h] [rbp-118h] BYREF
  unsigned int *v55; // [rsp+80h] [rbp-108h] BYREF
  const void **v56; // [rsp+88h] [rbp-100h]
  __int64 v57; // [rsp+90h] [rbp-F8h]
  __int64 v58; // [rsp+98h] [rbp-F0h]
  __int64 v59; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-E0h]
  unsigned __int64 v61; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-D0h]
  __int128 v63; // [rsp+C0h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+D0h] [rbp-B8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+E0h] [rbp-A8h] BYREF
  __int128 v66; // [rsp+100h] [rbp-88h]
  _KAPC_STATE ApcState; // [rsp+110h] [rbp-78h] BYREF

  v52 = a4;
  v58 = a1;
  v62 = a1;
  v54[1] = a2;
  v55 = a4;
  v51 = a6;
  v56 = 0LL;
  v10 = 0LL;
  v60 = 0LL;
  *(_OWORD *)P = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v63 = 0LL;
  CmpInitializeDelayDerefContext(&v63);
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v11 = *(_QWORD *)(a1 + 8);
  v57 = v11;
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
    v59 = 0LL;
    v53 = 0LL;
    v44 = *(_QWORD *)(a1 + 56);
    v54[0] = v44;
    if ( v44 || *(_QWORD *)(a1 + 64) )
    {
      v45 = *(_QWORD *)(a1 + 8) ^ 1LL;
      if ( (*(_QWORD *)(a1 + 8) & 1) == 0 )
      {
        v45 = *(_QWORD *)(a1 + 8);
      }
      if ( (v44 & 1) != 0 )
      {
        v61 = v44 & 0xFFFFFFFFFFFFFFFEuLL;
        KeyData = CmpTransReferenceTransaction(v44, v45);
        if ( KeyData < 0 )
        {
          v46 = 0LL;
        }
        else
        {
          v59 = *(_QWORD *)(v61 + 16);
          v11 = v57;
          v46 = v54[0];
          if ( v59 )
          {
            KeyData = 0;
          }
          else
          {
            KeyData = -1072103422;
            v59 = v53;
          }
        }
        if ( v46 )
        {
          ObfDereferenceObject((PVOID)(v46 & 0xFFFFFFFFFFFFFFFEuLL));
        }
        v47 = v59;
      }
      else
      {
        v48 = *(_QWORD *)(v45 + 32);
        v49 = *(_QWORD *)(v48 + 4152);
        if ( !v49 )
        {
          KeyData = -1072103419;
          goto LABEL_134;
        }
        KeyData = CmpTransSearchAddTrans(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 64), v49, v48, 0, (__int64)&v53);
        v47 = v53;
      }
      if ( KeyData < 0 )
      {
        goto LABEL_141;
      }
      v10 = v47;
      v60 = v47;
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
        v57 = v11;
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
              *(_DWORD *)v51 = 12;
              if ( a5 < 0xC )
              {
                KeyData = -1073741789;
              }
              else
              {
                KeyFlags = CmGetKeyFlags(v11, v10);
                v34 = v52;
                *v52 = KeyFlags;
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
              *(_DWORD *)v51 = 4;
              if ( a5 < 4 )
              {
                KeyData = -1073741789;
              }
              else
              {
                v25 = v57;
                if ( CmpVEEnabled && (*(_DWORD *)(v57 + 184) & 0x2000000) == 0 && CmpIsKcbInsideVirtualizedHive(v57) )
                {
                  v26 = !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, 0LL);
                  v25 = v57;
                }
                else
                {
                  v26 = 0;
                }
                v27 = v52;
                v28 = v26 | *v52 & 0xFFFFFFFE;
                *v52 = v28;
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
              *(_DWORD *)v51 = 4;
              if ( a5 >= 4 )
              {
                v19 = *(_QWORD *)(v11 + 32);
                v13 = v52;
                v20 = *v52;
                if ( (*(_DWORD *)(v19 + 4112) & 1) != 0 )
                {
                  v21 = v20 & 0xFFFFFFFE;
                }
                else
                {
                  v21 = v20 | 1;
                }
                *v52 = v21;
                KeyData = 0;
LABEL_17:
                if ( a2 )
                {
                  if ( ((a3 - 3) & 0xFFFFFFFC) != 0 || a3 == 4 )
                  {
                    v42 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 168LL);
                    if ( *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL) < v42 )
                    {
                      *(_QWORD *)v13 = v42;
                    }
                  }
                  if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
                  {
                    LODWORD(v54[0]) = 0;
                    v61 = 0LL;
                    LODWORD(v52) = 0;
                    memset(&SubjectContext, 0, sizeof(SubjectContext));
                    v66 = 0LL;
                    if ( (unsigned int)CmpFindSubKeyByNumberFromMergedView(
                                         *(_QWORD *)(a2 + 8),
                                         *(_QWORD *)(a1 + 8),
                                         0xFFFFFFFF,
                                         v10,
                                         (__int64)&v63,
                                         &v61,
                                         (unsigned int *)&v52,
                                         0LL,
                                         v54) == -2147483622 )
                    {
                      if ( a3 == 2 )
                      {
                        v13[5] = v54[0];
                      }
                      else
                      {
                        v13[3] = v54[0];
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
                                         (unsigned int *)v54) == -2147483622 )
                    {
                      if ( a3 == 2 )
                      {
                        v13[8] = v54[0];
                      }
                      else
                      {
                        v13[5] = v54[0];
                      }
                    }
                    KeyData = CmpQueryKeyData(
                                *(_QWORD *)(a1 + 8),
                                a3,
                                (__int64)&SubjectContext,
                                0x30u,
                                (_DWORD *)v51,
                                v10);
                    if ( (int)(KeyData + 0x80000000) < 0 || KeyData == -2147483643 )
                    {
                      if ( a3 == 2 )
                      {
                        if ( LODWORD(SubjectContext.ProcessAuditId) > v13[6] )
                        {
                          v13[6] = (unsigned int)SubjectContext.ProcessAuditId;
                        }
                        if ( DWORD1(v66) > v13[9] )
                        {
                          v13[9] = DWORD1(v66);
                        }
                        if ( DWORD2(v66) > v13[10] )
                        {
                          v13[10] = DWORD2(v66);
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
                    LODWORD(v55) = 0;
                    v59 = 0LL;
                    LODWORD(v51) = 0;
                    KeyData = CmpFindSubKeyByNumberFromMergedView(
                                v14,
                                0LL,
                                0xFFFFFFFF,
                                v10,
                                (__int64)&v63,
                                &v59,
                                (unsigned int *)&v51,
                                0LL,
                                &v55);
                    if ( KeyData == -2147483622 )
                    {
                      if ( a3 == 2 )
                      {
                        v13[5] = (unsigned int)v55;
                      }
                      else
                      {
                        v13[3] = (unsigned int)v55;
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
                CmpUnlockTwoKcbs(*(_QWORD *)(a2 + 8), *(_QWORD *)(v62 + 8));
              }
              else
              {
                CmpUnlockKcb(*(_QWORD *)(v62 + 8));
              }
              CmpDrainDelayDerefContext(&v63, 0);
              CmpUnlockRegistry();
              CmpDetachFromRegistryProcess((__int64)&ApcState);
              if ( P[1] )
              {
                ExFreePool(P[1]);
              }
              else if ( v56 )
              {
                CmpFreeTransientPoolWithTag(v56, 0x624E4D43u);
              }
              return (unsigned int)KeyData;
            default:
              v53 = 0xFFFFFFFFLL;
              if ( a3 == 4 )
              {
                KeyData = CmpQueryKeyDataFromCache(v11, 4, (__int64)v52, a5, (_DWORD *)v51, v10);
              }
              else
              {
                v15 = *(unsigned int *)(v11 + 40);
                v16 = *(_QWORD *)(v11 + 32);
                if ( (*(_BYTE *)(v16 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v16, v15, &v53);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v16, v15, (__int64)&v53);
                }
                if ( CellFlat )
                {
                  KeyData = CmpQueryKeyDataFromNode(
                              *(_QWORD *)(v11 + 32),
                              CellFlat,
                              a3,
                              (__int64)v52,
                              a5,
                              (_DWORD *)v51,
                              v11,
                              v10);
                  v18 = *(_QWORD *)(v11 + 32);
                  if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v18, (__int64)&v53);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v18, (unsigned int *)&v53);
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
            v13 = v52;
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
        if ( (int)CmVirtualKCBToRealPath(v36, (UNICODE_STRING *)P, v38) < 0 )
        {
LABEL_101:
          if ( v56 )
          {
            v40 = *(unsigned __int16 *)v56;
            *(_DWORD *)v51 = v40 + 4;
            if ( a5 < 4 )
            {
              KeyData = -1073741789;
            }
            else
            {
              v41 = v52;
              *v52 = v40;
              if ( a5 - 4 < v40 )
              {
                v40 = a5 - 4;
                KeyData = -2147483643;
              }
              memmove(v41 + 1, v56[1], v40);
            }
            goto LABEL_15;
          }
          goto LABEL_36;
        }
        v39 = (const void **)P;
      }
      else
      {
        v39 = (const void **)CmpConstructName(v36, v37, v38);
      }
      v56 = v39;
      goto LABEL_101;
    }
LABEL_141:
    CmpUnlockRegistry();
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    return (unsigned int)KeyData;
  }
  LayeredKey = CmQueryLayeredKey(a1, a3, a4, a5, (unsigned int *)v51);
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return LayeredKey;
}
