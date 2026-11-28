/*
 * XREFs of WerpRegisterAppLocalDumpSubpath @ 0x18012C24C
 * Callers:
 *     WerRegisterAppLocalDump @ 0x180136200 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x180136240 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     WerpInitPEBStore @ 0x1800A7A7C (WerpInitPEBStore.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x1800F3DB0 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     _local_unwind_1 @ 0x1801981C1 (_local_unwind_1.c)
 */

__int64 __fastcall WerpRegisterAppLocalDumpSubpath(wchar_t *a1)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // ebx
  struct _PEB *v5; // rdi
  __int64 WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-68h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+78h] [rbp+10h]

  v8 = &v7;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1941);
    return 2147947423LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1947);
    return 2147500037LL;
  }
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 >= 0x40 )
    return 2147942487LL;
  v4 = -2147467259;
  if ( wcsstr(a1, L"..") )
    return 2147942487LL;
  v5 = WerpCurrentPeb();
  if ( !v5 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1970);
    local_unwind_1(v8, &loc_18012C36F);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1976);
    local_unwind_1(v8, &loc_18012C3C3);
    return 2147500037LL;
  }
  WerRegistrationData = (__int64)v5->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    v9 = StringCchCopyW((wchar_t *)(WerRegistrationData + 40), 0x40uLL, a1);
    if ( v9 < 0 )
    {
      local_unwind_1(v8, &loc_18012C410);
      return (unsigned int)v9;
    }
    v4 = 0;
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1984);
  }
  RtlReleasePebLock();
  return v4;
}
