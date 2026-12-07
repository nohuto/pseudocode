/*
 * XREFs of IoTranslateBusAddress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     IopFindLegacyBusDeviceNode
 *     IopFindResourceHandlerInfo
 *     IopQueryResourceHandlerInterface
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

BOOLEAN __stdcall IoTranslateBusAddress(
        INTERFACE_TYPE InterfaceType,
        ULONG BusNumber,
        PHYSICAL_ADDRESS BusAddress,
        PULONG AddressSpace,
        PPHYSICAL_ADDRESS TranslatedAddress)
{
  int v5; // edi
  ULONG v8; // eax
  __int16 v9; // cx
  _QWORD *LegacyBusDeviceNode; // rax
  unsigned __int8 v11; // r8
  _QWORD *i; // rsi
  char ResourceHandlerInfo; // r12
  __int64 *v14; // r14
  int v15; // r15d
  PVOID P; // [rsp+40h] [rbp-31h] BYREF
  __int64 v18; // [rsp+48h] [rbp-29h] BYREF
  PULONG v19; // [rsp+50h] [rbp-21h]
  __int128 v20; // [rsp+58h] [rbp-19h] BYREF
  int v21; // [rsp+68h] [rbp-9h]
  __int128 v22; // [rsp+70h] [rbp-1h] BYREF
  int v23; // [rsp+80h] [rbp+Fh]

  v5 = 0;
  v19 = AddressSpace;
  v23 = 0;
  P = 0LL;
  v18 = 0LL;
  v21 = 0;
  v22 = 0LL;
  if ( KeGetCurrentIrql() || !IopRootDeviceNode )
  {
    *TranslatedAddress = BusAddress;
    return 1;
  }
  v8 = *AddressSpace;
  if ( *AddressSpace )
  {
    if ( v8 != 1 )
    {
      return 0;
    }
    v9 = 1;
  }
  else
  {
    v9 = 0;
    LOBYTE(v8) = 3;
  }
  WORD1(v20) = v9;
  LOBYTE(v20) = v8;
  BYTE1(v20) = 3;
  *(PHYSICAL_ADDRESS *)((char *)&v20 + 4) = BusAddress;
  HIDWORD(v20) = 1;
  PpDevNodeLockTree(0);
  LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(InterfaceType, BusNumber);
  v11 = v20;
  for ( i = LegacyBusDeviceNode; i != IopRootDeviceNode; i = (_QWORD *)i[2] )
  {
    ResourceHandlerInfo = IopFindResourceHandlerInfo(1, i, v11, &v18);
    if ( ResourceHandlerInfo )
    {
      if ( !v18 )
      {
        continue;
      }
      v14 = *(__int64 **)(v18 + 24);
      goto LABEL_14;
    }
    if ( (int)IopQueryResourceHandlerInterface(1, i[4], v11, &P) >= 0 )
    {
      v14 = (__int64 *)P;
LABEL_14:
      v15 = guard_dispatch_icall_no_overrides(v14[1], &v20, 0LL, 0LL, 0LL, 0LL, &v22);
      if ( !ResourceHandlerInfo )
      {
        guard_dispatch_icall_no_overrides(v14[1]);
        ExFreePoolWithTag(v14, 0);
      }
      if ( v15 < 0 )
      {
        PpDevNodeUnlockTree(0);
        return 0;
      }
      v21 = v23;
      v20 = v22;
      if ( v15 == 288 )
      {
        break;
      }
    }
    v11 = v20;
  }
  PpDevNodeUnlockTree(0);
  if ( (unsigned __int8)v20 == 3 || (unsigned __int8)v20 == 7 )
  {
LABEL_26:
    *v19 = v5;
    *TranslatedAddress = *(PPHYSICAL_ADDRESS)((char *)&v20 + 4);
    return 1;
  }
  if ( (unsigned __int8)v20 == 1 )
  {
    v5 = 1;
    goto LABEL_26;
  }
  return 0;
}
