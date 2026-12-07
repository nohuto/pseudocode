/*
 * XREFs of ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 * Callers:
 *     ?bAddPvtData@PFFOBJ@@QEAAHK@Z
 *     ?bFilteredOut@PFEOBJ@@QEAAHPEAU_EFFILTER_INFO@@@Z
 *     ?bNearMatch@MAPPER@@QEAAHAEAVPFEOBJ@@PEAEH@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?GetPFFFromId@@YAPEAVPFF@@PEAVPFT@@IPEAPEAPEAV1@@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 * Callees:
 *     Feature_Servicing_MSRC109103__private_IsEnabledDeviceUsageNoInline
 */

struct tagPvtData *__fastcall PFFOBJ::pPvtDataMatch(PFFOBJ *this, unsigned int *a2)
{
  __int64 i; // rbx
  char v5; // si
  char v6; // bp

  if ( !(unsigned int)Feature_Servicing_MSRC109103__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)this + 152LL);
          i
       && ((*(_DWORD *)(i + 8) & 4) == 0 || *(_DWORD *)(i + 12) != (unsigned int)PsGetCurrentThreadId())
       && *(_DWORD *)(i + 12) != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC);
          i = *(_QWORD *)(i + 16) )
    {
      ;
    }
    return (struct tagPvtData *)i;
  }
  if ( a2 && (*a2 & 4) == 0 )
  {
    v5 = 0;
LABEL_12:
    v6 = 1;
    goto LABEL_13;
  }
  v5 = 1;
  if ( !a2 || (*a2 & 4) == 0 )
  {
    goto LABEL_12;
  }
  v6 = 0;
LABEL_13:
  for ( i = *(_QWORD *)(*(_QWORD *)this + 152LL);
        i
     && (!v5 || (*(_DWORD *)(i + 8) & 4) == 0 || *(_DWORD *)(i + 12) != (unsigned int)PsGetCurrentThreadId())
     && (!v6
      || (*(_DWORD *)(i + 8) & 4) != 0
      || *(_DWORD *)(i + 12) != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC));
        i = *(_QWORD *)(i + 16) )
  {
    ;
  }
  return (struct tagPvtData *)i;
}
