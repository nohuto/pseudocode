/*
 * XREFs of CreateUdpConnectRedirectCallbackContext
 * Callers:
 *     UdpConnectRedirect
 *     UdpConnectRedirectObsolete
 * Callees:
 *     Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline
 *     Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall CreateUdpConnectRedirectCallbackContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  _QWORD *Pool2; // rax
  _QWORD *v9; // rdi
  SIZE_T v10; // rdx
  PVOID v11; // rax
  int v12; // eax
  int v13; // eax

  v3 = 0;
  *(_QWORD *)a1 = 0LL;
  if ( (Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_Stack_Var_To_Heap_Special_Pool__private_IsEnabledDeviceUsageNoInline();
  }
  Pool2 = ExAllocatePool2(
            (POOL_FLAGS)((-(__int64)(IsEnabledDeviceUsageNoInline != 0) & 0x100000000LL) + 64),
            0x128uLL,
            'truC');
  *(_QWORD *)a1 = Pool2;
  v9 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v10 = *(_QWORD *)(a2 + 40);
  if ( v10 )
  {
    v11 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v10, 'truC');
    v9 = *(_QWORD **)a1;
    *(_QWORD *)(*(_QWORD *)a1 + 24LL) = v11;
    if ( !v11 )
    {
      v3 = -1073741801;
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 'truC');
        if ( (Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 0x10) != 0 )
        {
          v12 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_featureState & 1;
        }
        else
        {
          v12 = Feature_TCPIP_Stack_Var_To_Heap_Fix__private_IsEnabledDeviceUsageNoInline();
        }
        if ( v12 )
        {
          *(_QWORD *)a1 = 0LL;
        }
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
