/*
 * XREFs of CmpMachineHiveListInitialize
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     __security_check_cookie
 *     CmpBuildMachineHiveMountPoint
 *     CmpQueryHiveRedirectionFileList
 *     ExAllocatePool2
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     RtlAppendUnicodeToString
 */

void CmpMachineHiveListInitialize()
{
  unsigned int i; // edi
  wchar_t **v1; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v3; // rbp
  _OWORD *v4; // rbx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-B8h] BYREF
  char v6; // [rsp+40h] [rbp-A8h] BYREF

  for ( i = 0; i < 7; ++i )
  {
    v1 = &CmpMachineHiveList[23 * i];
    KeInitializeEvent((PRKEVENT)(v1 + 8), NotificationEvent, 0);
    KeInitializeEvent((PRKEVENT)(v1 + 11), SynchronizationEvent, 0);
    *(_QWORD *)&ValueName.Length = 0x800000LL;
    ValueName.Buffer = (wchar_t *)&v6;
    CmpBuildMachineHiveMountPoint(i, &ValueName);
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, '26MC');
    v3 = Pool2;
    if ( !Pool2 )
    {
      KeBugCheckEx(0x74u, 2uLL, 5uLL, i, 0LL);
    }
    v4 = v1 + 21;
    *(_OWORD *)(v1 + 21) = 0LL;
    *((_WORD *)v1 + 85) = 128;
    v1[22] = Pool2;
    if ( !CmpQueryHiveRedirectionFileList(&ValueName, (PUNICODE_STRING)(v1 + 21)) || *(_WORD *)v4 == 2 )
    {
      *v4 = 0LL;
      *((_WORD *)v1 + 85) = 128;
      v1[22] = v3;
      RtlAppendUnicodeToString((PUNICODE_STRING)(v1 + 21), L"\\SystemRoot\\System32\\Config\\");
      RtlAppendUnicodeToString((PUNICODE_STRING)(v1 + 21), *v1);
    }
  }
}
