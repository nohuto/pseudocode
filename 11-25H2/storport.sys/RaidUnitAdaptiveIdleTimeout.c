/*
 * XREFs of RaidUnitAdaptiveIdleTimeout
 * Callers:
 *     RaidUnitIoCoalescingCallback
 *     RaidUnitPowerCycleCheck
 *     RaidUnitPowerSettingCallback
 *     RaUnitRegisterForIdleDetection
 *     StorPortUnitIdleCondition
 * Callees:
 *     McTemplateK0quuuqqq_EtwWriteTransfer
 *     McTemplateK0quuuqqtt_EtwWriteTransfer
 */

void __fastcall RaidUnitAdaptiveIdleTimeout(unsigned int *CallbackContext)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  _DWORD *v4; // rsi
  unsigned int v5; // esi
  _EX_TIMER *v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // ebp
  int v9; // edx
  unsigned int v10; // edi
  __int64 v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  ULONGLONG v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r14
  __int64 v24; // rcx
  LONGLONG v25; // rsi
  _EX_TIMER *v26; // rcx

  if ( (CallbackContext[126] & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233)) )
  {
    v3 = *((_QWORD *)CallbackContext + 234);
    if ( (*(_DWORD *)(v3 + 32) & 0x100) != 0 )
    {
      if ( !v3 || (v4 = *(_DWORD **)(v3 + 8)) == 0LL || *v4 != 3 || (v5 = v4[5]) == 0 )
      {
        v5 = 300000;
      }
      v6 = *(_EX_TIMER **)(v3 + 120);
      if ( v6 )
      {
        ExCancelTimer(v6, 0LL);
      }
      v7 = *((_QWORD *)CallbackContext + 234);
      v8 = v5;
      if ( v5 <= *(_DWORD *)(v7 + 20) )
      {
        v8 = *(_DWORD *)(v7 + 20);
      }
      v9 = 0;
      v10 = v8;
      if ( (*(_DWORD *)(v7 + 32) & 0x400) != 0 )
      {
        ++*(_QWORD *)(v7 + 56);
        v20 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)CallbackContext + 420);
        if ( v20 > 0 )
        {
          v21 = v20 / 10000;
          v22 = v20 / 10000 % (unsigned __int64)v5;
          v23 = v20 / 10000 / (unsigned __int64)v5;
          if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
          {
            v24 = CallbackContext[838];
            LOBYTE(v24) = *((_BYTE *)CallbackContext + 106);
            McTemplateK0quuuqqq_EtwWriteTransfer(
              v24,
              v22,
              v2,
              *(_DWORD *)(*((_QWORD *)CallbackContext + 3) + 56LL),
              *((_BYTE *)CallbackContext + 104),
              *((_BYTE *)CallbackContext + 105),
              v24,
              CallbackContext[838],
              v23,
              v5);
          }
          if ( v23 <= CallbackContext[838] )
          {
            ++*(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 48LL);
            v25 = 10000 * (v21 - v5 * (CallbackContext[838] + 1LL));
            if ( !*(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 120LL) )
            {
              *(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 120LL) = ExAllocateTimer(
                                                                          RaidUnitPowerCycleCheck,
                                                                          CallbackContext,
                                                                          0);
            }
            v10 = v8;
            v9 = 1;
            v26 = *(_EX_TIMER **)(*((_QWORD *)CallbackContext + 234) + 120LL);
            if ( v26 )
            {
              ExSetTimer(v26, v25, 0LL, 0LL);
              v9 = 1;
            }
          }
          else
          {
            v10 = 100;
            v9 = 0;
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) = (v9 << 9) | *(_DWORD *)(*((_QWORD *)CallbackContext + 234)
                                                                                     + 32LL) & 0xFFFFFDFF;
      v11 = *((_QWORD *)CallbackContext + 3);
      if ( (*(_BYTE *)(v11 + 110) & 0x40) == 0 )
      {
        if ( v10 == -1 )
        {
          v13 = -1LL;
        }
        else
        {
          v12 = *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 24LL);
          if ( v10 >= v12 )
          {
            v12 = v10;
          }
          v10 = v12;
          v13 = 10000LL * v12;
        }
        v14 = *((_QWORD *)CallbackContext + 234);
        v15 = *(unsigned int *)(v14 + 28);
        if ( v10 == (_DWORD)v15 )
        {
          goto LABEL_20;
        }
        if ( StorEtwLoggingEnabled )
        {
          if ( (byte_140176512 & 0x10) != 0 )
          {
            McTemplateK0quuuqqtt_EtwWriteTransfer(
              (*(_DWORD *)(v14 + 32) >> 10) & 1,
              v15,
              v2,
              *(_DWORD *)(v11 + 56),
              *((_BYTE *)CallbackContext + 104),
              *((_BYTE *)CallbackContext + 105),
              *((_BYTE *)CallbackContext + 106),
              v15,
              v10,
              (*(_DWORD *)(v14 + 32) & 0x400) != 0,
              (*(_DWORD *)(v14 + 32) & 0x800) != 0);
          }
        }
        v19 = v13;
        *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 28LL) = v10;
        goto LABEL_29;
      }
      v16 = *((_QWORD *)CallbackContext + 234);
      v17 = *(unsigned int *)(v11 + 6024);
      v18 = *(unsigned int *)(v16 + 28);
      if ( (_DWORD)v17 != (_DWORD)v18 )
      {
        if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
        {
          McTemplateK0quuuqqtt_EtwWriteTransfer(
            (*(_DWORD *)(v16 + 32) >> 10) & 1,
            v17,
            v18,
            *(_DWORD *)(v11 + 56),
            *((_BYTE *)CallbackContext + 104),
            *((_BYTE *)CallbackContext + 105),
            *((_BYTE *)CallbackContext + 106),
            v18,
            v17,
            (*(_DWORD *)(v16 + 32) & 0x400) != 0,
            (*(_DWORD *)(v16 + 32) & 0x800) != 0);
        }
        *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 28LL) = *(_DWORD *)(*((_QWORD *)CallbackContext + 3) + 6024LL);
        v19 = 10000LL * *(unsigned int *)(*((_QWORD *)CallbackContext + 3) + 6024LL);
LABEL_29:
        PoFxSetDeviceIdleTimeout(**((POHANDLE **)CallbackContext + 234), v19);
      }
    }
LABEL_20:
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
  }
}
