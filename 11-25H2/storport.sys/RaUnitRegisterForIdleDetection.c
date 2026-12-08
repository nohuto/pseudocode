/*
 * XREFs of RaUnitRegisterForIdleDetection
 * Callers:
 *     RaUnitStorageEnableIdlePower
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pquuudttqqttq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAllocatePool
 *     RaidIsUnitControlSupported
 *     RaidRegisterForRuntimePowerManagement
 *     RaidSetD3Cold
 *     RaidUnitAdaptiveIdleTimeout
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitIsRegisteredForIdleDetection
 *     RaidUnitPoFxSetDeviceIdleTimeout
 */

__int64 __fastcall RaUnitRegisterForIdleDetection(unsigned __int8 *CallbackContext, __int64 a2)
{
  __int64 v2; // rsi
  int v3; // edi
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // r14
  int v12; // r12d
  int v13; // esi
  int v14; // r13d
  __int64 v15; // r8
  __int64 *v16; // rcx
  unsigned __int8 v18; // al
  __int64 v19; // rcx
  char v20; // di
  SIZE_T v21; // rdx
  __int64 v22; // rax
  char *Pool; // rax
  char *v24; // rsi
  int v25; // ecx
  _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  _DWORD *v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  PVOID *Handle; // [rsp+20h] [rbp-79h]
  unsigned int v34; // [rsp+48h] [rbp-51h]
  int v35; // [rsp+80h] [rbp-19h]
  int v36; // [rsp+84h] [rbp-15h]
  __int128 v37; // [rsp+88h] [rbp-11h] BYREF
  __int64 v38; // [rsp+98h] [rbp-1h]
  __int128 v39; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *((_QWORD *)CallbackContext + 3);
  v3 = 0;
  v36 = 0;
  v35 = -1;
  if ( RuntimePowerDisabled )
  {
    CallbackContext[507] |= 0x20u;
    goto LABEL_12;
  }
  if ( !v2 || (*(_BYTE *)(v2 + 108) & 8) != 0 || *((_DWORD *)CallbackContext + 486) == 1 )
  {
    goto LABEL_24;
  }
  if ( !RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
  {
    if ( RaidUnitIsRegisteredForIdleDetection((__int64)CallbackContext) )
    {
      v3 = -1073741738;
      goto LABEL_12;
    }
    v18 = _interlockedbittestandset((volatile signed __int32 *)CallbackContext + 128, 0);
    v36 = v18;
    if ( !v18 )
    {
      CallbackContext[505] ^= (CallbackContext[505] ^ (4 * (*(_DWORD *)(a2 + 8) >> 1))) & 4;
      if ( RaidIsUnitControlSupported((__int64)CallbackContext, 4) )
      {
        v19 = *((_QWORD *)CallbackContext + 3);
        v39 = 0LL;
        v38 = 0LL;
        v37 = 0LL;
        LOWORD(v39) = 1;
        DWORD1(v39) = 4;
        WORD1(v39) = *(_WORD *)(v19 + 56);
        WORD4(v39) = *((_WORD *)CallbackContext + 52);
        BYTE10(v39) = CallbackContext[106];
        *((_QWORD *)&v37 + 1) = &v39;
        *(_QWORD *)&v37 = 0x1800000001LL;
        LOBYTE(v38) = 1;
        v3 = RaCallMiniportUnitControl(v19 + 376, 4LL, (__int64)&v37);
      }
      if ( *((_QWORD *)CallbackContext + 234) )
      {
LABEL_49:
        if ( v3 >= 0 )
        {
          goto LABEL_50;
        }
LABEL_34:
        CallbackContext[505] &= ~4u;
LABEL_35:
        RaidSetD3Cold(*((_DEVICE_OBJECT **)CallbackContext + 1), (CallbackContext[505] & 4) != 0);
        goto LABEL_12;
      }
      if ( (*(_BYTE *)(v2 + 104) & 0x20) != 0 )
      {
        v20 = 0;
        v21 = 264LL;
        if ( (*(_BYTE *)(v2 + 110) & 0x40) == 0 )
        {
          goto LABEL_40;
        }
      }
      else
      {
        if ( (*(_BYTE *)(v2 + 110) & 0x40) == 0 )
        {
          v3 = -1073741637;
          goto LABEL_34;
        }
        v20 = 0;
      }
      v22 = *(_QWORD *)(v2 + 4960);
      v21 = 264LL;
      if ( v22 && (*(_DWORD *)(v22 + 20) & 0x100) == 0 )
      {
        v20 = 1;
        v21 = 296LL;
      }
LABEL_40:
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v21, 0x4F506152u, *((void **)CallbackContext + 1));
      v24 = Pool;
      if ( Pool )
      {
        v25 = *((_DWORD *)Pool + 8);
        *((_DWORD *)Pool + 4) = 0;
        *((_DWORD *)Pool + 8) = v25 & 0xFFFFFFF1 | 0xA;
        *((_QWORD *)Pool + 11) = Pool + 80;
        *((_QWORD *)Pool + 10) = Pool + 80;
        KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
        *((_QWORD *)v24 + 1) = v24 + 184;
        *((_DWORD *)v24 + 47) = 16;
        *((_DWORD *)v24 + 46) = 1;
        *((_DWORD *)v24 + 48) = 1;
        *((_DWORD *)v24 + 52) = 1;
        *((_DWORD *)v24 + 50) = 1;
        *((_DWORD *)v24 + 51) = 32;
        *(_OWORD *)(v24 + 216) = xmmword_140158A28;
        *((_DWORD *)v24 + 58) = 1;
        *((_DWORD *)v24 + 59) = 32;
        *((_QWORD *)v24 + 30) = 0LL;
        *((_QWORD *)v24 + 31) = 0LL;
        *((_DWORD *)v24 + 64) = -1;
        if ( v20 )
        {
          *((_DWORD *)v24 + 49) |= 0x100u;
          *((_DWORD *)v24 + 52) = 2;
          *((_DWORD *)v24 + 66) = 1;
          *((_DWORD *)v24 + 67) = 32;
          *((_QWORD *)v24 + 34) = 0LL;
          *((_QWORD *)v24 + 35) = 0LL;
          *((_DWORD *)v24 + 72) = -1;
          *((_DWORD *)v24 + 8) |= 0x1000u;
        }
        v3 = RaidRegisterForRuntimePowerManagement(
               *((PDEVICE_OBJECT *)CallbackContext + 1),
               (int *)v24 + 46,
               (__int64)CallbackContext,
               (POHANDLE *)v24);
        if ( v3 >= 0 )
        {
          if ( *(_QWORD *)v24 )
          {
            PoFxSetComponentLatency(*(POHANDLE *)v24, 0, 0xFFFFFFFFFFFFFFFFuLL);
            PoFxSetComponentResidency(*(POHANDLE *)v24, 0, 0xFFFFFFFFFFFFFFFFuLL);
            v26 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)CallbackContext + 233);
            *((_QWORD *)CallbackContext + 234) = v24;
            ExReInitializeRundownProtectionCacheAware(v26);
            CallbackContext[505] |= 0x80u;
LABEL_50:
            *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) ^= (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL)) & 1;
            v27 = *((_DWORD *)CallbackContext + 487);
            v28 = *((_QWORD *)CallbackContext + 234);
            if ( v27 != -1 )
            {
              goto LABEL_58;
            }
            v29 = *(_DWORD **)(v28 + 8);
            if ( *v29 < 2u )
            {
              goto LABEL_57;
            }
            v30 = v29[3];
            if ( (v30 & 0x10) != 0 )
            {
              v27 = v29[4];
              goto LABEL_58;
            }
            if ( *v29 >= 3u && (v30 & 0x20) != 0 )
            {
              v27 = 0;
            }
            else
            {
LABEL_57:
              v27 = 300000;
            }
LABEL_58:
            *(_DWORD *)(v28 + 24) = v27;
            LOBYTE(v28) = 1;
            *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 20LL) = *(_DWORD *)(a2 + 12);
            RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(unsigned int *)(a2 + 12), v28);
            PoFxStartDevicePowerManagement(**((POHANDLE **)CallbackContext + 234));
            v32 = *((_QWORD *)CallbackContext + 234);
            if ( (*(_DWORD *)(v32 + 32) & 0x100) != 0 )
            {
              LOBYTE(v31) = 1;
              PoRegisterCoalescingCallback(
                (__int64)RaidUnitIoCoalescingCallback,
                v31,
                v32 + 104,
                (__int64)CallbackContext);
              PoRegisterPowerSettingCallback(
                *((PDEVICE_OBJECT *)CallbackContext + 1),
                &GUID_ACDC_POWER_SOURCE,
                (PPOWER_SETTING_CALLBACK)RaidUnitPowerSettingCallback,
                CallbackContext,
                (PVOID *)(*((_QWORD *)CallbackContext + 234) + 112LL));
              *(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 120LL) = ExAllocateTimer(
                                                                          (PEXT_CALLBACK)RaidUnitPowerCycleCheck,
                                                                          CallbackContext,
                                                                          0);
              *(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 128LL) = ExAllocateTimer(
                                                                          (PEXT_CALLBACK)RaidUnitEndMaintenanceTime,
                                                                          CallbackContext,
                                                                          0);
            }
            goto LABEL_35;
          }
          v3 = -1073741823;
        }
        ExFreePoolWithTag(v24, 'OPaR');
      }
      else
      {
        v3 = -1073741670;
      }
      goto LABEL_49;
    }
LABEL_24:
    v3 = -1073741823;
    goto LABEL_12;
  }
  v6 = *((_QWORD *)CallbackContext + 234);
  v7 = *(_DWORD *)(a2 + 12);
  if ( v7 != *(_DWORD *)(v6 + 20) )
  {
    *(_DWORD *)(v6 + 20) = v7;
    if ( _bittest((const signed __int32 *)(*((_QWORD *)CallbackContext + 234) + 32LL), 8u) )
    {
      RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
    }
    else
    {
      RaidUnitPoFxSetDeviceIdleTimeout((__int64)CallbackContext, *(unsigned int *)(a2 + 12), 0LL);
    }
  }
  v8 = *((_QWORD *)CallbackContext + 234);
  v9 = *(_DWORD *)(v8 + 32);
  if ( (((unsigned __int8)v9 ^ *(_BYTE *)(a2 + 8)) & 1) != 0 )
  {
    *(_DWORD *)(v8 + 32) = v9 ^ (v9 ^ *(_DWORD *)(a2 + 8)) & 1;
  }
  ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
LABEL_12:
  if ( StorEtwLoggingEnabled )
  {
    v10 = *((_QWORD *)CallbackContext + 3);
    v11 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    if ( v10 )
    {
      v35 = *(_DWORD *)(v10 + 56);
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)CallbackContext) )
    {
      v16 = (__int64 *)*((_QWORD *)CallbackContext + 234);
      v11 = *v16;
      v13 = v16[4] & 1;
      v14 = *((_DWORD *)v16 + 5);
      v12 = *(_DWORD *)(v16[1] + 24);
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
    }
    if ( (byte_140176512 & 0x10) != 0 )
    {
      v34 = (*(_DWORD *)(a2 + 8) >> 1) & 1;
      LODWORD(Handle) = v35;
      McTemplateK0pquuudttqqttq_EtwWriteTransfer(
        *(_DWORD *)(a2 + 8) & 1,
        v34,
        v15,
        v11,
        Handle,
        CallbackContext[104],
        CallbackContext[105],
        CallbackContext[106],
        v3,
        v34,
        *(_DWORD *)(a2 + 8) & 1,
        *(_DWORD *)(a2 + 12),
        v12,
        (CallbackContext[505] >> 2) & 1,
        v13,
        v14);
    }
  }
  if ( !v36 )
  {
    *((_DWORD *)CallbackContext + 128) &= ~1u;
  }
  return (unsigned int)v3;
}
