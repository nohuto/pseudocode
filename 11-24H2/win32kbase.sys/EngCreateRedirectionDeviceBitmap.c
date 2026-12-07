/*
 * XREFs of EngCreateRedirectionDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 */

HBITMAP __stdcall EngCreateRedirectionDeviceBitmap(DHSURF dhsurf, SIZEL sizl, ULONG iFormatCompat)
{
  HBITMAP v3; // rbx
  struct _BASEOBJECT *v5[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  CreateDriverSurfMem((__int64)v5, 3, (__int64)dhsurf, *(_QWORD *)&sizl, 0, iFormatCompat, 2048, (void *)0xDEADBEEFLL);
  if ( v5[0] )
  {
    v3 = (HBITMAP)*((_QWORD *)v5[0] + 4);
  }
  SURFMEM::~SURFMEM(v5);
  return v3;
}
