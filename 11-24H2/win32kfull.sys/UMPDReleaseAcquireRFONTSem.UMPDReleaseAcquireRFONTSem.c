/*
 * XREFs of ??0UMPDReleaseAcquireRFONTSem@@QEAA@PEAVSURFACE@@PEAU_FONTOBJ@@H@Z
 * Callers:
 *     EngTextOut
 * Callees:
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 */

UMPDReleaseAcquireRFONTSem *__fastcall UMPDReleaseAcquireRFONTSem::UMPDReleaseAcquireRFONTSem(
        UMPDReleaseAcquireRFONTSem *this,
        struct SURFACE *a2,
        struct _FONTOBJ *a3,
        int a4)
{
  char *v4; // rax
  void **v5; // rdi
  struct RFONTOBJ *v7; // rcx
  __int64 v8; // rax

  *(_DWORD *)this = 0;
  v4 = (char *)this + 12;
  *((_DWORD *)this + 1) = 0;
  v5 = (void **)((char *)this + 56);
  *((_DWORD *)this + 2) = 0;
  v7 = (UMPDReleaseAcquireRFONTSem *)((char *)this + 64);
  *v5 = v4;
  *(_QWORD *)v7 = a3;
  v8 = *((_QWORD *)a2 + 6);
  if ( v8 && (*(_DWORD *)(v8 + 40) & 0x8000) != 0 && a4 )
  {
    *(_DWORD *)this = UMPDReleaseRFONTSem(v7, 0LL, (unsigned int *)this + 1, (unsigned int *)this + 2, v5);
  }
  return this;
}
