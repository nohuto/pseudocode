/*
 * XREFs of CreateUdpConnectRedirectCallbackContext @ 0x14013D53C
 * Callers:
 *     UdpConnectRedirect @ 0x14012AD60 (UdpConnectRedirect.c)
 *     UdpConnectRedirectObsolete @ 0x14013D30C (UdpConnectRedirectObsolete.c)
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline @ 0x14013D690 (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline @ 0x14013D6E4 (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall CreateUdpConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 Pool2; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  void *v11; // rax
  int v12; // eax
  int v13; // eax

  v3 = 0;
  *(_QWORD *)a1 = 0LL;
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline();
  Pool2 = ExAllocatePool2((-(__int64)(IsEnabledDeviceUsageNoInline != 0) & 0x100000000LL) + 64, 296LL, 1953658179LL);
  *(_QWORD *)a1 = Pool2;
  v9 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  v10 = *(_QWORD *)(a2 + 40);
  if ( v10 )
  {
    v11 = (void *)ExAllocatePool2(66LL, v10, 1953658179LL);
    v9 = *(_QWORD **)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0x74727543u);
        if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
          v12 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
        else
          v12 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
        if ( v12 )
          *(_QWORD *)a1 = 0LL;
      }
      return v3;
    }
    memmove(v11, *(const void **)(a2 + 32), *(_QWORD *)(a2 + 40));
  }
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
  {
    v13 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
  }
  else
  {
    v13 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD **)a1;
  }
  if ( v13 )
  {
    v9 = *(_QWORD **)a1;
    **(_QWORD **)a1 = 1LL;
  }
  v9[1] = *(_QWORD *)a2;
  v9[2] = *(_QWORD *)(a2 + 8);
  v9[4] = a3;
  return v3;
}
