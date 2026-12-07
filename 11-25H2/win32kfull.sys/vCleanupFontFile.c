/*
 * XREFs of ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?vPFFC_DeleteAndCleanup@PFFOBJ@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall vCleanupFontFile(struct PFFCLEANUP *a1)
{
  if ( *((_QWORD *)a1 + 1) )
  {
    if ( !*((_QWORD *)a1 + 2) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1 + 3048LL))(*((_QWORD *)a1 + 1));
    }
  }
}
