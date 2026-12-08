/*
 * XREFs of NtfsCheckExistingFile
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     Feature_2608745784__private_IsEnabledDeviceUsageNoInline
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     memcmp
 *     NtfsAccessCheck
 *     NtfsCheckShareAccess
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCheckForLockConflict
 *     TxfRaiseAndAbortAtTopLevelPriv
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6)
{
  const UNICODE_STRING *v10; // r9
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r14
  __int64 v14; // rbx
  int v16; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v18; // r10
  char v19; // di
  ACCESS_MASK v20; // ecx
  int v21; // r8d
  int v22; // edx
  int v23; // eax
  ULONG v24; // r9d
  char v25; // r15
  signed int v26; // ebx
  int v27; // edi
  __int64 v28; // rcx
  __int64 v29; // rax
  bool v30; // zf
  int v31; // eax
  int v32; // ecx
  int v33; // eax
  NTSTATUS v34; // eax
  NTSTATUS v35; // edi
  bool v36; // sf
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // r8d
  int v42; // eax
  unsigned int v43; // edx
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-64h] BYREF
  ULONG v45; // [rsp+78h] [rbp-60h]
  __int64 v46; // [rsp+80h] [rbp-58h]
  __int64 v47; // [rsp+88h] [rbp-50h]
  __int64 v48; // [rsp+90h] [rbp-48h]
  __int64 v49; // [rsp+98h] [rbp-40h]
  int ShareAccess; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v51; // [rsp+F0h] [rbp+18h]
  char v52; // [rsp+F8h] [rbp+20h]

  v52 = a4;
  v51 = a3;
  v10 = 0LL;
  v11 = 0LL;
  v12 = *(_QWORD *)(a2 + 176);
  v47 = v12;
  v13 = *(_QWORD *)(a2 + 96);
  v48 = v13;
  v14 = *(_QWORD *)(v12 + 8);
  v46 = *(_QWORD *)(v14 + 8);
  if ( (*(_DWORD *)(v13 + 176) & 1) != 0
    && (*(_BYTE *)(v12 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(Context + 428) & 0x80008) == 0
    && (*(_DWORD *)(v14 + 16) & 6) != 0 )
  {
    if ( (*(_DWORD *)(Context + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v49 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 248LL) + 32LL;
      McTemplateU0ppwwpiddd_EtwWriteTransfer(*(_QWORD *)(v13 + 8), &create_c20879, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA519Fu);
    }
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v13 + 176) & 1) != 0 && (*(_BYTE *)(v12 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v12 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA51ADu);
    }
    return 3221225761LL;
  }
  v16 = *(_DWORD *)(v14 + 16) & 0x2000000;
  if ( a3 && a3 != *(_QWORD *)(*(_QWORD *)(v13 + 96) + 240LL) )
  {
    v10 = *(const UNICODE_STRING **)(*(_QWORD *)(a3 + 24) + 184LL);
  }
  NtfsAccessCheck(
    Context,
    a2,
    (__int64 *)v13,
    v10,
    *(PIRP *)(Context + 104),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 104) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  if ( v16
    && ((*(_DWORD *)(v13 + 176) & 1) != 0 && (*(_BYTE *)(v47 + 2) & 0x40) == 0 && !v52
     || (*(_DWORD *)(*(_QWORD *)(v13 + 96) + 4LL) & 0x2000000) != 0) )
  {
    *(_DWORD *)(v46 + 20) &= 0xFFFFFFB9;
  }
  IsEnabledDeviceUsageNoInline = Feature_2608745784__private_IsEnabledDeviceUsageNoInline();
  v18 = v46;
  if ( IsEnabledDeviceUsageNoInline && v16 && *(_DWORD *)(*(_QWORD *)(v13 + 96) + 272LL) )
  {
    *(_DWORD *)(v46 + 20) &= 0xFFFFFEE9;
  }
  if ( a3 )
  {
    v19 = a5;
    if ( (a5 & 2) != 0
      || (v20 = *(_DWORD *)(v18 + 20), (v20 & 0x10027) == 0)
      || (v21 = 0, (*(_BYTE *)(v47 + 26) & 4) != 0) )
    {
      if ( (a5 & 2) == 0 )
      {
        goto LABEL_103;
      }
      v20 = *(_DWORD *)(v18 + 20);
      if ( (v20 & 0x10000) == 0 )
      {
        goto LABEL_103;
      }
      v21 = a5 & 2;
    }
    if ( (*(_DWORD *)(Context + 428) & 0x80008) == 0 )
    {
      GrantedAccess = v20;
      v22 = *(unsigned __int16 *)(v47 + 26);
      ShareAccess = v22;
      v23 = *(_DWORD *)(a2 + 156) & 0x40;
      v24 = 14;
      v45 = 14;
      if ( v21 )
      {
        v22 |= 4u;
        ShareAccess = v22;
        v25 = (v23 != 0) + 8;
      }
      else
      {
        v25 = (v23 != 0) + 4;
        if ( (v20 & 0x10000) != 0 )
        {
          v24 = 46;
          v45 = 46;
          v20 &= ~0x10000u;
          GrantedAccess = v20;
        }
      }
      v26 = NtfsCheckShareAccess(v20, v22, 0LL, v25, 0LL, v51, v24);
      if ( v26 == -1073741757 )
      {
        v27 = v19 & 2;
        a5 = v27;
LABEL_46:
        while ( 2 )
        {
          v28 = v13 + 64;
          do
          {
            if ( v11 )
            {
              v29 = *(_QWORD *)(v11 + 168);
            }
            else
            {
              v28 = v13 + 64;
              v29 = *(_QWORD *)(v13 + 64);
            }
            v11 = v29 - 168;
            v30 = v29 == v28;
            v31 = 0;
            if ( v30 )
            {
              v11 = 0LL;
            }
            if ( !v11 )
            {
              goto LABEL_103;
            }
            v32 = *(_DWORD *)(v11 + 256);
            if ( !v32 || !*(_DWORD *)(v11 + 208) )
            {
              goto LABEL_46;
            }
            if ( v27 )
            {
              if ( !*(_WORD *)(v11 + 264) && v32 == 128 )
              {
                v31 = 1;
              }
              if ( v31 || v32 == 160 )
              {
                goto LABEL_46;
              }
            }
            else
            {
              if ( !*(_WORD *)(v11 + 264) && v32 == 128 )
              {
                v31 = 1;
              }
              if ( !v31 && v32 != 160 )
              {
                goto LABEL_46;
              }
            }
            if ( !v27 )
            {
              break;
            }
            v26 = NtfsCheckShareAccess(GrantedAccess, ShareAccess, 0LL, v25, v11, v51, v45);
            v28 = v13 + 64;
          }
          while ( v26 >= 0 );
          v33 = *(_DWORD *)(v11 + 256);
          if ( (v33 != 128 || *(_WORD *)v11 != 1797)
            && (v33 != 160
             || *(_WORD *)(v11 + 264) != 8
             || memcmp(*(const void **)(v11 + 272), L"$I30", 8uLL)
             || (unsigned __int16)(*(_WORD *)v11 - 1795) > 1u)
            || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0
            || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
          {
LABEL_89:
            if ( v26 )
            {
              return (unsigned int)v26;
            }
            v26 = NtfsCheckShareAccess(GrantedAccess, ShareAccess, 0LL, v25, 0LL, v51, v45);
            if ( NtfsStatusDebugFlags )
            {
              v36 = v26 < 0;
              if ( !v26 )
              {
                goto LABEL_102;
              }
              if ( v26 != 294
                && (unsigned int)(v26 - 298) > 1
                && (unsigned int)v26 < 0xFFFFFFED
                && v26 != -1073741802
                && (unsigned int)(v26 + 2147483643) > 1
                && v26 != -1073741807
                && v26 != 259
                && v26 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v26, 0xA529Eu);
              }
            }
            v36 = v26 < 0;
LABEL_102:
            if ( v36 )
            {
              continue;
            }
            goto LABEL_103;
          }
          break;
        }
        v34 = FsRtlOplockBreakH2(
                (POPLOCK)(v11 + 88),
                *(PIRP *)(Context + 104),
                0x80u,
                (PVOID)Context,
                (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
                &GrantedAccess,
                (PUSHORT)&ShareAccess);
        v35 = v34;
        if ( v34 != STATUS_PENDING )
        {
          if ( v34 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v34 < 0xFFFFFFED
              && v34 != STATUS_MORE_PROCESSING_REQUIRED
              && (unsigned int)(v34 + 2147483643) > 1
              && v34 != STATUS_END_OF_FILE
              && v34 != STATUS_CANT_WAIT )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v34, 0xA5284u);
            }
            v26 = v35;
          }
          v27 = a5;
          goto LABEL_89;
        }
        v26 = 871;
        if ( !NtfsStatusDebugFlags )
        {
          return (unsigned int)v26;
        }
        v41 = 676480;
        goto LABEL_129;
      }
    }
  }
LABEL_103:
  if ( (*(_DWORD *)(Context + 428) & 6) == 0 && ((*(_DWORD *)(v46 + 20) | a6) & 0x10D0116) == 0
    || (*(_DWORD *)(a2 + 156) & 0x400000) == 0 )
  {
    if ( *(_QWORD *)(a2 + 104) )
    {
      v13 = *(_QWORD *)(a2 + 104);
    }
    v42 = TxfCheckForLockConflict(
            Context,
            *(_QWORD *)(a2 + 184),
            v13,
            *(_DWORD *)(v46 + 20) | a6,
            *(unsigned __int16 *)(v47 + 26),
            v52,
            *(_BYTE *)(v47 + 2) & 4);
    v26 = v42;
    if ( v42 >= 0
      || !NtfsStatusDebugFlags
      || (unsigned int)v42 >= 0xFFFFFFED
      || v42 == -1073741802
      || (unsigned int)(v42 + 2147483643) <= 1
      || v42 == -1073741807
      || v42 == -1073741608 )
    {
      return (unsigned int)v26;
    }
    v41 = 676619;
LABEL_129:
    NtfsStatusTraceAndDebugInternal(0LL, v26, v41);
    return (unsigned int)v26;
  }
  v37 = *(_QWORD *)(v13 + 328);
  if ( v37 )
  {
    v38 = *(_QWORD *)(v37 + 24);
    if ( v38 )
    {
      v39 = *(_QWORD *)(v38 + 232);
      if ( v39 )
      {
        if ( v39 != *(_QWORD *)(a2 + 184) )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v38 + 24) + 80LL), 1u);
          v40 = *(_QWORD *)(*(_QWORD *)(v13 + 328) + 24LL);
          if ( (*(_DWORD *)(v40 + 16) & 0x80000) != 0 )
          {
            if ( *(_DWORD *)(v40 + 436) >= 4u )
            {
              v43 = *(_DWORD *)(v40 + 432);
              if ( NtfsStatusDebugFlags
                && v43
                && v43 != 294
                && v43 - 298 > 1
                && v43 < 0xFFFFFFED
                && v43 != -1073741802
                && v43 + 2147483643 > 1
                && v43 != -1073741807
                && v43 != 259
                && v43 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)Context, v43, 0xA52E5u);
              }
              NtfsRaiseStatusInternal(
                Context,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 328) + 24LL) + 432LL),
                0LL,
                0LL,
                676581LL);
            }
            TxfRaiseAndAbortAtTopLevelPriv(Context, v40, 1, 0, 1, -1072103423, "NtfsCheckExistingFile", "Create.c", 223);
          }
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v40 + 24) + 80LL));
        }
      }
    }
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xA52F7u);
  }
  return 3222863873LL;
}
