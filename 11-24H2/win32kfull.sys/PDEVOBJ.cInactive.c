/*
 * XREFs of ?cInactive@PDEVOBJ@@QEAAII@Z
 * Callers:
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?prfntDeactivateEudcRFONTs@@YAXPEBQEAVPFE@@PEAU_LIST_ENTRY@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 * Callees:
 *     <none>
 */

__int64 __fastcall PDEVOBJ::cInactive(PDEVOBJ *this, unsigned int a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 3512) + 1552LL) = a2;
  }
  else
  {
    *(_DWORD *)(v2 + 1552) = a2;
  }
  return a2;
}
