/*
 * XREFs of ACPIProcessorDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchIrpInvalid
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIProcessorContainerGetLpiStatesIoctl
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNSObjectType
 */

__int64 __fastcall ACPIProcessorDeviceControl(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // rbp
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  int v14; // edi
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // r14
  __int64 *v21; // rcx
  __int64 v22; // rcx
  _OWORD v23[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v24; // [rsp+40h] [rbp-38h]

  memset(v23, 0, sizeof(v23));
  v24 = 0LL;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    DeviceExtension = ACPIInternalGetDeviceExtension(a1);
    v6 = *(_QWORD *)(a2 + 184);
    v7 = DeviceExtension;
    v8 = *(_DWORD *)(v6 + 24);
    if ( v8 > 0x32C01C )
    {
      v9 = v8 - 3325984;
      if ( !v9 )
      {
        return (unsigned int)ACPIIoctlEnumChildren(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
      }
      v10 = v9 - 28;
      if ( !v10 )
      {
        return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
      }
      v11 = v10 - 4;
      if ( !v11 )
      {
        return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184), v5);
      }
      v12 = v11 - 4;
      if ( !v12 )
      {
        return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
      }
      if ( v12 == 4 )
      {
        return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184), v5);
      }
      goto LABEL_18;
    }
    if ( v8 == 3325980 )
    {
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184), v5);
    }
    v16 = v8 - 2703744;
    if ( v16 )
    {
      v17 = v16 - 4;
      if ( !v17 )
      {
        return (unsigned int)ACPIProcessorContainerGetLpiStatesIoctl((PIRP)a2, *(_QWORD *)(a2 + 184));
      }
      v18 = v17 - 622204;
      if ( !v18 )
      {
        return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184), v5);
      }
      v19 = v18 - 4;
      if ( !v19 || v19 == 20 )
      {
        return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
      }
LABEL_18:
      v14 = -1073741637;
      *(_DWORD *)(a2 + 48) = -1073741637;
LABEL_19:
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v14;
    }
    if ( *(_DWORD *)(v6 + 8) < 0xCu )
    {
      v14 = -1073741820;
      *(_QWORD *)(a2 + 56) = 0LL;
LABEL_30:
      *(_DWORD *)(a2 + 48) = v14;
      goto LABEL_19;
    }
    v20 = *(_QWORD *)(a2 + 24);
    if ( (unsigned int)AMLIGetNSObjectType(*(_QWORD *)(DeviceExtension + 760)) == 12 )
    {
      v14 = AMLIEvalNameSpaceObject(v21, (__int64)v23, 0, 0LL);
      if ( v14 < 0 )
      {
        goto LABEL_30;
      }
      v22 = v24;
      *(_DWORD *)v20 = *(unsigned __int8 *)(v24 + 8);
      *(_DWORD *)(v20 + 4) = *(_DWORD *)v22;
      *(_BYTE *)(v20 + 8) = *(_BYTE *)(v22 + 4);
      AMLIFreeDataBuffs((__int64)v23);
    }
    else
    {
      v14 = 0;
      *(_QWORD *)v20 = *(unsigned int *)(v7 + 196);
      *(_BYTE *)(v20 + 8) = 0;
    }
    if ( *(_DWORD *)(v6 + 8) == 16 )
    {
      *(_DWORD *)(v20 + 12) = *(_DWORD *)(v7 + 192);
      *(_QWORD *)(a2 + 56) = 16LL;
    }
    else
    {
      *(_QWORD *)(a2 + 56) = 12LL;
    }
    goto LABEL_30;
  }
  return ACPIDispatchIrpInvalid(a1, (_IRP *)a2);
}
