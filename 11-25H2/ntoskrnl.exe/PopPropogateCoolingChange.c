/*
 * XREFs of PopPropogateCoolingChange
 * Callers:
 *     PopCoolingExtensionPnpNotification
 *     PopDeactiveThermalRequest
 *     PopDisableCoolingExtension
 *     PopHandleCancelQueryRemove
 *     PoSetThermalActiveCooling
 *     PoSetThermalPassiveCooling
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceCoolingExtensionActiveUpdate
 *     PopDiagTraceCoolingExtensionPassiveUpdate
 *     PopPropogateCoolingChangeV2
 *     PopReleaseRwLock
 */

void __fastcall PopPropogateCoolingChange(__int64 a1, char a2)
{
  char v4; // si
  unsigned __int8 v5; // di
  __int64 *i; // rcx
  unsigned __int8 v7; // r8
  __int64 *v8; // r14
  __int64 v9; // rdx
  _KEVENT *v10; // rcx
  _KEVENT *v11; // rcx

  if ( (unsigned int)Feature_Servicing_CoolingFrameworkDeviceCleanupFix__private_IsEnabledDeviceUsageNoInline() )
  {
    PopPropogateCoolingChangeV2(a1, a2);
    return;
  }
  if ( *(_BYTE *)(a1 + 83) )
  {
    *(_BYTE *)(a1 + 83) = 0;
    return;
  }
  do
  {
    while ( 1 )
    {
      v4 = 0;
      v5 = 100;
      if ( *(_BYTE *)(a1 + 80) )
      {
        for ( i = *(__int64 **)(a1 + 16); i != (__int64 *)(a1 + 16); i = (__int64 *)*i )
        {
          v7 = v5;
          if ( *((_BYTE *)i + 18) )
          {
            v5 = *((_BYTE *)i + 16);
            if ( v5 >= v7 )
            {
              v5 = v7;
            }
            if ( *((_BYTE *)i + 17) )
            {
              v4 = 1;
            }
          }
        }
      }
      if ( v5 == *(_BYTE *)(a1 + 82) )
      {
        break;
      }
      *(_BYTE *)(a1 + 82) = v5;
      *(_BYTE *)(a1 + 83) = 1;
      PopReleaseRwLock((signed __int64 *)(a1 + 32));
      PopDiagTraceCoolingExtensionPassiveUpdate(a1);
      v8 = (__int64 *)(a1 + 112);
      guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 112), v5);
      PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
      if ( *(_BYTE *)(a1 + 83) )
      {
        *(_BYTE *)(a1 + 83) = 0;
        goto LABEL_17;
      }
    }
    v8 = (__int64 *)(a1 + 112);
LABEL_17:
    if ( v4 == *(_BYTE *)(a1 + 81) )
    {
      goto LABEL_20;
    }
    *(_BYTE *)(a1 + 81) = v4;
    *(_BYTE *)(a1 + 83) = 1;
    PopReleaseRwLock((signed __int64 *)(a1 + 32));
    PopDiagTraceCoolingExtensionActiveUpdate(a1);
    LOBYTE(v9) = v4;
    guard_dispatch_icall_no_overrides(*v8, v9);
    PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 32));
  }
  while ( !*(_BYTE *)(a1 + 83) );
  *(_BYTE *)(a1 + 83) = 0;
LABEL_20:
  v10 = *(_KEVENT **)(a1 + 96);
  if ( v10 )
  {
    KeSetEvent(v10, 0, 0);
  }
  v11 = *(_KEVENT **)(a1 + 88);
  if ( v11 )
  {
    KeSetEvent(v11, 0, 0);
  }
}
