/*
 * XREFs of ??1CreateObjectHandler@@UEAA@XZ @ 0x180347FE4
 * Callers:
 *     ??_GCreateObjectHandler@@UEAAPEAXI@Z @ 0x1803480C0 (--_GCreateObjectHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z @ 0x180347EF8 (--$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z.c)
 */

void __fastcall CreateObjectHandler::~CreateObjectHandler(CreateObjectHandler *this)
{
  *(_QWORD *)this = &CreateObjectHandler::`vftable';
  CoCreateInstanceAsSystemTelemetry::ObjectHandlerMetrics<unsigned __int64 &,unsigned __int64 &>(
    (int *)this + 4,
    (int *)this + 6);
  *((_DWORD *)this + 3) = -1073741823;
}
