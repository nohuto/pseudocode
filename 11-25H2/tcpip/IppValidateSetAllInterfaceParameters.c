/*
 * XREFs of IppValidateSetAllInterfaceParameters @ 0x1400D6110
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1400D60B0 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceForThread @ 0x1400D5BC0 (IppFindInterfaceForThread.c)
 *     IppValidateSetAllInterfaceParametersHelper @ 0x1400D6DAC (IppValidateSetAllInterfaceParametersHelper.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013D1D4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParameters(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v5; // rdi
  __int64 v6; // rsi
  int v7; // ebp
  int v8; // eax

  v2 = *(_QWORD **)(a1 + 16);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  if ( *(_DWORD *)(a1 + 24) != 8 )
    return 3221225485LL;
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(a1);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( (*(_DWORD *)(a1 + 48) & 0xFFFFFFFB) != 0 )
    return 3221225485LL;
  InterfaceForThread = IppFindInterfaceForThread(v3, 0LL, 1u, v2);
  v5 = InterfaceForThread;
  if ( !InterfaceForThread )
    return 3221226021LL;
  v6 = *(_QWORD *)(a1 + 32);
  if ( !v6 )
  {
    if ( *(_DWORD *)(a1 + 48) == 4 )
      goto LABEL_9;
    return 3221225485LL;
  }
  v7 = IppValidateSetAllInterfaceParametersHelper(
         v3,
         *((_QWORD *)InterfaceForThread + 6),
         *(_QWORD *)(a1 + 32),
         *(_DWORD *)(a1 + 40),
         (__int64)InterfaceForThread);
  if ( v7 >= 0 )
  {
    v8 = *(_DWORD *)(v6 + 48);
    if ( v8 != -1 && v8 != *((_DWORD *)v5 + 132) )
    {
      v7 = -1073741811;
      goto LABEL_16;
    }
LABEL_9:
    *(_QWORD *)(a1 + 56) = v5;
    return 0LL;
  }
LABEL_16:
  IppDereferenceInterface((PVOID)v5);
  return (unsigned int)v7;
}
