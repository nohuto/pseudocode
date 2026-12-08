/*
 * XREFs of AcpiArblibEjectInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall AcpiArblibEjectInterface(ULONG_PTR a1, PIRP a2)
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  _QWORD *v5; // rcx
  unsigned int EaLength; // eax
  __int64 v8; // rcx
  _LARGE_INTEGER ByteOffset; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  void (__fastcall *v13)(__int64); // rax
  __int64 v14; // rcx
  int v15; // r9d

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = (_QWORD *)DeviceExtension;
  if ( CurrentStackLocation->Parameters.QueryInterface.Version )
  {
    return 3221225659LL;
  }
  if ( CurrentStackLocation->Parameters.QueryInterface.Size < 0x30u )
  {
    return 3221225485LL;
  }
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  switch ( EaLength )
  {
    case 1u:
      v8 = v5[25];
      break;
    case 3u:
      v8 = v5[24];
      break;
    case 6u:
      v8 = v5[26];
      break;
    default:
      return 3221225659LL;
  }
  if ( *(_BYTE *)(v8 + 130) == 1 )
  {
    ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
    *(_DWORD *)ByteOffset.QuadPart = 48;
    *(_QWORD *)(ByteOffset.QuadPart + 8) = v8 + 136;
    AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiArblibReferenceArbiter);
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
