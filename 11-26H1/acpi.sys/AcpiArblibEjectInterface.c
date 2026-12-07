/*
 * XREFs of AcpiArblibEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiArblibEjectInterface(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v4; // r8
  _QWORD *v5; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  void (__fastcall *v13)(__int64); // rax
  __int64 v14; // rcx
  int v15; // r9d

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = (_QWORD *)DeviceExtension;
  if ( *(_WORD *)(v4 + 18) )
  {
    return 3221225659LL;
  }
  if ( *(_WORD *)(v4 + 16) < 0x30u )
  {
    return 3221225485LL;
  }
  v7 = *(_DWORD *)(v4 + 32);
  switch ( v7 )
  {
    case 1:
      v8 = v5[25];
      break;
    case 3:
      v8 = v5[24];
      break;
    case 6:
      v8 = v5[26];
      break;
    default:
      return 3221225659LL;
  }
  if ( *(_BYTE *)(v8 + 130) == 1 )
  {
    v9 = *(_QWORD *)(v4 + 24);
    *(_DWORD *)v9 = 48;
    *(_QWORD *)(v9 + 8) = v8 + 136;
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v9 + 16), (__int64)AcpiArblibReferenceArbiter);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v10 + 24), (__int64)AcpiArblibDereferenceArbiter);
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v11 + 32), (__int64)ArbArbiterHandler);
    v13 = *(void (__fastcall **)(__int64))(v12 + 16);
    v14 = *(_QWORD *)(v12 + 8);
    *(_DWORD *)(v12 + 40) = v15;
    v13(v14);
    return 0LL;
  }
  return 3221225659LL;
}
