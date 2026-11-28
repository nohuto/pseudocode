/*
 * XREFs of WerpSetFlags @ 0x1800A8EBC
 * Callers:
 *     WerSetFlags @ 0x1800A8EB0 (WerSetFlags.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 */

__int64 __fastcall WerpSetFlags(int a1)
{
  struct _PEB *v2; // rdi
  int inited; // ebx
  __int64 WerRegistrationData; // rdi
  const CHAR *v6; // r8
  int v7; // [rsp+20h] [rbp-18h]

  v2 = WerpCurrentPeb();
  if ( v2 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        4094);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (__int64)v2->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        *(_DWORD *)(WerRegistrationData + 2324) = a1;
        inited = 0;
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          4110);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    v7 = 4100;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
  }
  else
  {
    v7 = 4088;
    v6 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
  }
  DbgPrintEx(0x96u, 0, v6, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v7);
  return 2147500037LL;
}
