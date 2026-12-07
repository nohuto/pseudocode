/*
 * XREFs of IoCreateObjectTypes
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     IopCreateIoRingObjectType
 *     memset_0
 *     ObCreateObjectType
 *     ObCreateObjectTypeEx
 *     RtlInitUnicodeString
 */

bool IoCreateObjectTypes()
{
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-49h] BYREF
  _DWORD Src[2]; // [rsp+48h] [rbp-39h] BYREF
  int v3; // [rsp+50h] [rbp-31h]
  __int128 v4; // [rsp+54h] [rbp-2Dh]
  int v5; // [rsp+64h] [rbp-1Dh]
  int v6; // [rsp+6Ch] [rbp-15h]
  int v7; // [rsp+70h] [rbp-11h]
  int v8; // [rsp+74h] [rbp-Dh]
  __int64 (__fastcall *v9)(); // [rsp+88h] [rbp+7h]
  void (__fastcall *v10)(ULONG_PTR); // [rsp+90h] [rbp+Fh]
  void *v11; // [rsp+98h] [rbp+17h]
  __int64 (__fastcall *v12)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char); // [rsp+A0h] [rbp+1Fh]
  __int64 (__fastcall *v13)(struct _FILE_OBJECT *, __int64, UNICODE_STRING *, unsigned int, ULONG *, unsigned __int8); // [rsp+A8h] [rbp+27h]
  int v14; // [rsp+B8h] [rbp+37h]
  int v15; // [rsp+BCh] [rbp+3Bh]

  DestinationString = 0LL;
  memset_0(Src, 0, 0x78uLL);
  BYTE2(Src[0]) |= 4u;
  LOWORD(Src[0]) = 120;
  v4 = (__int128)IopFileMapping;
  v3 = 256;
  v6 = 512;
  v5 = 2032127;
  RtlInitUnicodeString(&DestinationString, L"Adapter");
  if ( (int)ObCreateObjectType(&DestinationString, Src, 0LL, &IoAdapterObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Controller");
  v8 = 72;
  if ( (int)ObCreateObjectType(&DestinationString, Src, 0LL, &IoControllerObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Device");
  HIWORD(Src[0]) |= 0x101u;
  v11 = IopParseDevice;
  v12 = IopGetSetSecurityObject;
  v10 = (void (__fastcall *)(ULONG_PTR))IopDeleteDevice;
  v8 = 336;
  v13 = 0LL;
  if ( (int)ObCreateObjectType(&DestinationString, Src, 0LL, &IoDeviceObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Driver");
  HIBYTE(Src[0]) &= ~1u;
  v10 = (void (__fastcall *)(ULONG_PTR))IopDeleteDriver;
  v8 = 336;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( (VfRuleClasses & 0x10) != 0 )
  {
    BYTE2(Src[0]) |= 0x20u;
  }
  if ( (int)ObCreateObjectType(&DestinationString, Src, 0LL, &IoDriverObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"IoCompletion");
  v3 = 272;
  v9 = IopCloseIoCompletion;
  v5 = 2031619;
  v10 = (void (__fastcall *)(ULONG_PTR))IopDeleteIoCompletion;
  v8 = 80;
  BYTE2(Src[0]) = BYTE2(Src[0]) & 0x7B | 0x80;
  v4 = IopCompletionMapping;
  if ( (int)ObCreateObjectType(&DestinationString, Src, 0LL, &IoCompletionObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"WaitCompletionPacket");
  v8 = 112;
  v9 = (__int64 (__fastcall *)())IopCloseWaitCompletionPacket;
  v3 = 272;
  v5 = 983041;
  BYTE2(Src[0]) = BYTE2(Src[0]) & 0x7B | 4;
  v10 = 0LL;
  v4 = IopWaitCompletionMapping;
  if ( (int)ObCreateObjectType(&DestinationString, Src, 0LL, &IopWaitCompletionPacketObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"File");
  HIBYTE(Src[0]) |= 1u;
  v9 = (__int64 (__fastcall *)())IopCloseFile;
  v7 = 1024;
  v10 = IopDeleteFile;
  v8 = 280;
  v11 = IopParseFile;
  v3 = 304;
  v13 = IopQueryName;
  Src[1] = 1;
  v5 = 2032127;
  BYTE2(Src[0]) = BYTE2(Src[0]) & 0xEB | 0x10;
  v4 = (__int128)IopFileMapping;
  v12 = IopGetSetSecurityObject;
  v14 = 0x10000000;
  v15 = 2097232;
  return (int)ObCreateObjectTypeEx(&DestinationString, Src, 0LL, (__int16 *)0x9B, &IoFileObjectType) >= 0
      && (int)IopCreateIoRingObjectType() >= 0;
}
