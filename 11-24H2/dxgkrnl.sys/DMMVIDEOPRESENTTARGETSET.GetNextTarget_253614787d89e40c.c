/*
 * XREFs of ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEAAPEAVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 * Callers:
 *     ??1VIDPN_MGR@@UEAA@XZ
 *     ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 *     ?DmmReset@@YAXPEAX@Z
 * Callees:
 *     <none>
 */

struct DMMVIDEOPRESENTTARGET *__fastcall DMMVIDEOPRESENTTARGETSET::GetNextTarget(
        DMMVIDEOPRESENTTARGETSET *this,
        const struct DMMVIDEOPRESENTTARGET *const a2)
{
  DMMVIDEOPRESENTTARGETSET *v4; // rdx
  struct DMMVIDEOPRESENTTARGET *result; // rax

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1067;
  }
  v4 = (DMMVIDEOPRESENTTARGETSET *)*((_QWORD *)a2 + 1);
  result = (DMMVIDEOPRESENTTARGETSET *)((char *)v4 - 8);
  if ( v4 == (DMMVIDEOPRESENTTARGETSET *)((char *)this + 24) )
  {
    return 0LL;
  }
  return result;
}
