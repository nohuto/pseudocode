/*
 * XREFs of PoClearTransitionMarker
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     __security_check_cookie
 *     ExIsSoftBoot
 *     PopAcquireRwLockExclusive
 *     PopRecordLongPowerButtonPressDetected
 *     PopReleaseRwLock
 *     RtlComputeCrc32
 *     RtlInitializeBootStatusDataBlackBox
 *     RtlLockBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlUnlockBootStatusData
 */

__int64 PoClearTransitionMarker()
{
  unsigned int v0; // ebx
  char v1; // di
  ULONG32 v2; // eax
  char v4; // [rsp+20h] [rbp-19h] BYREF
  HANDLE FileHandle; // [rsp+28h] [rbp-11h] BYREF
  int v6; // [rsp+30h] [rbp-9h] BYREF
  __int128 *v7; // [rsp+38h] [rbp-1h]
  int v8; // [rsp+40h] [rbp+7h]
  int v9; // [rsp+48h] [rbp+Fh]
  __int128 *v10; // [rsp+50h] [rbp+17h]
  int v11; // [rsp+58h] [rbp+1Fh]
  int v12; // [rsp+60h] [rbp+27h]
  char *v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+70h] [rbp+37h]

  FileHandle = 0LL;
  v4 = 0;
  if ( RtlLockBootStatusData(&FileHandle) >= 0 )
  {
    RtlInitializeBootStatusDataBlackBox(FileHandle);
    RtlUnlockBootStatusData(FileHandle);
  }
  v6 = 7;
  v7 = &PopBsdPowerTransition;
  v0 = 2;
  v8 = 32;
  v10 = &PopBsdPowerTransitionExtension;
  v1 = 1;
  v9 = 16;
  v11 = 32;
  if ( ExIsSoftBoot() )
  {
    v12 = 5;
    v13 = &v4;
    v1 = 0;
    v0 = 3;
    v14 = 1;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  PopBsdPowerTransition = 0LL;
  BYTE8(PopBsdPowerTransition) = 1;
  xmmword_140E67708 = 0LL;
  PopBsdPowerTransitionExtension = 0LL;
  xmmword_140E67478 = 0LL;
  HIDWORD(xmmword_140E67708) = SharedUserData.BootId;
  BYTE1(PopBsdPowerTransitionExtension) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 1)) & 0xF3;
  BYTE11(PopBsdPowerTransition) = -64;
  dword_140F088EC = 3;
  *(_QWORD *)&xmmword_140E67708 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v2 = RtlComputeCrc32(0, &xmmword_140E67708, 8u);
  BYTE14(PopBsdPowerTransition) &= ~0x10u;
  DWORD2(xmmword_140E67708) = v2;
  RtlpSystemBootStatusRequest(32, (__int64)&v6, v0, 0LL);
  PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  return PopRecordLongPowerButtonPressDetected(0, v1);
}
