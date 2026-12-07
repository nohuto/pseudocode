/*
 * XREFs of ??1?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAA@XZ
 * Callers:
 *     ??1?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@QEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 */

BOOL __fastcall CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::~CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy(a1);
  }
  return result;
}
