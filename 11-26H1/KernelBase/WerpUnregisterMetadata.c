/*
 * XREFs of WerpUnregisterMetadata @ 0x1800A83A0
 * Callers:
 *     WerpRegisterMetadata @ 0x1800A65FC (WerpRegisterMetadata.c)
 *     WerUnregisterCustomMetadata @ 0x180136260 (WerUnregisterCustomMetadata.c)
 * Callees:
 *     _DeleteElement @ 0x1800A5370 (_DeleteElement.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     _FindMetadataByKey @ 0x1800A869C (_FindMetadataByKey.c)
 */

__int64 __fastcall WerpUnregisterMetadata(__int64 a1)
{
  struct _PEB *v2; // rdi
  unsigned int MetadataByKey; // ebx
  __int64 WerRegistrationData; // rdi
  const CHAR *v6; // r8
  int v7; // [rsp+20h] [rbp-18h]
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1767);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1773);
    return 2147947423LL;
  }
  v2 = WerpCurrentPeb();
  if ( !v2 )
  {
    v7 = 1781;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_13:
    DbgPrintEx(0x96u, 0, v6, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v7);
    return 2147500037LL;
  }
  MetadataByKey = -2147023728;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v7 = 1787;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_13;
  }
  WerRegistrationData = (__int64)v2->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    MetadataByKey = FindMetadataByKey(a1, &v9, &v8);
    if ( !MetadataByKey )
      MetadataByKey = DeleteElement(WerRegistrationData, v9, v8);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1797);
  }
  RtlReleasePebLock();
  return MetadataByKey;
}
