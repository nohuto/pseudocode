/*
 * XREFs of _FindMemBlockByAddress @ 0x1800A78B0
 * Callers:
 *     WerpUnregisterMemoryBlock @ 0x1800A74C8 (WerpUnregisterMemoryBlock.c)
 * Callees:
 *     WerpCurrentPeb @ 0x1800A7764 (WerpCurrentPeb.c)
 *     WerpValidatePebHeader @ 0x1800A7828 (WerpValidatePebHeader.c)
 */

__int64 __fastcall FindMemBlockByAddress(__int64 a1, _QWORD *a2, _QWORD *a3, int a4)
{
  unsigned int v8; // r12d
  struct _PEB *v9; // rax
  _QWORD *WerRegistrationData; // rbx
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  unsigned __int16 v13; // ax

  if ( a2 )
  {
    v8 = -2147467259;
    v9 = WerpCurrentPeb();
    WerRegistrationData = v9->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader((__int64)v9->WerRegistrationData) >= 0 )
    {
      v11 = (__int64 *)WerRegistrationData[285];
      v12 = 0LL;
      while ( 1 )
      {
        if ( !v11 )
          return (unsigned int)-2147023728;
        if ( (v13 = *((_WORD *)v11 + 4), v13 < 0x4000u) && !a4 || v13 >> 14 == 2 && a4 )
        {
          if ( v11[2] == a1 )
            break;
        }
        v12 = v11;
        v11 = (__int64 *)*v11;
      }
      if ( a3 )
        *a3 = v12;
      *a2 = v11;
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
    }
    return v8;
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
