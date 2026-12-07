/*
 * XREFs of RaidPauseUnitQueue
 * Callers:
 *     RaidUnitTestDeviceQueue
 *     RaUnitRequestPowerUp
 *     RaUnitRequestPowerUpForPLDR
 *     RaUnitStartResetIo
 *     StorPortCompleteRequest
 *     StorPortPauseDevice
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidPauseDeviceQueue
 */

__int64 __fastcall RaidPauseUnitQueue(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int8 v3; // cl
  int v4; // eax
  int v5; // r8d
  int v6; // ecx
  __int64 result; // rax
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r11
  unsigned int v11; // r9d
  __int64 v12; // r10
  __int64 v13; // rcx
  KIRQL v14; // di
  __int64 v15; // rdx
  char v16; // al
  char v17; // cl
  char v18; // al
  __int64 v19; // rcx
  _OWORD v20[2]; // [rsp+20h] [rbp-40h] BYREF
  __int128 v21; // [rsp+40h] [rbp-20h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  RaidPauseDeviceQueue(a1 + 720);
  memset(v20, 0, sizeof(v20));
  v22 = 0LL;
  v21 = 0LL;
  if ( *(_QWORD *)(a1 + 32) && RaidIsUnitControlSupported(a1, 31) )
  {
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 32) + 84LL);
    v15 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)&v20[0] = 0x3800000038LL;
    v16 = *(_BYTE *)(a1 + 105);
    DWORD2(v20[0]) = 2;
    WORD4(v21) = 1;
    HIDWORD(v21) = 4;
    WORD5(v21) = *(_WORD *)(v15 + 56);
    v17 = *(_BYTE *)(a1 + 104);
    BYTE1(v22) = v16;
    v18 = *(_BYTE *)(a1 + 106);
    LOBYTE(v22) = v17;
    BYTE2(v22) = v18;
    if ( *(_DWORD *)v15 == 1094997074 )
    {
      v19 = v15 + 376;
    }
    else if ( *(_DWORD *)v15 == 1314275652 )
    {
      v19 = v15 + 168;
    }
    else
    {
      v19 = 0LL;
    }
    RaCallMiniportUnitControl(v19, 31LL, (__int64)v20);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 32) + 24LL), v14);
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v3 = *(_BYTE *)(v2 + 56);
  }
  else
  {
    v3 = -1;
  }
  v4 = *(_DWORD *)(a1 + 104);
  v5 = (unsigned __int8)v4 | (v3 << 8);
  v6 = BYTE2(v4);
  result = qword_140175460;
  v8 = v6 | (((unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104)) | (v5 << 8)) << 8);
  if ( (qword_140175460 & 0x200) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 24);
    v10 = *(int *)(a1 + 744);
    if ( v9 )
    {
      if ( *(_DWORD *)v9 != 1314275652 )
      {
        v11 = *(_DWORD *)(v9 + 4932);
        if ( v11 )
        {
          v12 = *(_QWORD *)(v9 + 4936);
          if ( v12 )
          {
            v13 = v12 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(v9 + 4928)) % v11);
            *(_DWORD *)v13 = 4;
            *(_QWORD *)(v13 + 32) = 0LL;
            *(_QWORD *)(v13 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            result = v8;
            *(_QWORD *)(v13 + 16) = v8;
            *(_QWORD *)(v13 + 8) = retaddr;
            *(_QWORD *)(v13 + 24) = v10;
          }
        }
      }
    }
  }
  return result;
}
