/*
 * XREFs of CmpAddRemoveRMLogContainer
 * Callers:
 *     CmpTransWriteLog
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpQueryNameString
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

__int64 __fastcall CmpAddRemoveRMLogContainer(__int64 a1)
{
  ULONG_PTR v2; // rax
  UNICODE_STRING *p_UnicodeString; // r14
  NTSTATUS v4; // ebx
  unsigned int i; // esi
  int v6; // eax
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-9h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp+17h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  UnicodeString.Buffer = 0LL;
  *(_QWORD *)&GuidString.Length = 0LL;
  GuidString.Buffer = 0LL;
  if ( (PVOID)a1 == CmRmSystem )
  {
    v2 = qword_140E09AF0;
    p_UnicodeString = (UNICODE_STRING *)&CmpLogPath;
  }
  else
  {
    v4 = CmpQueryNameString(*(void **)(*(_QWORD *)(a1 + 80) + 1544LL), &UnicodeString);
    if ( v4 < 0 )
    {
      goto LABEL_19;
    }
    v2 = *(_QWORD *)(a1 + 80);
    p_UnicodeString = &UnicodeString;
  }
  v4 = RtlStringFromGUIDEx((PGUID)(*(_QWORD *)(v2 + 64) + 112LL), &GuidString, 1u);
  if ( v4 >= 0 )
  {
    for ( i = *(_DWORD *)(a1 + 68); i < 0x100; ++i )
    {
      v6 = CmpAddRemoveContainerToCLFSLog(
             *(PLOG_FILE_OBJECT *)(a1 + 88),
             p_UnicodeString,
             &GuidString,
             &CmpLogExt,
             &CmpContainerSuffix,
             i,
             (PULONGLONG)(a1 + 72));
      v4 = v6;
      if ( v6 != -1073741771 && v6 != -1073741635 )
      {
        if ( v6 >= 0 )
        {
          ++*(_DWORD *)(a1 + 68);
        }
        goto LABEL_17;
      }
    }
    if ( (unsigned int)dword_140E09F68 > 5 && tlgKeywordOn((__int64)&dword_140E09F68, 1LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, &byte_140057498, 0LL, 0LL, 2, v10);
    }
    v4 = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_17:
  if ( GuidString.Buffer )
  {
    RtlFreeAnsiString(&GuidString);
  }
LABEL_19:
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  return (unsigned int)v4;
}
