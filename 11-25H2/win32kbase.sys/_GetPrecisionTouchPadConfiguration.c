/*
 * XREFs of _GetPrecisionTouchPadConfiguration
 * Callers:
 *     xxxSystemParametersInfo
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     Feature_TouchpadGestureImprovements2__private_IsEnabledDeviceUsageNoInline
 *     IsLegacyTouchPad
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     TryUpdatePTPConfigFromRegistry
 *     UpdateTPCurrentActiveState
 */

__int64 __fastcall GetPrecisionTouchPadConfiguration(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 i; // rbp
  int v18; // eax
  int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // edx
  unsigned int v30; // edx
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // r8d
  unsigned int v35; // ecx
  unsigned int v36; // r8d
  unsigned int v37; // ecx
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  int v40; // eax
  int v41; // ecx

  if ( a1 && (unsigned int)(*(_DWORD *)a1 - 4) <= 0xFFFFFFFA )
  {
    return 0LL;
  }
  TryUpdatePTPConfigFromRegistry(a1, a2);
  UserSessionState = W32GetUserSessionState(v5, v4);
  v7 = UserSessionState + 17816;
  *(_DWORD *)(UserSessionState + 17828) &= 0xFFFFFFFC;
  *(_DWORD *)(UserSessionState + 17820) = 0;
  v10 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 320);
  *(_DWORD *)(v7 + 44) &= 0xFFFFFFF8;
  v11 = 8 * v10;
  v12 = (8 * v10) & 0xFFFFFF9F;
  *(_DWORD *)(v7 + 12) = v12 ^ (*(_DWORD *)(v7 + 12) ^ v11) & 0xFFFFFF97;
  *(_DWORD *)(v7 + 48) = *(_DWORD *)(v7 + 48) & 0xFFFFFFFC | 1;
  v14 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v12, v13) + 17896) + 1232LL);
  W32AcquirePushLockSharedEx(v14, 0);
  for ( i = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 17896) + 1240LL); i; i = *(_QWORD *)(i + 56) )
  {
    LOBYTE(v18) = IsLegacyTouchPad(i);
    if ( v18 )
    {
      *(_DWORD *)(v7 + 12) |= 2u;
    }
    else if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
    {
      v19 = *(_DWORD *)(v7 + 12) | 1;
      *(_DWORD *)(v7 + 12) = v19;
      v20 = *(_DWORD *)(v7 + 4);
      if ( v20 <= *(_DWORD *)(*(_QWORD *)(i + 480) + 784LL) - 1 )
      {
        v20 = *(_DWORD *)(*(_QWORD *)(i + 480) + 784LL) - 1;
      }
      *(_DWORD *)(v7 + 4) = v20;
      if ( (*(_DWORD *)(i + 184) & 0x400) != 0 )
      {
        v19 |= 0x20u;
        *(_DWORD *)(v7 + 12) = v19;
      }
      if ( (*(_DWORD *)(i + 184) & 0x800) != 0 )
      {
        *(_DWORD *)(v7 + 12) = v19 | 0x40;
      }
      if ( (*(_DWORD *)(i + 184) & 0x1000) != 0 )
      {
        *(_DWORD *)(v7 + 44) |= 1u;
      }
      if ( (*(_DWORD *)(i + 184) & 0x2000) != 0 )
      {
        *(_DWORD *)(v7 + 44) |= 2u;
      }
      if ( (*(_DWORD *)(i + 184) & 0x4000) != 0 )
      {
        *(_DWORD *)(v7 + 44) |= 4u;
      }
      if ( !*(_DWORD *)(*(_QWORD *)(i + 480) + 272LL) )
      {
        *(_DWORD *)(v7 + 48) &= ~1u;
      }
      if ( (unsigned int)Feature_TouchpadGestureImprovements2__private_IsEnabledDeviceUsageNoInline()
        && (*(_DWORD *)(*(_QWORD *)(i + 480) + 368LL) & 0x4000) != 0 )
      {
        *(_DWORD *)(v7 + 48) |= 2u;
      }
      if ( (*(_DWORD *)(i + 184) & 0x8000) != 0 )
      {
        *(_DWORD *)(v7 + 48) |= 2u;
      }
    }
  }
  ExReleasePushLockSharedEx(v14, 0);
  KeLeaveCriticalRegion();
  if ( (*(_DWORD *)(v7 + 12) & 1) == 0 )
  {
    *(_DWORD *)(v7 + 48) &= ~1u;
  }
  UpdateTPCurrentActiveState(v22, v21);
  if ( a1 )
  {
    v23 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 )
    {
      switch ( v23 )
      {
        case 1:
          *(_OWORD *)a1 = *(_OWORD *)v7;
          *(_OWORD *)(a1 + 16) = *(_OWORD *)(v7 + 16);
          *(_QWORD *)(a1 + 32) = *(_QWORD *)(v7 + 32);
          *(_DWORD *)(a1 + 40) = *(_DWORD *)(v7 + 40);
          *(_DWORD *)a1 = 1;
          break;
        case 2:
          *(_OWORD *)a1 = *(_OWORD *)v7;
          *(_OWORD *)(a1 + 16) = *(_OWORD *)(v7 + 16);
          *(_OWORD *)(a1 + 32) = *(_OWORD *)(v7 + 32);
          *(_DWORD *)a1 = 2;
          break;
        case 3:
          *(_OWORD *)a1 = *(_OWORD *)v7;
          *(_OWORD *)(a1 + 16) = *(_OWORD *)(v7 + 16);
          *(_OWORD *)(a1 + 32) = *(_OWORD *)(v7 + 32);
          *(_OWORD *)(a1 + 48) = *(_OWORD *)(v7 + 48);
          *(_DWORD *)a1 = 3;
          break;
        default:
          if ( v23 != -1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 429);
          }
          *(_OWORD *)a1 = *(_OWORD *)v7;
          *(_OWORD *)(a1 + 16) = *(_OWORD *)(v7 + 16);
          *(_OWORD *)(a1 + 32) = *(_OWORD *)(v7 + 32);
          *(_OWORD *)(a1 + 48) = *(_OWORD *)(v7 + 48);
          break;
      }
      if ( *(_DWORD *)(v7 + 20) == 4 )
      {
        v41 = *(_DWORD *)(v7 + 12);
        if ( (v41 & 2) != 0 && (v41 & 1) == 0 )
        {
          *(_DWORD *)(a1 + 20) = 3;
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4) = *(_DWORD *)(v7 + 8);
      v24 = (*(int *)(v7 + 12) >> 3) ^ (*(_DWORD *)(a1 + 12) ^ (*(int *)(v7 + 12) >> 3)) & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 12) = v24;
      v25 = (8 * *(_DWORD *)(v7 + 12)) ^ ((8 * *(_DWORD *)(v7 + 12)) ^ v24) & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 12) = v25;
      v26 = (32 * *(_DWORD *)(v7 + 16)) ^ ((32 * *(_DWORD *)(v7 + 16)) ^ v25) & 0xFFFFFFBF;
      *(_DWORD *)(a1 + 12) = v26;
      v27 = (*(int *)(v7 + 12) >> 1) ^ (*(_DWORD *)(a1 + 20) ^ (*(int *)(v7 + 12) >> 1)) & 0xFFFFFFF7;
      *(_DWORD *)(a1 + 20) = v27;
      v28 = (4 * *(_DWORD *)(v7 + 12)) ^ ((4 * *(_DWORD *)(v7 + 12)) ^ v27) & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 20) = v28;
      v26 &= 0xFFFFFFD9;
      v29 = v28 & 0xFFFFFFDF | (*(_DWORD *)(v7 + 4) >= 4u ? 0x20 : 0);
      *(_DWORD *)(a1 + 20) = v29;
      v30 = (4 * *(_DWORD *)(v7 + 12)) ^ ((4 * *(_DWORD *)(v7 + 12)) ^ v29) & 0xFFFFFF7F;
      *(_DWORD *)(a1 + 20) = v30;
      v31 = *(_DWORD *)(v7 + 12) << 19;
      *(_DWORD *)(a1 + 12) = v26;
      *(_DWORD *)(a1 + 20) = v31 ^ (v31 ^ v30) & 0xFDFFFFFF;
      *(_DWORD *)(a1 + 8) = *(_DWORD *)(v7 + 20);
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(v7 + 24);
      *(_BYTE *)(a1 + 21) = *(_BYTE *)(v7 + 28);
      *(_BYTE *)(a1 + 22) = *(_BYTE *)(v7 + 32);
      v32 = *(_DWORD *)(v7 + 16) ^ (*(_DWORD *)(a1 + 20) ^ *(_DWORD *)(v7 + 16)) & 0xFFFFFFFE;
      *(_DWORD *)(a1 + 20) = v32;
      v33 = (*(_DWORD *)(v7 + 16) << 23) ^ ((*(_DWORD *)(v7 + 16) << 23) ^ v32) & 0xFEFFFFFF;
      *(_DWORD *)(a1 + 20) = v33;
      v34 = (*(_DWORD *)(v7 + 16) << 7) ^ ((*(_DWORD *)(v7 + 16) << 7) ^ v26) & 0xFFFFFDFF;
      *(_DWORD *)(a1 + 12) = v34;
      v35 = (*(int *)(v7 + 16) >> 1) ^ ((*(int *)(v7 + 16) >> 1) ^ v33) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 20) = v35;
      v36 = (*(_DWORD *)(v7 + 16) << 6) ^ ((*(_DWORD *)(v7 + 16) << 6) ^ v34) & 0xFFFFFBFF;
      *(_DWORD *)(a1 + 12) = v36;
      v37 = (*(int *)(v7 + 16) >> 4) ^ ((*(int *)(v7 + 16) >> 4) ^ v35) & 0xFFFFFFFD;
      *(_DWORD *)(a1 + 20) = v37;
      *(_DWORD *)(a1 + 20) = *(_DWORD *)(v7 + 16) ^ (*(_DWORD *)(v7 + 16) ^ v37) & 0xFFFFFFBF;
      v38 = *(_DWORD *)(v7 + 16) ^ (*(_DWORD *)(v7 + 16) ^ v36) & 0xFFFFFF7F;
      *(_DWORD *)(a1 + 12) = v38;
      v39 = *(_DWORD *)(v7 + 16) ^ (*(_DWORD *)(v7 + 16) ^ v38) & 0xFFFFFEFF;
      *(_DWORD *)(a1 + 12) = v39;
      *(_DWORD *)(a1 + 12) = (*(int *)(v7 + 16) >> 6) ^ ((*(int *)(v7 + 16) >> 6) ^ v39) & 0xFFFFFFF7;
      if ( *(_DWORD *)(v7 + 20) == 4 )
      {
        v40 = *(_DWORD *)(v7 + 12);
        if ( (v40 & 2) != 0 && (v40 & 1) == 0 )
        {
          *(_DWORD *)(a1 + 8) = 3;
        }
      }
    }
  }
  return 1LL;
}
