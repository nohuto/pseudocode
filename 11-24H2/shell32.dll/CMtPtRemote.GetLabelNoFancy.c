/*
 * XREFs of ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CMtPtRemote::GetLabelNoFancy(CMtPtRemote *this, char *a2, unsigned int a3)
{
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    return StringCchCopyW(a2, a3, (char *)(*((_QWORD *)this + 72) + 4LL));
  }
  *(_WORD *)a2 = 0;
  return 2147500037LL;
}
