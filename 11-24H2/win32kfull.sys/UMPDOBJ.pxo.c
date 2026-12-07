/*
 * XREFs of ?pxo@UMPDOBJ@@QEAAHPEAPEAU_XFORMOBJ@@@Z
 * Callers:
 *     ?UMPDDrvEscape@@YAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?UMPDDrvQueryDeviceSupport@@YAHPEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_XFORMOBJ@@KKPEAXK3@Z
 * Callees:
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

__int64 __fastcall UMPDOBJ::pxo(UMPDOBJ *this, struct _XFORMOBJ **a2)
{
  int v3; // [rsp+48h] [rbp+10h] BYREF

  if ( !*a2 )
  {
    return 1LL;
  }
  v3 = 0;
  return UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 288), (const void **)a2, 4u, &v3);
}
