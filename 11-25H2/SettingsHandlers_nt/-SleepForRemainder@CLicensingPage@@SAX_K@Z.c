/*
 * XREFs of ?SleepForRemainder@CLicensingPage@@SAX_K@Z @ 0x180105CC0
 * Callers:
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1801057EC (-Activate@CLicensingPage@@SAJXZ.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800F5F4C (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

void __fastcall CLicensingPage::SleepForRemainder(__int64 a1)
{
  __int64 v1; // rbp
  DWORD v3; // esi
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // rcx
  int v6; // ebx
  int v7; // edi
  DWORD v8; // ecx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v9 = 0;
  v3 = 0;
  TickCount64 = GetTickCount64();
  v5 = TickCount64 - a1;
  v6 = -2147024362;
  if ( v5 > TickCount64 )
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v1 = v5;
    v7 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 || (int)SafeCastNumber<unsigned __int64,unsigned long>(v1, &v9) < 0 )
    goto LABEL_10;
  if ( v9 <= 0x3E8 || v9 == 0 )
  {
    v3 = 1000 - v9;
    v6 = 0;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  v8 = v3;
  if ( v6 < 0 )
LABEL_10:
    v8 = 1000;
  Sleep(v8);
}
