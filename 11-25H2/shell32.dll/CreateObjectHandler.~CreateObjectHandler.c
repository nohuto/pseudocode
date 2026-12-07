/*
 * XREFs of ??1CreateObjectHandler@@UEAA@XZ
 * Callers:
 *     ??_GCreateObjectHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??$ObjectHandlerMetrics@AEA_KAEA_K@CoCreateInstanceAsSystemTelemetry@@SAXAEA_K0@Z
 */

void __fastcall CreateObjectHandler::~CreateObjectHandler(CreateObjectHandler *this)
{
  *(_QWORD *)this = &CreateObjectHandler::`vftable';
  CoCreateInstanceAsSystemTelemetry::ObjectHandlerMetrics<unsigned __int64 &,unsigned __int64 &>(
    (int *)this + 4,
    (int *)this + 6);
  *((_DWORD *)this + 3) = -1073741823;
}
