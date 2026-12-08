/*
 * XREFs of vMakeInactiveHelper
 * Callers:
 *     ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 *     vUnlinkAllEudcRFONTsAndPFEsWorker
 *     vUnlinkEudcRFONTsAndPFEsWorker
 *     vUnlinkEudcRFONTsWorker
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 */

void __fastcall vMakeInactiveHelper(_LIST_ENTRY *a1)
{
  _LIST_ENTRY *Flink; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( a1->Flink )
    {
      Flink = a1->Flink;
      RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)&Flink, 0LL);
      a1->Flink = 0LL;
      Flink = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&Flink);
    }
  }
}
