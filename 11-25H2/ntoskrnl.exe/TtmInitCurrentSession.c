/*
 * XREFs of TtmInitCurrentSession
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PoRegisterPowerSettingCallback
 *     PsGetSessionIdEx
 *     TtmiCreateTerminal
 *     TtmiLogError
 *     TtmiLogInitCurrentSessionStart
 *     TtmiLogInitCurrentSessionStop
 *     TtmiLogSessionDeviceAssignmentPolicySet
 *     TtmiUpdateActiveTerminalCount
 *     TtmpAcquireSessionLock
 */

__int64 TtmInitCurrentSession()
{
  int SessionId; // edi
  unsigned int v1; // edi
  int v2; // edx
  _DWORD *Pool2; // rax
  __int64 v4; // rbx
  _QWORD *v5; // rax
  int v6; // eax
  int SiloContext; // [rsp+40h] [rbp+8h] BYREF

  TtmiLogInitCurrentSessionStart();
  SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
  TtmpAcquireSessionLock();
  if ( TtmpSession )
  {
    v1 = -1073741637;
    v2 = 1209;
LABEL_3:
    TtmiLogError("TtmInitCurrentSession", v2, -1, v1);
    goto LABEL_13;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x120uLL, 'SmtT');
  v4 = (__int64)Pool2;
  if ( !Pool2 )
  {
    v1 = -1073741670;
    v2 = 1218;
    goto LABEL_3;
  }
  Pool2[2] = 1;
  *Pool2 = SessionId;
  v5 = Pool2 + 10;
  v5[1] = v5;
  *v5 = v5;
  *(_QWORD *)(v4 + 88) = v4 + 80;
  *(_QWORD *)(v4 + 80) = v4 + 80;
  *(_QWORD *)(v4 + 64) = v4 + 72;
  *(_DWORD *)(v4 + 56) = 32;
  *(_DWORD *)(v4 + 112) = 0;
  *(_DWORD *)(v4 + 116) = 0;
  *(_QWORD *)(v4 + 104) = v4 + 96;
  *(_QWORD *)(v4 + 96) = v4 + 96;
  *(_DWORD *)(v4 + 120) = 1;
  *(_QWORD *)(v4 + 136) = v4 + 128;
  *(_QWORD *)(v4 + 128) = v4 + 128;
  *(_QWORD *)(v4 + 152) = v4 + 144;
  *(_QWORD *)(v4 + 144) = v4 + 144;
  *(_QWORD *)(v4 + 168) = v4 + 160;
  *(_QWORD *)(v4 + 160) = v4 + 160;
  *(_QWORD *)(v4 + 184) = v4 + 176;
  *(_QWORD *)(v4 + 176) = v4 + 176;
  *(_DWORD *)(v4 + 4) |= 0x800u;
  TtmiLogSessionDeviceAssignmentPolicySet(1);
  *(_DWORD *)(v4 + 224) = 0;
  *(_QWORD *)(v4 + 192) = 0LL;
  *(_QWORD *)(v4 + 208) = TtmpSessionWorker;
  *(_QWORD *)(v4 + 216) = v4;
  *(_DWORD *)(v4 + 4) |= 8u;
  *(_DWORD *)(v4 + 76) = 1;
  v6 = TtmiCreateTerminal(v4, 2031619, 0, (_QWORD *)(v4 + 24), &SiloContext, (_QWORD *)(v4 + 32));
  v1 = v6;
  if ( v6 >= 0 )
  {
    TtmiUpdateActiveTerminalCount((_DWORD *)v4, 0, 0);
    *(_BYTE *)(v4 + 240) = 1;
    if ( PoRegisterPowerSettingCallback(
           0LL,
           &GUID_VIDEO_DIM_TIMEOUT,
           (PPOWER_SETTING_CALLBACK)TtmpTerminal0PowerSettingCallback,
           (PVOID)v4,
           (PVOID *)(v4 + 248)) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    }
    if ( PoRegisterPowerSettingCallback(
           0LL,
           &GUID_CONSOLE_VIDEO_TIMEOUT,
           (PPOWER_SETTING_CALLBACK)TtmpTerminal0PowerSettingCallback,
           (PVOID)v4,
           (PVOID *)(v4 + 256)) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    }
    *(_DWORD *)(v4 + 272) = 0;
    *(_QWORD *)(v4 + 280) = 0LL;
    *(_DWORD *)(v4 + 276) = 0;
    v1 = 0;
    TtmpSession = v4;
  }
  else
  {
    TtmiLogError("TtmInitCurrentSession", 1291, v6, v6);
    ExFreePoolWithTag((PVOID)v4, 'SmtT');
  }
LABEL_13:
  ExReleaseResourceLite(&TtmpSessionLock);
  KeLeaveCriticalRegion();
  TtmiLogInitCurrentSessionStop(v1);
  return v1;
}
