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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct _BASEOBJECT *v8[3]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0LL;
  CreateDriverSurfMem((__int64)v8, 3, (__int64)dhsurf, *(_QWORD *)&sizl, 0, iFormatCompat, 2048, (void *)0xDEADBEEFLL);
  if ( v8[0] )
  {
    v3 = (HBITMAP)*((_QWORD *)v8[0] + 4);
  }
  SURFMEM::~SURFMEM(v8, v4, v5, v6);
  return v3;
}
