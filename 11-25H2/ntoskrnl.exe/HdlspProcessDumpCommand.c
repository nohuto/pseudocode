/*
 * XREFs of HdlspProcessDumpCommand
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 * Callees:
 *     HdlspPutMore
 *     HdlspPutString
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlInitUnicodeString
 *     RtlTimeToTimeFields
 *     RtlUnicodeStringToAnsiString
 *     sprintf_s
 */

void __fastcall HdlspProcessDumpCommand(char a1)
{
  int v2; // eax
  KIRQL v3; // bl
  PKSPIN_LOCK v4; // rcx
  char *v5; // rax
  unsigned int v6; // r14d
  unsigned int v7; // esi
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  char *v15; // rcx
  TIME_FIELDS TimeFields; // [rsp+40h] [rbp-30h] BYREF
  STRING v17; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  bool v19; // [rsp+A8h] [rbp+38h] BYREF

  *(_DWORD *)(&v17.MaximumLength + 1) = 0;
  TimeFields = 0LL;
  v19 = 0;
  v2 = *((_DWORD *)HeadlessGlobals + 12);
  DestinationString = 0LL;
  if ( (v2 & 2) != 0 )
  {
    v3 = -1;
  }
  else
  {
    v3 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v4 = HeadlessGlobals;
  if ( *((_WORD *)HeadlessGlobals + 49) == 0xFFFF )
  {
LABEL_5:
    if ( v3 == 0xFF )
    {
      return;
    }
    goto LABEL_35;
  }
  v5 = (char *)HeadlessGlobals[3];
  v6 = *((unsigned __int16 *)HeadlessGlobals + 49);
  *((_DWORD *)HeadlessGlobals + 12) &= ~4u;
  v7 = 0;
  v17.Buffer = v5;
  *(_DWORD *)&v17.Length = 5242880;
  while ( 1 )
  {
    v8 = v4[2] + 56LL * v6;
    if ( v3 != 0xFF )
    {
      KeReleaseSpinLock(v4, v3);
    }
    RtlTimeToTimeFields((PLARGE_INTEGER)(v8 + 8), &TimeFields);
    sprintf_s(
      (char *)HeadlessGlobals[3],
      0x50uLL,
      "%02d:%02d:%02d.%03d : ",
      TimeFields.Hour,
      TimeFields.Minute,
      TimeFields.Second,
      TimeFields.Milliseconds);
    HdlspPutString((_BYTE *)HeadlessGlobals[3], v9);
    v10 = *(_QWORD *)(v8 + 48);
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *(_WORD *)(v10 + 2 * v11) );
    if ( v11 >= 0x4F )
    {
      *(_WORD *)(v10 + 158) = 0;
    }
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v8 + 48));
    RtlUnicodeStringToAnsiString(&v17, &DestinationString, 0);
    v3 = (HeadlessGlobals[6] & 2) != 0 ? -1 : KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
    if ( (HeadlessGlobals[6] & 4) != 0 )
    {
      break;
    }
    HdlspPutString((_BYTE *)HeadlessGlobals[3], v12);
    HdlspPutString("\r\n", v13);
    v4 = HeadlessGlobals;
    ++v7;
    if ( v6 == *((unsigned __int16 *)HeadlessGlobals + 48) )
    {
      goto LABEL_5;
    }
    if ( a1 && v7 > 0x14 )
    {
      if ( v3 != 0xFF )
      {
        KeReleaseSpinLock(HeadlessGlobals, v3);
      }
      HdlspPutMore(&v19, v14);
      if ( (HeadlessGlobals[6] & 2) != 0 )
      {
        v3 = -1;
      }
      else
      {
        v3 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
      }
      if ( v19 )
      {
        v15 = "\r\n";
        goto LABEL_33;
      }
      v4 = HeadlessGlobals;
      if ( (HeadlessGlobals[6] & 4) != 0 )
      {
        v15 = "New log entries have been added while waiting, command aborted.\r\n";
        goto LABEL_33;
      }
      v7 = 0;
    }
    v6 = (unsigned __int8)(v6 + 1);
  }
  v15 = "New log entries have been added during dump, command aborted.\r\n";
LABEL_33:
  HdlspPutString(v15, v12);
  if ( v3 != 0xFF )
  {
    v4 = HeadlessGlobals;
LABEL_35:
    KeReleaseSpinLock(v4, v3);
  }
}
