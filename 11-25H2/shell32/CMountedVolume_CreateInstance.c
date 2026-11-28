/*
 * XREFs of CMountedVolume_CreateInstance @ 0x1803EE120
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CMountedVolume@@QEAA@XZ @ 0x1803EDEEC (--0CMountedVolume@@QEAA@XZ.c)
 *     ?Release@CMountedVolume@@UEAAKXZ @ 0x1803EE0C0 (-Release@CMountedVolume@@UEAAKXZ.c)
 */

__int64 __fastcall CMountedVolume_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CMountedVolume *v6; // rax
  CMountedVolume *v7; // rax
  CMountedVolume *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMountedVolume *)operator new(0x220uLL);
  if ( v6 )
  {
    v7 = CMountedVolume::CMountedVolume(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180656DD0, a2, a3);
      CMountedVolume::Release(v8);
    }
  }
  return v5;
}
