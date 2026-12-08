/*
 * XREFs of KiIntSteerEtwEventEnabled
 * Callers:
 *     KeIntSteerPeriodic
 *     KiIntSteerLogMask
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     KiIntSteerLogStatus
 * Callees:
 *     EtwpLevelKeywordEnabled
 */

char __fastcall KiIntSteerEtwEventEnabled(const EVENT_DESCRIPTOR *a1)
{
  char v1; // r9
  unsigned __int64 Keyword; // r8
  __int64 v4; // rcx
  unsigned __int8 v6; // al

  v1 = 0;
  if ( !KiIntSteerEtwHandle )
  {
    return 0;
  }
  Keyword = a1->Keyword;
  v4 = *(_QWORD *)(KiIntSteerEtwHandle + 32);
  if ( *(_DWORD *)(v4 + 96) )
  {
    v6 = *(_BYTE *)(v4 + 100);
    if ( (a1->Level <= v6 || !v6)
      && ((*(_DWORD *)(v4 + 104) & 0x40) != 0 && !Keyword
       || (Keyword & *(_QWORD *)(v4 + 112)) != 0 && (Keyword & *(_QWORD *)(v4 + 120)) == *(_QWORD *)(v4 + 120)) )
    {
      return 1;
    }
  }
  if ( *(_WORD *)(KiIntSteerEtwHandle + 102)
    && EtwpLevelKeywordEnabled(*(_QWORD *)(KiIntSteerEtwHandle + 40) + 96LL, a1->Level, a1->Keyword) )
  {
    return 1;
  }
  return v1;
}
