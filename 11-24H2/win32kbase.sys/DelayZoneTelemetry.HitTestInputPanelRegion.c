/*
 * XREFs of ?HitTestInputPanelRegion@DelayZoneTelemetry@@AEAA_NUtagPOINT@@@Z
 * Callers:
 *     ?UpdatePointerAndDelayZoneInfo@DelayZoneTelemetry@@QEAAXW4CDelayZoneTelemetryContactArea@@UCDelayZonePanelTelemetryData@@PEBUtagPOINTER_INFO@@K@Z
 * Callees:
 *     GreDeleteFastMutex
 *     PtInRect
 */

char __fastcall DelayZoneTelemetry::HitTestInputPanelRegion(DelayZoneTelemetry *this, POINT a2)
{
  const RECT *v2; // rsi
  char v3; // bp
  const RECT *v4; // rdi
  bool v7; // zf
  __int64 v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // rdx

  v2 = (const RECT *)((char *)this + 12288);
  v3 = 0;
  v4 = (const RECT *)*((_QWORD *)this + 1536);
  if ( v4 == (const RECT *)((char *)this + 12288) )
  {
    return 0;
  }
  do
  {
    v7 = !PtInRect(v4 + 1, a2);
    v9 = *(_QWORD *)&v4->left;
    if ( !v7 )
    {
      v3 = 1;
    }
    v4 = *(const RECT **)&v4->left;
    if ( *(_QWORD *)(v9 + 8) != v8 || (v10 = *(_QWORD **)(v8 + 8), *v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
    GreDeleteFastMutex((char *)v8);
  }
  while ( v4 != v2 );
  return v3;
}
