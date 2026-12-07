/*
 * XREFs of ??0CMonitorTransform@@QEAA@XZ
 * Callers:
 *     ??0CDDARenderTarget@@IEAA@PEAUIDXGIOutputDWM@@AEBVRenderTargetInfo@@@Z
 *     ??0CDDisplayRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CLegacyRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ?HandleDDAArrivalOrDeparture@CRemoteRenderTarget@@UEAAJXZ
 *     ?ProcessUpdateTransform@CRemoteRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REMOTERENDERTARGET_UPDATETRANSFORM@@@Z
 * Callees:
 *     <none>
 */

CMonitorTransform *__fastcall CMonitorTransform::CMonitorTransform(CMonitorTransform *this)
{
  char v1; // al
  char v2; // al
  char v3; // al
  CMonitorTransform *result; // rax

  *(_DWORD *)this = 1065353216;
  *(_QWORD *)((char *)this + 4) = 1065353216LL;
  *(_QWORD *)((char *)this + 12) = 0LL;
  *(_QWORD *)((char *)this + 20) = 0LL;
  *(_QWORD *)((char *)this + 28) = 0LL;
  *(_QWORD *)((char *)this + 36) = 0LL;
  *(_QWORD *)((char *)this + 44) = 0LL;
  *(_QWORD *)((char *)this + 52) = 0LL;
  *(_QWORD *)((char *)this + 60) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 1;
  *((_QWORD *)this + 18) = 1065353216LL;
  *(_QWORD *)((char *)this + 84) = 1065353216LL;
  *(_QWORD *)((char *)this + 92) = 0LL;
  *((_DWORD *)this + 25) = 0;
  *((_QWORD *)this + 13) = 1065353216LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *(_QWORD *)((char *)this + 124) = 1065353216LL;
  *(_QWORD *)((char *)this + 132) = 0LL;
  *((_DWORD *)this + 35) = 0;
  v1 = *((_BYTE *)this + 149);
  *((_BYTE *)this + 148) = -86;
  *((_BYTE *)this + 149) = v1 & 0xC0 | 0x29;
  *(_QWORD *)((char *)this + 212) = 1065353216LL;
  *((_QWORD *)this + 19) = 1065353216LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 42) = 0;
  *(_QWORD *)((char *)this + 172) = 1065353216LL;
  *(_QWORD *)((char *)this + 180) = 0LL;
  *((_DWORD *)this + 47) = 0;
  *((_QWORD *)this + 24) = 1065353216LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  v2 = *((_BYTE *)this + 217);
  *((_BYTE *)this + 216) = -86;
  *((_BYTE *)this + 217) = v2 & 0xC0 | 0x29;
  *((_QWORD *)this + 35) = 1065353216LL;
  *(_QWORD *)((char *)this + 220) = 1065353216LL;
  *(_QWORD *)((char *)this + 228) = 0LL;
  *((_DWORD *)this + 59) = 0;
  *((_QWORD *)this + 30) = 1065353216LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_DWORD *)this + 64) = 0;
  *(_QWORD *)((char *)this + 260) = 1065353216LL;
  *(_QWORD *)((char *)this + 268) = 0LL;
  *((_DWORD *)this + 69) = 0;
  v3 = *((_BYTE *)this + 285);
  *((_BYTE *)this + 284) = -86;
  *((_BYTE *)this + 285) = v3 & 0xC0 | 0x29;
  result = this;
  *((_DWORD *)this + 72) = 256;
  *((_WORD *)this + 146) = 0;
  *((_BYTE *)this + 294) = 0;
  return result;
}
