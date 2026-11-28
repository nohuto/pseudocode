/*
 * XREFs of NcsiGetWebProbeConfig @ 0x180195770
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

void __fastcall NcsiGetWebProbeConfig(_DWORD *a1, _DWORD *a2, void *a3, void *a4)
{
  *a1 = 0;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    memset_0(a3, 0, 0x61AuLL);
  if ( a4 )
    memset_0(a4, 0, 0x61AuLL);
  RtlSetLastWin32Error(0x7Fu);
}
