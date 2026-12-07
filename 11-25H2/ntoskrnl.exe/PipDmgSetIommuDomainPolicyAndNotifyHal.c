/*
 * XREFs of PipDmgSetIommuDomainPolicyAndNotifyHal
 * Callers:
 *     PiDmaGuardProcessUpdateConsoleLockStateAction
 *     PipDmgEnforceEnumerationPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpSetObjectProperty
 *     PnpDeviceObjectToDeviceInstance
 *     ZwClose
 */

__int64 __fastcall PipDmgSetIommuDomainPolicyAndNotifyHal(__int64 a1, int a2, char a3)
{
  int v4; // edi
  int v5; // ecx
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  Handle = 0LL;
  v4 = 0;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 720) + 20LL);
  if ( a2 != v5 && (a3 || v5) )
  {
    v4 = PnpDeviceObjectToDeviceInstance(*(_QWORD *)(a1 + 32), (__int64)&Handle, 983103);
    if ( v4 >= 0 )
    {
      v4 = PnpSetObjectProperty(
             *(_QWORD **)&PiPnpRtlCtx,
             *(unsigned __int16 **)(a1 + 48),
             1u,
             (__int64)Handle,
             0LL,
             (__int64)&DEVPKEY_Device_IommuDomainPolicy,
             7,
             (__int64)&v8,
             4u,
             0);
      if ( v4 >= 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 720) + 20LL) = v8;
        if ( !v8 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32));
        }
      }
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
  }
  return (unsigned int)v4;
}
