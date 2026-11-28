/*
 * XREFs of ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x18015C5A0
 * Callers:
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x18015C830 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CIDLTreeTraversor@@QEAA@XZ @ 0x1802C8028 (--1CIDLTreeTraversor@@QEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180427168 (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x1804C3430 (--1CLegacyViewState@@QEAA@XZ.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18015C8C4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 */

__int64 __fastcall CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy();
  return result;
}
