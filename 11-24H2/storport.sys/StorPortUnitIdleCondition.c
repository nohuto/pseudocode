/*
 * XREFs of StorPortUnitIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidUnitAdaptiveIdleTimeout
 */

void __fastcall StorPortUnitIdleCondition(char *CallbackContext, ULONG Component)
{
  __int64 v4; // r8
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  KIRQL v10; // si
  char v11; // al
  __int64 v12; // rdx
  char v13; // cl
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-A8h]
  __int64 v17; // [rsp+28h] [rbp-A0h]
  __int64 v18; // [rsp+30h] [rbp-98h]
  __int64 v19; // [rsp+38h] [rbp-90h]
  __int64 v20; // [rsp+40h] [rbp-88h]
  _DWORD v21[2]; // [rsp+50h] [rbp-78h] BYREF
  char *v22; // [rsp+58h] [rbp-70h]
  int v23; // [rsp+60h] [rbp-68h]
  char v24; // [rsp+64h] [rbp-64h]
  __int16 v25; // [rsp+65h] [rbp-63h]
  char v26; // [rsp+67h] [rbp-61h]
  _DWORD v27[3]; // [rsp+68h] [rbp-60h] BYREF
  __int128 v28; // [rsp+74h] [rbp-54h]
  __int64 v29; // [rsp+84h] [rbp-44h]
  int v30; // [rsp+8Ch] [rbp-3Ch]
  __int16 v31; // [rsp+90h] [rbp-38h]
  __int16 v32; // [rsp+92h] [rbp-36h]
  int v33; // [rsp+94h] [rbp-34h]
  char v34; // [rsp+98h] [rbp-30h]
  char v35; // [rsp+99h] [rbp-2Fh]
  char v36; // [rsp+9Ah] [rbp-2Eh]
  int v37; // [rsp+9Bh] [rbp-2Dh]
  char v38; // [rsp+9Fh] [rbp-29h]

  if ( (*((_DWORD *)CallbackContext + 126) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233)) )
  {
    if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
    {
      McTemplateK0pquuuq_EtwWriteTransfer(
        *((_QWORD *)CallbackContext + 3),
        &EventUnitIdleConditionStart,
        v4,
        **((_QWORD **)CallbackContext + 234),
        *(_DWORD *)(*((_QWORD *)CallbackContext + 3) + 56LL),
        CallbackContext[104],
        CallbackContext[105],
        CallbackContext[106],
        Component);
    }
    *(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) &= ~2u;
    if ( (*(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) & 0x100) != 0 )
    {
      RaidUnitAdaptiveIdleTimeout((unsigned int *)CallbackContext);
      *(_QWORD *)(*((_QWORD *)CallbackContext + 234) + 64LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( !CallbackContext[759] )
    {
      CallbackContext[759] = 1;
      v5 = *((_QWORD *)CallbackContext + 101);
      if ( (v5 & 3) == 0 )
      {
        do
        {
          v6 = v5;
          v5 = _InterlockedCompareExchange64((volatile signed __int64 *)CallbackContext + 101, v5 | 2, v5);
        }
        while ( v6 != v5 && (v5 & 3) == 0 );
      }
      v29 = 0LL;
      v28 = 0LL;
      v30 = 0;
      v37 = 0;
      v38 = 0;
      if ( *((_QWORD *)CallbackContext + 4) && RaidIsUnitControlSupported((__int64)CallbackContext, 31) )
      {
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*((_QWORD *)CallbackContext + 4) + 24LL));
        *(_DWORD *)(*((_QWORD *)CallbackContext + 4) + 80LL) |= 0x40u;
        v11 = CallbackContext[105];
        v12 = *((_QWORD *)CallbackContext + 3);
        v27[0] = 56;
        v27[1] = 56;
        v27[2] = 2;
        v31 = 1;
        v33 = 4;
        v32 = *(_WORD *)(v12 + 56);
        v13 = CallbackContext[104];
        v35 = v11;
        v14 = CallbackContext[106];
        v34 = v13;
        v36 = v14;
        if ( *(_DWORD *)v12 == 1094997074 )
        {
          v15 = v12 + 376;
        }
        else
        {
          v15 = v12 + 168;
          if ( *(_DWORD *)v12 != 1314275652 )
          {
            v15 = 0LL;
          }
        }
        RaCallMiniportUnitControl(v15, 31LL, (__int64)v27);
        KeReleaseSpinLock((PKSPIN_LOCK)(*((_QWORD *)CallbackContext + 4) + 24LL), v10);
      }
    }
    if ( (*(_DWORD *)(*((_QWORD *)CallbackContext + 234) + 32LL) & 4) != 0
      && RaidIsUnitControlSupported((__int64)CallbackContext, 6)
      && RaidIsUnitControlSupported((__int64)CallbackContext, 6) )
    {
      v8 = *((_QWORD *)CallbackContext + 3) + 376LL;
      v25 = 0;
      v26 = 0;
      v21[0] = 1;
      v21[1] = 24;
      v22 = CallbackContext + 96;
      v23 = 0;
      v24 = 0;
      RaCallMiniportUnitControl(v8, 6LL, (__int64)v21);
    }
    PoFxCompleteIdleCondition(**((POHANDLE **)CallbackContext + 234), Component);
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_140176522 & 0x10) != 0 )
      {
        v9 = *((_QWORD *)CallbackContext + 3);
        LODWORD(v20) = Component;
        LOBYTE(v19) = CallbackContext[106];
        LOBYTE(v18) = CallbackContext[105];
        LOBYTE(v17) = CallbackContext[104];
        LODWORD(v16) = *(_DWORD *)(v9 + 56);
        McTemplateK0pquuuq_EtwWriteTransfer(
          v9,
          &EventUnitIdleConditionStop,
          v7,
          **((_QWORD **)CallbackContext + 234),
          v16,
          v17,
          v18,
          v19,
          v20);
      }
    }
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)CallbackContext + 233));
  }
}
