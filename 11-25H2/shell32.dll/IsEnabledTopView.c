/*
 * XREFs of ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z
 * Callees:
 *     __
 */

__int64 __fastcall IsEnabledTopView(struct _GUID *a1, int a2)
{
  _QWORD *v2; // rcx
  unsigned int v3; // r8d

  if ( !a2 || _(a1, &TOPVIEWID_ByFolder) || _(v2, TOPVIEWID_SearchByDateModified) )
  {
    return 1;
  }
  return v3;
}
