/*
 * XREFs of PiDrvDbMountNode
 * Callers:
 *     PiPnpRtlObjectActionCallback
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     PiDrvDbFindNode
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbRegisterNode
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PiDrvDbMountNode(PCWSTR Source)
{
  int appended; // ebx
  wchar_t *Buffer; // rdi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  UNICODE_STRING Sourcea; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING v7; // [rsp+50h] [rbp-10h] BYREF
  __int64 v8; // [rsp+88h] [rbp+28h] BYREF

  Sourcea = 0LL;
  v8 = 0LL;
  DestinationString = 0LL;
  v7 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&v7, 0LL);
  RtlInitUnicodeString(&Sourcea, Source);
  if ( (int)PiDrvDbFindNode(&Sourcea, &v8) >= 0 )
  {
    appended = (*(_DWORD *)(v8 + 64) & 1) != 0 ? -1073741790 : 0x40000000;
LABEL_3:
    Buffer = DestinationString.Buffer;
    goto LABEL_4;
  }
  DestinationString.Length = 0;
  DestinationString.MaximumLength = Sourcea.Length + 38;
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(
                                          POOL_FLAG_PAGED,
                                          (unsigned __int16)(Sourcea.Length + 38),
                                          'grtS');
  Buffer = DestinationString.Buffer;
  if ( DestinationString.Buffer )
  {
    appended = RtlAppendUnicodeToString(&DestinationString, L"\\REGISTRY\\MACHINE\\");
    if ( appended < 0 )
    {
      goto LABEL_3;
    }
    appended = RtlAppendUnicodeStringToString(&DestinationString, &Sourcea);
    if ( appended < 0 )
    {
      goto LABEL_3;
    }
    appended = PiDrvDbQueryHiveFileName((__int64)&DestinationString, &v7);
    if ( appended < 0 )
    {
      goto LABEL_3;
    }
    Buffer = DestinationString.Buffer;
    appended = PiDrvDbRegisterNode(Source, 24, 0LL, DestinationString.Buffer, v7.Buffer);
  }
  else
  {
    appended = -1073741670;
  }
LABEL_4:
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  if ( v7.Buffer )
  {
    ExFreePool(v7.Buffer);
  }
  return (unsigned int)appended;
}
