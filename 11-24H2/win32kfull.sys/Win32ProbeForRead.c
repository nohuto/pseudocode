/*
 * XREFs of ?Win32ProbeForRead@@YAXPEAX_KK@Z
 * Callers:
 *     ?CaptureUsermodeParameters@GetTrueTypeFileRequest@@UEAAXPEAX@Z
 *     ?CaptureUsermodeParameters@QueryGlyphAttrsRequest@@UEAAXPEAX@Z
 *     ?FntCacheAllocate@UmfdFontCacheEntry@@SA_NPEAEIIW4FontDriverType@@@Z
 * Callees:
 *     <none>
 */

void __fastcall Win32ProbeForRead(void *a1, __int64 a2, int a3)
{
  if ( a2 )
  {
    if ( ((a3 - 1) & (unsigned int)a1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
}
