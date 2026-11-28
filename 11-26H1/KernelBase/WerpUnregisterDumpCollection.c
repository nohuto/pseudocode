/*
 * XREFs of WerpUnregisterDumpCollection @ 0x180125AD4
 * Callers:
 *     WerUnregisterAdditionalProcess @ 0x180136230 (WerUnregisterAdditionalProcess.c)
 *     WerpRegisterDumpCollection @ 0x18015FC84 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     _FindDumpCollectionByPid @ 0x180125C70 (_FindDumpCollectionByPid.c)
 *     _DeleteElement_1 @ 0x180125D60 (_DeleteElement_1.c)
 */

__int64 __fastcall WerpUnregisterDumpCollection(unsigned int a1)
{
  struct _PEB *v3; // rdi
  const CHAR *v4; // r8
  unsigned int DumpCollectionByPid; // ebx
  __int64 WerRegistrationData; // rdi
  int v7; // [rsp+20h] [rbp-18h]
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1685);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1691);
    return 2147947423LL;
  }
  v3 = WerpCurrentPeb();
  if ( !v3 )
  {
    v7 = 1699;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_7:
    DbgPrintEx(0x96u, 0, v4, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v7);
    return 2147500037LL;
  }
  DumpCollectionByPid = -2147023728;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v7 = 1705;
    v4 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_7;
  }
  WerRegistrationData = (__int64)v3->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    DumpCollectionByPid = FindDumpCollectionByPid(a1, &v9, &v8);
    if ( !DumpCollectionByPid )
      DumpCollectionByPid = DeleteElement_1(WerRegistrationData, v9, v8);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1715);
  }
  RtlReleasePebLock();
  return DumpCollectionByPid;
}
