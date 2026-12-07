/*
 * XREFs of ?bIsDefault@SURFACE@@QEBA_NXZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SURFACE::bIsDefault(SURFACE *this)
{
  return this == *(SURFACE **)(*(_QWORD *)(W32GetSessionState(this) + 88) + 4264LL);
}
