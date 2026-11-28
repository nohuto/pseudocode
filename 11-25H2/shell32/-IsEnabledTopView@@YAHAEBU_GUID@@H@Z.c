/*
 * XREFs of ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x1802CAC18
 * Callers:
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802CB76C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x180319EA0 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 */

__int64 __fastcall IsEnabledTopView(struct _GUID *a1, int a2)
{
  _QWORD *v2; // rcx
  unsigned int v3; // r8d

  if ( !a2 || _(a1, &TOPVIEWID_ByFolder) || _(v2, TOPVIEWID_SearchByDateModified) )
    return 1;
  return v3;
}
