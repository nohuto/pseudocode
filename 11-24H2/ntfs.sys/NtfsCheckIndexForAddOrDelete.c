/*
 * XREFs of NtfsCheckIndexForAddOrDelete
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 * Callees:
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAccessCheck
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, PIRP a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v8; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  UCHAR MajorFunction; // al
  char RequestorMode; // bl
  unsigned int v12; // esi
  __int64 v13; // rax
  __int64 v14; // r15
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v16; // edx
  ULONG Options; // r8d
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
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( !CurrentStackLocation->MajorFunction )
    {
      goto LABEL_3;
    }
    switch ( MajorFunction )
    {
      case 0xDu:
        if ( a2->RequestorMode || CurrentStackLocation->MinorFunction != 4 )
        {
LABEL_30:
          RequestorMode = 1;
          break;
        }
        RequestorMode = 0;
        break;
      case 6u:
        Options = CurrentStackLocation->Parameters.Create.Options;
        v18 = Options - 10;
        if ( (unsigned int)v18 > 0x3E || (v19 = 0x4080000000000003LL, !_bittest64(&v19, v18)) )
        {
          if ( Options != 71 )
          {
            goto LABEL_4;
          }
LABEL_3:
          if ( (CurrentStackLocation->Flags & 1) == 0 )
          {
LABEL_4:
            RequestorMode = a2->RequestorMode;
            break;
          }
          goto LABEL_30;
        }
        RequestorMode = (CurrentStackLocation->Flags & 1) == 0;
        break;
      case 5u:
        if ( CurrentStackLocation->Parameters.Create.Options != 71 )
        {
          goto LABEL_4;
        }
        RequestorMode = 1;
        if ( (CurrentStackLocation->Flags & 1) == 0 )
        {
          goto LABEL_4;
        }
        break;
      default:
        goto LABEL_4;
    }
  }
  else
  {
    RequestorMode = ExGetPreviousMode();
  }
  v12 = a4 & 0xFFFFFFB9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
  {
    v12 = a4;
  }
  if ( v12 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
    {
      NtfsLoadSecurityDescriptor((_LIST_ENTRY *)a1, a3);
    }
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    v8 = 1;
    v13 = *(_QWORD *)(a1 + 392);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 232);
    }
    else
    {
      v14 = 0LL;
    }
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             (_LIST_ENTRY *)a1,
                             v14,
                             a3,
                             *(_QWORD *)(a1 + 200),
                             1u,
                             1,
                             v12,
                             0,
                             (__int64)v21,
                             (__int64)FileObjectGenericMapping,
                             RequestorMode,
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
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x1F0F1Au);
        v16 = v22;
      }
      NtfsRaiseStatusInternal(a1, v16, 0LL, 0LL, 2035482LL);
    }
  }
  if ( v8 )
  {
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
  }
}
