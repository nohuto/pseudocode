/*
 * XREFs of ?SetNodeUsageTelemetryTimer@DXGGLOBAL@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGGLOBAL@@QEAAJXZ
 *     ?NodeUsageTelemetryThread@DXGGLOBAL@@CAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::SetNodeUsageTelemetryTimer(DXGGLOBAL *this)
{
  KeSetTimer(
    (PKTIMER)((char *)this + 305800),
    (LARGE_INTEGER)(-10000000LL * *((int *)this + 76488)),
    (PKDPC)((char *)this + 305864));
}
