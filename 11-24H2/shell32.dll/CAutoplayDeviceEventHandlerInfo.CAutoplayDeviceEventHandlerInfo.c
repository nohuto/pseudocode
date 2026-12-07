/*
 * XREFs of ??0CAutoplayDeviceEventHandlerInfo@@IEAA@XZ
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance
 * Callees:
 *     <none>
 */

CAutoplayDeviceEventHandlerInfo *__fastcall CAutoplayDeviceEventHandlerInfo::CAutoplayDeviceEventHandlerInfo(
        CAutoplayDeviceEventHandlerInfo *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CAutoplayDeviceEventHandlerInfo::`vftable';
  return this;
}
