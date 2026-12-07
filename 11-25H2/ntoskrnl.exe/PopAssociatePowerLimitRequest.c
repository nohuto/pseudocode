/*
 * XREFs of PopAssociatePowerLimitRequest
 * Callers:
 *     PoCreatePowerLimitRequest
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PopAcquirePowerLimitInterface
 *     PopAcquireRwLockExclusive
 *     PopCleanPowerLimitExtension
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitRequest
 *     PopGetDope
 *     PopQueryPowerLimitAttributes
 *     PopRegisterTargetDeviceProtection
 *     PopReleaseRwLock
 *     PopThermalUpdateTelemetryClientCount
 */

__int64 __fastcall PopAssociatePowerLimitRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 Dope; // rbp
  int PowerLimitAttributes; // ebx
  char *Pool2; // rax
  _QWORD *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  PVOID v11; // rax
  PVOID v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // rcx
  unsigned int i; // r9d
  __int64 v17; // rdx
  __int64 v18; // r8

  v4 = 0LL;
  Dope = PopGetDope(a2);
  if ( !Dope )
  {
    return (unsigned int)-1073741670;
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerLimitExtensionLock);
  if ( *(_QWORD *)(Dope + 72) )
  {
    goto LABEL_11;
  }
  PopReleaseRwLock(&PopPowerLimitExtensionLock);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC8uLL, 'mlPP');
  v4 = (__int64)Pool2;
  if ( Pool2 )
  {
    v8 = Pool2 + 16;
    v8[1] = v8;
    *v8 = v8;
    *(_QWORD *)(v4 + 40) = 0LL;
    *(_QWORD *)(v4 + 32) = 0LL;
    *(_QWORD *)(v4 + 56) = a2;
    PowerLimitAttributes = PopAcquirePowerLimitInterface(v4);
    if ( PowerLimitAttributes < 0 )
    {
      goto LABEL_21;
    }
    PowerLimitAttributes = PopQueryPowerLimitAttributes(v4);
    if ( PowerLimitAttributes < 0 )
    {
      goto LABEL_21;
    }
    PowerLimitAttributes = PopRegisterTargetDeviceProtection((char *)v4);
    if ( PowerLimitAttributes < 0 )
    {
      goto LABEL_21;
    }
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerLimitExtensionLock);
    if ( !*(_QWORD *)(Dope + 72) )
    {
      v9 = (__int64 *)qword_140F0C158;
      if ( *(__int64 **)qword_140F0C158 != &PopPowerLimitExtensionList )
      {
        goto LABEL_16;
      }
      *(_QWORD *)v4 = &PopPowerLimitExtensionList;
      *(_QWORD *)(v4 + 8) = v9;
      *v9 = v4;
      qword_140F0C158 = v4;
      *(_QWORD *)(Dope + 72) = v4;
      *(_BYTE *)(v4 + 48) = 1;
      PopDiagTracePowerLimitExtension(v4, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_EXTENSION_ADD);
      v4 = 0LL;
    }
LABEL_11:
    PopAcquireRwLockExclusive((unsigned __int64 *)(*(_QWORD *)(Dope + 72) + 32LL));
    v10 = *(unsigned int *)(*(_QWORD *)(Dope + 72) + 72LL);
    *(_DWORD *)(a1 + 32) = v10;
    v11 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v10, 'mlPP');
    *(_QWORD *)(a1 + 40) = v11;
    if ( !v11
      || (v12 = ExAllocatePool2(POOL_FLAG_PAGED, 104LL * *(unsigned int *)(a1 + 32), 'mlPP'),
          (*(_QWORD *)(a1 + 56) = v12) == 0LL) )
    {
      v13 = *(_QWORD *)(Dope + 72);
      PowerLimitAttributes = -1073741670;
      if ( v13 )
      {
        PopReleaseRwLock((signed __int64 *)(v13 + 32));
      }
      goto LABEL_20;
    }
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(Dope + 72);
    v14 = *(_QWORD *)(Dope + 72) + 16LL;
    v15 = *(__int64 **)(*(_QWORD *)(Dope + 72) + 24LL);
    if ( *v15 == v14 )
    {
      *(_QWORD *)a1 = v14;
      *(_QWORD *)(a1 + 8) = v15;
      *v15 = a1;
      *(_QWORD *)(v14 + 8) = a1;
      memmove(*(void **)(a1 + 40), *(const void **)(*(_QWORD *)(a1 + 64) + 88LL), 16LL * *(unsigned int *)(a1 + 32));
      for ( i = 0;
            i < *(_DWORD *)(a1 + 32);
            *(_QWORD *)(104 * v18 + *(_QWORD *)(a1 + 56)) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
      {
        v17 = 2LL * i;
        v18 = i++;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v17 + 8) = -1;
        *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8 * v17 + 12) = -1;
      }
      *(_BYTE *)(a1 + 16) = 1;
      *(_BYTE *)(a1 + 48) = 1;
      PopThermalUpdateTelemetryClientCount(1);
      PopDiagTracePowerLimitRequest(a1, (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_POWER_LIMIT_REQUEST_ADD);
      PopReleaseRwLock((signed __int64 *)(*(_QWORD *)(Dope + 72) + 32LL));
      PowerLimitAttributes = 0;
LABEL_20:
      PopReleaseRwLock(&PopPowerLimitExtensionLock);
      if ( !v4 )
      {
        return (unsigned int)PowerLimitAttributes;
      }
LABEL_21:
      PopCleanPowerLimitExtension((_QWORD *)v4);
      return (unsigned int)PowerLimitAttributes;
    }
LABEL_16:
    __fastfail(3u);
  }
  return (unsigned int)-1073741670;
}
