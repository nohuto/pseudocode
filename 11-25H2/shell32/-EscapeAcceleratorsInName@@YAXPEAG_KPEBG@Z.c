/*
 * XREFs of ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x180024948
 * Callers:
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1802AC3CC (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803B7BC0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x180022DD4 (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall EscapeAcceleratorsInName(char *a1, __int64 a2, char *a3)
{
  char *v3; // rbx
  unsigned __int16 *v5; // rax
  void *v6; // r10

  v3 = a3;
  v5 = SHFixAmpersands((const unsigned __int16 *)a3);
  if ( v5 )
    v3 = (char *)v5;
  StringCchCopyW(a1, 260LL, v3);
  if ( v6 )
    LocalFree(v6);
}
