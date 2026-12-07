/*
 * XREFs of ?bIsDefault@SURFACE@@QEBA_NXZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall SURFACE::bIsDefault(SURFACE *this, __int64 a2, __int64 a3, __int64 a4)
{
  return this == *(SURFACE **)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4264LL);
}
