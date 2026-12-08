/*
 * XREFs of CmpLoadHiveVolatile
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAddToHiveFileList
 *     CmpAllocatePool
 *     CmpConstructNameWithStatus
 *     CmpCopyCompressedName
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpFreeTransientPoolWithTag
 *     CmpLinkHiveToMaster
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpLoadHiveVolatile(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  UNICODE_STRING *v5; // rsi
  BOOLEAN UnloadRundown; // r13
  int v7; // ebx
  __int64 v8; // rdi
  unsigned int v9; // edi
  ULONG v10; // r9d
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v12; // rdi
  int v13; // eax
  __int16 v14; // bx
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // ax
  __int16 v17; // cx
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  ULONG_PTR v21; // [rsp+28h] [rbp-D8h]
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-90h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v26; // [rsp+98h] [rbp-68h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-58h] BYREF
  UUID v29[2]; // [rsp+B8h] [rbp-48h] BYREF
  UUID v30; // [rsp+D8h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v32[27]; // [rsp+100h] [rbp+0h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v23 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  SourceString = 0LL;
  Source = 0LL;
  v5 = 0LL;
  DestinationString = 0LL;
  Uuid = 0LL;
  v30 = 0LL;
  memset(v29, 0, sizeof(v29));
  memset_0(v32, 0, sizeof(v32));
  BugCheckParameter3 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  HvpGetCellContextInitialize((__int64)&v23);
  v26 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v7 = -1073741431;
    goto LABEL_41;
  }
  v7 = CmpUuidCreate(&Uuid);
  if ( v7 >= 0 )
  {
    v7 = CmpUuidCreate(&v30);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(v2 + 32);
      if ( v8 != CmpMasterHive )
      {
        v7 = -1073741811;
        goto LABEL_41;
      }
      *(_QWORD *)&v29[0].Data1 = a2;
      memset(v29[0].Data4, 0, 24);
      v7 = CmpCreateHive(&v26, 2u, 0x8000, 0, 0LL, (__int64)v29, 0LL, 18415617, 0LL, 0LL, 0LL, 0LL, (__int64)v32);
      if ( v7 >= 0 )
      {
        v7 = CmpCreateHive(
               &BugCheckParameter3,
               0,
               1,
               0,
               0LL,
               0LL,
               0LL,
               17956864,
               (__int64)&Uuid,
               (__int64)&v30,
               0LL,
               0LL,
               (__int64)v32);
        if ( v7 >= 0 )
        {
          CmpLockRegistryExclusive();
          v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
          if ( v7 >= 0 )
          {
            if ( *(_BYTE *)(v8 + 2944) == 1 )
            {
              v7 = -1073741431;
            }
            else
            {
              v7 = CmpCopyKeyPartial(
                     v26,
                     *(unsigned int *)(*(_QWORD *)(v26 + 64) + 36LL),
                     BugCheckParameter3,
                     0xFFFFFFFF,
                     2,
                     v21,
                     1,
                     (unsigned int *)&BugCheckParameter4);
              if ( v7 >= 0 )
              {
                v9 = BugCheckParameter4;
                v10 = BugCheckParameter4;
                *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL) = BugCheckParameter4;
                v7 = CmpCopySyncTree(v26, *(_DWORD *)(*(_QWORD *)(v26 + 64) + 36LL), BugCheckParameter3, v10, 2, 0);
                if ( v7 >= 0 )
                {
                  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                  {
                    CellFlat = HvpGetCellFlat(BugCheckParameter3, v9, &v23);
                  }
                  else
                  {
                    CellFlat = HvpGetCellPaged(BugCheckParameter3, v9, (__int64)&v23);
                  }
                  v12 = CellFlat;
                  v13 = CmpConstructNameWithStatus(v2, &SourceString);
                  v5 = (UNICODE_STRING *)SourceString;
                  v7 = v13;
                  if ( v13 >= 0 )
                  {
                    v14 = 2 * *(_WORD *)(v12 + 72);
                    if ( (*(_BYTE *)(v12 + 2) & 0x20) == 0 )
                    {
                      v14 = *(_WORD *)(v12 + 72);
                    }
                    v15 = SourceString->Length + v14 + 2;
                    DestinationString.Buffer = (wchar_t *)CmpAllocatePool(POOL_FLAG_PAGED, v15, 0x20204D43u);
                    if ( DestinationString.Buffer )
                    {
                      DestinationString.MaximumLength = v15;
                      DestinationString.Length = v15;
                      RtlCopyUnicodeString(&DestinationString, v5);
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                      v16 = *(_WORD *)(v12 + 72);
                      if ( (*(_BYTE *)(v12 + 2) & 0x20) != 0 )
                      {
                        CmpCopyCompressedName(
                          (unsigned __int64)&DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1],
                          DestinationString.MaximumLength - DestinationString.Length,
                          v12 + 76,
                          (unsigned __int16)(2 * v16));
                        v17 = 2 * *(_WORD *)(v12 + 72);
                        if ( (*(_BYTE *)(v12 + 2) & 0x20) == 0 )
                        {
                          v17 = *(_WORD *)(v12 + 72);
                        }
                        DestinationString.Length += v17;
                      }
                      else
                      {
                        Source.Buffer = (wchar_t *)(v12 + 76);
                        Source.MaximumLength = v16;
                        Source.Length = v16;
                        RtlAppendUnicodeStringToString(&DestinationString, &Source);
                      }
                      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
                      }
                      else
                      {
                        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v23);
                      }
                      v7 = CmpLinkHiveToMaster(
                             &DestinationString.Length,
                             0LL,
                             BugCheckParameter3,
                             0,
                             0x200u,
                             0,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             1,
                             v32);
                      if ( v7 >= 0 )
                      {
                        CmpAddToHiveFileList(BugCheckParameter3);
                        CmpLockHiveListExclusive();
                        v18 = (_QWORD *)qword_140FDAD30;
                        v19 = (_QWORD *)(BugCheckParameter3 + 1608);
                        if ( *(__int64 **)qword_140FDAD30 != &CmpHiveListHead )
                        {
                          __fastfail(3u);
                        }
                        *v19 = &CmpHiveListHead;
                        v19[1] = v18;
                        *v18 = v19;
                        qword_140FDAD30 = (__int64)v19;
                        CmpUnlockHiveList();
                        if ( !CmpProfileLoaded )
                        {
                          CmpGlobalQuotaAllowed = CmpGlobalQuota;
                          CmpProfileLoaded = 1;
                        }
                        BugCheckParameter3 = 0LL;
                        v7 = 0;
                      }
                      goto LABEL_40;
                    }
                    v7 = -1073741670;
                  }
                  if ( v12 )
                  {
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v23);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v23);
                    }
                  }
                }
              }
            }
          }
LABEL_40:
          CmpUnlockRegistry();
        }
      }
    }
  }
LABEL_41:
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive(BugCheckParameter3);
  }
  if ( v26 )
  {
    CmpDestroyHive(v26);
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( DestinationString.Buffer )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
  }
  if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
  }
  return (unsigned int)v7;
}
