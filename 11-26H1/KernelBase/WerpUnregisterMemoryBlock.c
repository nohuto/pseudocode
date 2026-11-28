/*
 * XREFs of WerpUnregisterMemoryBlock @ 0x1800A74C8
 * Callers:
 *     WerUnregisterMemoryBlock @ 0x1800A65C0 (WerUnregisterMemoryBlock.c)
 *     WerpRegisterMemoryBlockInternal @ 0x1800A6C40 (WerpRegisterMemoryBlockInternal.c)
 *     WerUnregisterExcludedMemoryBlock @ 0x180136270 (WerUnregisterExcludedMemoryBlock.c)
 * Callees:
 *     _DeleteElement_0 @ 0x1800A69D0 (_DeleteElement_0.c)
 *     WerpCheckOkToRegister @ 0x1800A7678 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x1800A77C4 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 *     _FindMemBlockByAddress @ 0x1800A78B0 (_FindMemBlockByAddress.c)
 */

__int64 __fastcall WerpUnregisterMemoryBlock(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  unsigned int MemBlockByAddress; // ebx
  __int64 v6; // rdi
  const CHAR *v8; // r8
  int v9; // [rsp+20h] [rbp-28h]
  _QWORD *v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2852);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2858);
    return 2147947423LL;
  }
  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    v9 = 2866;
    v8 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_15:
    DbgPrintEx(0x96u, 0, v8, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v9);
    return 2147500037LL;
  }
  MemBlockByAddress = -2147023728;
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v9 = 2872;
    v8 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_15;
  }
  v6 = *(_QWORD *)(v4 + 856);
  if ( v6 && (int)WerpValidatePebHeader(v6) >= 0 )
  {
    MemBlockByAddress = FindMemBlockByAddress(a1, &v11, &v10, a2);
    if ( !MemBlockByAddress )
      MemBlockByAddress = DeleteElement_0(v6, v11, v10);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2882);
  }
  RtlReleasePebLock();
  return MemBlockByAddress;
}
