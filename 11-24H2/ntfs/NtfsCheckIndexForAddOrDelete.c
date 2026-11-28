/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x140192674
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x140192270 (TxfAccessCheck.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v8; // r14
  char *v9; // rcx
  char v10; // al
  char PreviousMode; // bl
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // r15
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  int v16; // edx
  int v17; // r8d
  unsigned __int64 v18; // rax
  __int64 v19; // r9
  int v20; // [rsp+84h] [rbp-34h] BYREF
  _QWORD v21[6]; // [rsp+88h] [rbp-30h] BYREF
  unsigned int v22; // [rsp+C8h] [rbp+10h] BYREF

  v20 = 0;
  v22 = 0;
  v8 = 0;
  v21[0] = 0LL;
  if ( a2 )
  {
    v9 = *(char **)(a2 + 184);
    v10 = *v9;
    if ( !*v9 )
      goto LABEL_3;
    switch ( v10 )
    {
      case 13:
        if ( *(_BYTE *)(a2 + 64) || v9[1] != 4 )
        {
LABEL_30:
          PreviousMode = 1;
          break;
        }
        PreviousMode = 0;
        break;
      case 6:
        v17 = *((_DWORD *)v9 + 4);
        v18 = (unsigned int)(v17 - 10);
        if ( (unsigned int)v18 > 0x3E || (v19 = 0x4080000000000003LL, !_bittest64(&v19, v18)) )
        {
          if ( v17 != 71 )
            goto LABEL_4;
LABEL_3:
          if ( (v9[2] & 1) == 0 )
          {
LABEL_4:
            PreviousMode = *(_BYTE *)(a2 + 64);
            break;
          }
          goto LABEL_30;
        }
        PreviousMode = (v9[2] & 1) == 0;
        break;
      case 5:
        if ( *((_DWORD *)v9 + 4) != 71 )
          goto LABEL_4;
        PreviousMode = 1;
        if ( (v9[2] & 1) == 0 )
          goto LABEL_4;
        break;
      default:
        goto LABEL_4;
    }
  }
  else
  {
    PreviousMode = ExGetPreviousMode();
  }
  v12 = a4 & 0xFFFFFFB9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
    v12 = a4;
  if ( v12 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    v8 = 1;
    v13 = *(_QWORD *)(a1 + 392);
    if ( v13 )
      v14 = *(_QWORD *)(v13 + 232);
    else
      v14 = 0LL;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             v14,
                             a3,
                             *(_QWORD *)(a1 + 200),
                             1u,
                             1,
                             v12,
                             0,
                             (__int64)v21,
                             (unsigned __int64)FileObjectGenericMapping,
                             PreviousMode,
                             (__int64)&v20,
                             0LL,
                             (__int64)&v22,
                             0LL) )
    {
      v16 = v22;
      if ( NtfsStatusDebugFlags
        && v22 != 294
        && v22
        && v22 - 298 > 1
        && v22 < 0xFFFFFFED
        && v22 != -1073741608
        && v22 != -1073741802
        && v22 != -1073741807
        && v22 + 2147483643 > 1
        && v22 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x1F0F1Au);
        v16 = v22;
      }
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 2035482LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
}
