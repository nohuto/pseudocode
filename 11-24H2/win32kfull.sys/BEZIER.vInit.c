/*
 * XREFs of ?vInit@BEZIER@@QEAAXPEAU_POINTFIX@@PEAU_RECTFX@@PEB_J@Z
 * Callers:
 *     ?bPenFlatten@WIDEPENOBJ@pathwide@@AEAAHPEAU_POINTFIX@@@Z
 *     ?vNextPoint@LINER@pathwide@@AEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall BEZIER::vInit(BEZIER *this, struct _POINTFIX *a2, struct _RECTFX *a3, const __int64 *a4)
{
  BOOL v7; // eax

  v7 = a4 == gpeqErrorLow && (unsigned int)BEZIER32::bInit((__int64)this, (__int64)a2, 0LL);
  *((_DWORD *)this + 42) = v7;
  if ( !v7 )
  {
    BEZIER64::vInit((__int64)this, (__int64)a2, 0LL, (__int64)a4);
  }
}
