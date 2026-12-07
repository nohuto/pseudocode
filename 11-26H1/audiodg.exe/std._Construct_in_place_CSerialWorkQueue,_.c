/*
 * XREFs of ??$_Construct_in_place@VCSerialWorkQueue@@$$V@std@@YAXAEAVCSerialWorkQueue@@@Z
 * Callers:
 *     ??$make_shared@VCSerialWorkQueue@@$$V@std@@YA?AV?$shared_ptr@VCSerialWorkQueue@@@0@XZ
 * Callees:
 *     ??0?$atomic@_N@std@@QEAA@_N@Z
 *     ??0_Mutex_base@std@@QEAA@H@Z
 */

std::_Mutex_base *__fastcall std::_Construct_in_place<CSerialWorkQueue,>(__int64 a1)
{
  __int64 v1; // r8
  std::_Mutex_base *result; // rax
  __int64 v3; // r8
  __int64 v4; // r9

  *(_QWORD *)a1 = 0LL;
  std::atomic<bool>::atomic<bool>((_BYTE *)(a1 + 80));
  result = std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(v1 + 88));
  *(_QWORD *)(v3 + 168) = v4;
  *(_DWORD *)(v3 + 8) = 3;
  *(_QWORD *)(v3 + 16) = v4;
  *(_QWORD *)(v3 + 24) = v4;
  *(_QWORD *)(v3 + 32) = v4;
  *(_QWORD *)(v3 + 40) = v4;
  *(_QWORD *)(v3 + 48) = v4;
  *(_QWORD *)(v3 + 56) = v4;
  *(_DWORD *)(v3 + 64) = v4;
  *(_DWORD *)(v3 + 68) = 1;
  *(_DWORD *)(v3 + 72) = 72;
  return result;
}
