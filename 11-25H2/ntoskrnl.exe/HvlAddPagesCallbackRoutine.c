/*
 * XREFs of HvlAddPagesCallbackRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HvlpGetPageList
 *     HvlpGetPageListIterator
 *     HvlpStartPageListIteration
 *     IoIsPartialDumpRetry
 */

void __fastcall HvlAddPagesCallbackRoutine(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _QWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  int v5; // eax
  char v6; // dl
  int PageList; // eax
  char *PageListIterator; // rax
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  ReasonSpecificData[3] = 0LL;
  *((_DWORD *)ReasonSpecificData + 2) = 0;
  v9[0] = 0LL;
  v10 = 0;
  if ( Address && (*((_DWORD *)Address + 1) & 1) != 0 && HvlpFallbackScratchPage )
  {
    if ( !*ReasonSpecificData )
    {
      if ( (HvlpForceAllPages & 1) != 0
        || ((v5 = *((_DWORD *)ReasonSpecificData + 3), v5 == 131073) || v5 == 395) && !IoIsPartialDumpRetry() )
      {
        HvlpAllPages = 1;
        v6 = 0;
      }
      else
      {
        HvlpAllPages = 0;
        v6 = 2;
      }
      *ReasonSpecificData = &HvlpCrashdumpIterationState;
      LOBYTE(HvlpCrashdumpIterationState) = 1;
      HvlpStartPageListIteration(1, v6);
    }
    PageList = HvlpGetPageList(1, v9, &v10);
    if ( v10 )
    {
      ReasonSpecificData[3] = v10;
      ReasonSpecificData[2] = v9[0];
      *((_DWORD *)ReasonSpecificData + 2) = 2;
    }
    if ( PageList == 261 )
    {
      *((_DWORD *)ReasonSpecificData + 2) |= 0x80000000;
    }
    else
    {
      PageListIterator = (char *)HvlpGetPageListIterator(1);
      *((_QWORD *)PageListIterator + 1) = 0LL;
      *(_WORD *)PageListIterator = 0;
      *(_WORD *)(PageListIterator + 3) = 0;
      PageListIterator[2] = 0;
      LOBYTE(HvlpCrashdumpIterationState) = 0;
      *ReasonSpecificData = 0LL;
    }
  }
}
