/*
 * XREFs of DpiMiracastHandleStopSessionDone
 * Callers:
 *     DxgkHandleMiracastEscape
 * Callees:
 *     DpiMiracastEtwLogStopMiracastSessionStage
 *     DpiMiracastTearDownAssociation
 */

void __fastcall DpiMiracastHandleStopSessionDone(char *P, unsigned int *a2, __int64 a3)
{
  DpiMiracastEtwLogStopMiracastSessionStage((__int64)P, 0, a3);
  if ( (a2[1] & 0x80000000) == 0 )
  {
    *((_DWORD *)P + 169) = a2[6];
  }
  else
  {
    WdLogSingleEntry1(2LL, (int)a2[1]);
    WdLogGlobalForLineNumber = 2333;
  }
  DpiMiracastTearDownAssociation(P, *a2, a2[3], *((_BYTE *)a2 + 20) == 0 ? 0x80 : 0, 0);
}
