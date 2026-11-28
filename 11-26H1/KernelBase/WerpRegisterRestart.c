/*
 * XREFs of WerpRegisterRestart @ 0x1800A8AFC
 * Callers:
 *     RegisterApplicationRestart @ 0x1800A8840 (RegisterApplicationRestart.c)
 *     UnregisterApplicationRestart @ 0x1800A89C0 (UnregisterApplicationRestart.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     StringCopyWorkerW @ 0x1800A8640 (StringCopyWorkerW.c)
 */

__int64 __fastcall WerpRegisterRestart(STRSAFE_PCNZWCH pszSrc, int a2)
{
  struct _PEB *v4; // rbx
  int inited; // edi
  __int64 WerRegistrationData; // rbx
  size_t *v7; // r8
  unsigned __int64 v8; // rax
  const CHAR *v10; // r8
  size_t v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]

  v4 = WerpCurrentPeb();
  if ( v4 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        2600);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (__int64)v4->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        if ( pszSrc )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( pszSrc[v8] );
          if ( v8 >= 0x400 )
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI/%u:%u: ERROR Too long restart command line passed\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              2632);
            inited = -2147024809;
          }
          else
          {
            inited = StringCopyWorkerW((STRSAFE_LPWSTR)(WerRegistrationData + 168), 0x400uLL, v7, pszSrc, v11);
            *(_DWORD *)(WerRegistrationData + 36) = inited >= 0;
            *(_DWORD *)(WerRegistrationData + 32) = a2;
          }
        }
        else
        {
          *(_DWORD *)(WerRegistrationData + 36) = 0;
          *(_WORD *)(WerRegistrationData + 168) = 0;
        }
      }
      else
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          2616);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    v12 = 2606;
    v10 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
  }
  else
  {
    v12 = 2594;
    v10 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
  }
  DbgPrintEx(0x96u, 0, v10, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v12);
  return 2147500037LL;
}
