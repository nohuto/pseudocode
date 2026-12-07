/*
 * XREFs of ?DodGetScanLine@ADAPTER_DISPLAY@@QEAAJIPEAU_DXGKARG_GETSCANLINE@@@Z
 * Callers:
 *     DxgkGetScanLine
 * Callees:
 *     ?DdiGetScanLine@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?GetScanLineEmulation@BLTQUEUE@@QEAAXPEAIPEAE@Z
 */

__int64 __fastcall ADAPTER_DISPLAY::DodGetScanLine(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        struct _DXGKARG_GETSCANLINE *a3)
{
  __int64 v3; // r9
  unsigned int v4; // ebx

  v3 = *((_QWORD *)this + 58);
  v4 = 0;
  if ( !v3 )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v3 + 96) )
  {
    return (unsigned int)ADAPTER_DISPLAY::DdiGetScanLine(*(ADAPTER_DISPLAY **)(v3 + 88), a3, (__int64)a3);
  }
  else
  {
    BLTQUEUE::GetScanLineEmulation(
      (struct _KTHREAD **)(*(_QWORD *)(v3 + 8) + 3040LL * a2),
      &a3->ScanLine,
      &a3->InVerticalBlank);
  }
  return v4;
}
