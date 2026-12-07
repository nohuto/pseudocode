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

void __fastcall vMakeInactiveHelper(__int64 *a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    if ( *a1 )
    {
      v2 = *a1;
      RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)&v2, 0LL);
      *a1 = 0LL;
      v2 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v2);
    }
  }
}
