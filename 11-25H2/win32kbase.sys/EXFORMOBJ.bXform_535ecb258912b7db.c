/*
 * XREFs of ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU2@_K@Z
 * Callers:
 *     ?InitXform@DC@@QEAAPEAUMATRIX@@K@Z
 *     ?QuickInitXform@DC@@QEAA?AVEXFORMOBJ@@K@Z
 *     GreIntersectClipRect
 * Callees:
 *     bCvtPts1
 *     EngSetLastError
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

bool __fastcall EXFORMOBJ::bXform(EXFORMOBJ *this, const struct _POINTL *a2, struct _POINTL *a3, __int64 a4)
{
  int v8; // r10d
  int v9; // ebx

  if ( !a4 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  v8 = *(_DWORD *)(*(_QWORD *)this + 32LL) & 0x38;
  if ( ((v8 - 8) & 0xFFFFFFE7) != 0 || v8 == 24 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( a2 != a3 )
  {
    memmove(a3, a2, 8 * a4);
  }
  if ( (*(_BYTE *)(*(_QWORD *)this + 32LL) & 0x43) == 0x43 )
  {
    return 1;
  }
  v9 = bCvtPts1(*(_QWORD *)this, (__int64)a3, a4);
  if ( !v9 )
  {
    EngSetLastError(0x216u);
  }
  return v9 != 0;
}
