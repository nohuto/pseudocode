/*
 * XREFs of _SetPrecisionTouchPadConfiguration
 * Callers:
 *     UnpackTouchpadSettings
 *     xxxSystemParametersInfo
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     BroadcastSettingsUpdateToAllContainers
 *     CBaseInput::ForEachDevice__lambda_9d50b6ce85389275c74fabfa068561d6___
 *     Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline
 *     IsValidMouseSensitivity
 *     memset
 *     ResetAccelerationCurves
 *     UpdateTPCurrentActiveState
 *     WriteSettingValues
 */

_BOOL8 __fastcall SetPrecisionTouchPadConfiguration(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rdx
  unsigned int v9; // r12d
  unsigned int v10; // r13d
  unsigned int v11; // r14d
  __int128 v12; // xmm0
  bool v13; // cf
  unsigned int v14; // esi
  unsigned int v15; // r15d
  __int64 v16; // r9
  BOOL v17; // edi
  unsigned int v18; // edx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned __int64 *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v31; // [rsp+20h] [rbp-58h]
  __int64 v32; // [rsp+24h] [rbp-54h]
  _OWORD v33[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+C0h] [rbp+48h]
  int v35; // [rsp+C8h] [rbp+50h]
  unsigned int v36; // [rsp+D0h] [rbp+58h]
  unsigned int v37; // [rsp+D8h] [rbp+60h]

  v35 = a2;
  v3 = W32GetUserSessionState(a1, a2) + 18752;
  v6 = W32GetUserSessionState(v5, v4) + 17816;
  if ( a1 )
  {
    v7 = *(_DWORD *)a1;
    if ( (unsigned int)(*(_DWORD *)a1 - 4) > 0xFFFFFFFA )
    {
      memset(v33, 0, sizeof(v33));
      if ( v7 )
      {
        v12 = *(_OWORD *)(a1 + 32);
        v33[1] = *(_OWORD *)(a1 + 16);
        v10 = HIDWORD(v33[1]);
        v9 = DWORD2(v33[1]);
        v33[2] = v12;
        v34 = v12;
        v33[3] = *(_OWORD *)(a1 + 48);
        v13 = v7 < 3;
        v11 = v33[1];
        if ( !v13 )
        {
          v14 = v33[3];
          v32 = *(_QWORD *)((char *)&v33[3] + 4);
          v31 = DWORD2(v33[2]);
          v37 = DWORD1(v33[2]);
          v36 = DWORD1(v33[1]);
          goto LABEL_18;
        }
        v31 = DWORD2(v33[2]);
        v37 = DWORD1(v33[2]);
        v36 = DWORD1(v33[1]);
      }
      else
      {
        v9 = *(_DWORD *)(a1 + 16);
        v10 = *(char *)(a1 + 21);
        v36 = *(_DWORD *)(a1 + 8);
        v34 = *(char *)(a1 + 22);
        v11 = v33[1] & 0xFFFFFC00 | *(_DWORD *)(a1 + 20) & 0x41 | *(_DWORD *)(a1 + 12) & 0x180 | (2
                                                                                                * (*(_DWORD *)(a1 + 20) & 4 | (8 * (*(_DWORD *)(a1 + 20) & 2 | (4 * (*(_DWORD *)(a1 + 12) & 8)))))) | ((*(_DWORD *)(a1 + 12) & 0x400 | ((*(_DWORD *)(a1 + 12) & 0x200 | (*(int *)(a1 + 20) >> 16) & 0x100u) >> 1)) >> 6);
        v37 = *(_DWORD *)(v6 + 36);
        v31 = *(_DWORD *)(v6 + 40);
      }
      if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
      {
        v32 = *(_QWORD *)(v6 + 52);
      }
      else
      {
        v32 = *(_QWORD *)((char *)&v33[3] + 4);
      }
      if ( (unsigned int)Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = v33[3] & 0xFFFFFFF7 | *(_DWORD *)(v6 + 48) & 8;
      }
      else
      {
        v14 = v33[3];
      }
      if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        v14 = v14 & 0xFFFFFFFB | *(_DWORD *)(v6 + 48) & 4;
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 = *(_DWORD *)(v6 + 60);
        goto LABEL_19;
      }
LABEL_18:
      v15 = HIDWORD(v33[3]);
LABEL_19:
      *(_DWORD *)(v3 + 12) = *(_DWORD *)(v6 + 20);
      if ( v36 > 4 )
      {
        v36 = *(_DWORD *)(v6 + 20);
      }
      else
      {
        *(_DWORD *)(v3 + 12) = v36;
      }
      *(_DWORD *)(v3 + 28) = *(_DWORD *)(v6 + 24);
      if ( IsValidMouseSensitivity(v9, v8) )
      {
        *(_DWORD *)(v3 + 28) = v9;
      }
      else
      {
        v9 = *(_DWORD *)(v6 + 24);
      }
      *(_DWORD *)(v3 + 44) = *(_DWORD *)(v6 + 28);
      if ( v10 > 0x64 )
      {
        v10 = *(_DWORD *)(v6 + 28);
      }
      else
      {
        *(_DWORD *)(v3 + 44) = v10;
      }
      *(_DWORD *)(v3 + 60) = *(_DWORD *)(v6 + 32);
      if ( v34 > 0x64 )
      {
        v34 = *(_DWORD *)(v6 + 32);
      }
      else
      {
        *(_DWORD *)(v3 + 60) = v34;
      }
      *(_DWORD *)(v3 + 236) = *(_DWORD *)(v6 + 36);
      if ( v37 > 0x64 )
      {
        v37 = *(_DWORD *)(v6 + 36);
      }
      else
      {
        *(_DWORD *)(v3 + 236) = v37;
      }
      *(_DWORD *)(v3 + 252) = *(_DWORD *)(v6 + 40);
      if ( v31 > 0x64 )
      {
        v31 = *(_DWORD *)(v6 + 40);
      }
      else
      {
        *(_DWORD *)(v3 + 252) = v31;
      }
      if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 300) = *(_DWORD *)(v6 + 52);
        if ( (unsigned int)v32 > 0x64 )
        {
          LODWORD(v32) = *(_DWORD *)(v6 + 52);
        }
        else
        {
          *(_DWORD *)(v3 + 300) = v32;
        }
        *(_DWORD *)(v3 + 316) = *(_DWORD *)(v6 + 56);
        if ( HIDWORD(v32) > 0x64 )
        {
          HIDWORD(v32) = *(_DWORD *)(v6 + 56);
        }
        else
        {
          *(_DWORD *)(v3 + 316) = HIDWORD(v32);
        }
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 332) = *(_DWORD *)(v6 + 60);
        if ( v15 > 2 )
        {
          v15 = *(_DWORD *)(v6 + 60);
        }
        else
        {
          *(_DWORD *)(v3 + 332) = v15;
        }
      }
      *(_DWORD *)(v3 + 76) = -(v11 & 1);
      *(_DWORD *)(v3 + 92) = -__CFSHR__(v11, 2);
      *(_DWORD *)(v3 + 108) = -__CFSHR__(v11, 3);
      *(_DWORD *)(v3 + 124) = -__CFSHR__(v11, 4);
      *(_DWORD *)(v3 + 140) = -__CFSHR__(v11, 5);
      *(_DWORD *)(v3 + 156) = -__CFSHR__(v11, 6);
      *(_DWORD *)(v3 + 172) = -__CFSHR__(v11, 7);
      *(_DWORD *)(v3 + 188) = -__CFSHR__(v11, 8);
      *(_DWORD *)(v3 + 204) = -__CFSHR__(v11, 9);
      *(_DWORD *)(v3 + 220) = -__CFSHR__(v11, 10);
      if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 268) = -__CFSHR__(v14, 3);
      }
      if ( (unsigned int)Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v3 + 284) = -__CFSHR__(v14, 4);
      }
      if ( v35 )
      {
        v17 = WriteSettingValues(0LL, (const WCHAR **)v3, 21LL, v16);
        if ( !v17 )
        {
          return v17;
        }
      }
      else
      {
        v17 = 1;
      }
      v18 = *(_DWORD *)(v6 + 16) & 0xFFFFFC02;
      *(_DWORD *)(v6 + 20) = v36;
      *(_DWORD *)(v6 + 36) = v37;
      *(_DWORD *)(v6 + 16) = v11 & 0x3FD | v18;
      *(_DWORD *)(v6 + 40) = v31;
      if ( (unsigned int)Feature_TouchpadGestureSensitivity__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v6 + 52) = v32;
      }
      if ( (unsigned int)Feature_TouchpadBoostedPans__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v6 + 48) = v14 & 8 | *(_DWORD *)(v6 + 48) & 0xFFFFFFF7;
      }
      if ( (unsigned int)Feature_TouchpadAutoPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v6 + 48) = v14 & 4 | *(_DWORD *)(v6 + 48) & 0xFFFFFFFB;
      }
      if ( (unsigned int)Feature_TouchpadSingleFingerPanning__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_DWORD *)(v6 + 60) = v15;
      }
      if ( *(_DWORD *)(v6 + 24) != v9 )
      {
        *(_DWORD *)(v6 + 24) = v9;
        ResetAccelerationCurves(1LL, v19);
      }
      v20 = v34;
      if ( *(_QWORD *)(v6 + 28) != __PAIR64__(v34, v10) || ((*(_BYTE *)(v6 + 16) ^ (unsigned __int8)v11) & 2) != 0 )
      {
        v21 = *(_DWORD *)(v6 + 16) & 0xFFFFFFFD;
        *(_DWORD *)(v6 + 28) = v10;
        *(_DWORD *)(v6 + 32) = v34;
        *(_DWORD *)(v6 + 16) = v11 & 2 | v21;
        v22 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v34, v19) + 17896) + 1232LL);
        W32AcquirePushLockSharedEx(v22, 0);
        UserSessionState = W32GetUserSessionState(v24, v23);
        CBaseInput::ForEachDevice__lambda_9d50b6ce85389275c74fabfa068561d6___(
          *(_QWORD *)(UserSessionState + 17896),
          v26);
        ExReleasePushLockSharedEx(v22, 0);
        KeLeaveCriticalRegion();
      }
      UpdateTPCurrentActiveState(v20, v19);
      BroadcastSettingsUpdateToAllContainers(v28, v27, v29);
      return v17;
    }
  }
  return 0LL;
}
