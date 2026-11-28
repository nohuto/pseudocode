/*
 * XREFs of ??0CAutoplayDeviceEventHandlerInfo@@IEAA@XZ @ 0x1803F6AE4
 * Callers:
 *     CAutoplayDeviceEventHandlerInfo_CreateInstance @ 0x1803FC430 (CAutoplayDeviceEventHandlerInfo_CreateInstance.c)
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
