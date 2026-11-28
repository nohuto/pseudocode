/*
 * XREFs of SHELL32_GetIconOverlayManager @ 0x1800FE500
 * Callers:
 *     <none>
 * Callees:
 *     IconOverlayManagerInit @ 0x1800FE578 (IconOverlayManagerInit.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHELL32_GetIconOverlayManager(_QWORD *a1)
{
  unsigned int v2; // ebx

  *a1 = 0LL;
  v2 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_180762A00 + 40LL))(
        qword_180762A00,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_180762A00 + 8LL))(qword_180762A00);
    v2 = 0;
    *a1 = qword_180762A00;
  }
  return v2;
}
