/*
 * XREFs of _FindMemBlockByAddress @ 0x18008B280
 * Callers:
 *     WerpUnregisterMemoryBlock @ 0x18008AEAC (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B13C (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x18008B1FC (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindMemBlockByAddress(__int64 a1, _QWORD *a2, _QWORD *a3, int a4)
{
  struct _PEB *v8; // rax
  _QWORD *WerRegistrationData; // rdi
  __int64 *v10; // rcx
  __int64 *v11; // rdx
  __int16 v12; // ax

  if ( a2 )
  {
    v8 = WerpCurrentPeb();
    WerRegistrationData = v8->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((__int64)v8->WerRegistrationData) >= 0 )
    {
      v10 = (__int64 *)WerRegistrationData[285];
      v11 = 0LL;
      while ( 1 )
      {
        if ( !v10 )
          return (unsigned int)-2147023728;
        if ( ((v12 = *((_WORD *)v10 + 4) >> 14) == 0 && !a4 || v12 == 2 && a4) && v10[2] == a1 )
          break;
        v11 = v10;
        v10 = (__int64 *)*v10;
      }
      if ( a3 )
        *a3 = v11;
      *a2 = v10;
      return 0;
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        1087);
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1075);
    return 2147942487LL;
  }
}
