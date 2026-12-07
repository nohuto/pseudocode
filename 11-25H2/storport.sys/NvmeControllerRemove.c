/*
 * XREFs of NvmeControllerRemove
 * Callers:
 *     NvmeAdapterStop
 *     NvmeAdapterStorMQControllerRemoveWorker
 * Callees:
 *     NvmeControllerAdminQueuesFreeResources
 *     NvmeControllerDeleteAsyncEventContext
 *     NvmeControllerDeletePendingIoQueueContext
 *     NvmeControllerIoQueuesFreeResources
 *     NvmeControllerPowerUninitialize
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetStorMQProperty
 *     NvmeFreeHostMemoryBuffer
 *     StorDelayExecution
 */

__int64 __fastcall NvmeControllerRemove(_QWORD *SystemArgument2)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // esi
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  bool v24; // zf
  unsigned int v25; // ebp
  int v26; // eax
  signed __int32 v28[8]; // [rsp+0h] [rbp-48h] BYREF
  unsigned int v29; // [rsp+50h] [rbp+8h] BYREF
  int v30; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = SystemArgument2[121] & 0xFFFFFFFFFFFFFFFEuLL;
  v29 = 0;
  v30 = 0;
  SystemArgument2[121] = v2;
  NvmeControllerPowerUninitialize((__int64)SystemArgument2, 0);
  if ( SystemArgument2[150] )
  {
    NvmeFreeHostMemoryBuffer(SystemArgument2);
  }
  v6 = SystemArgument2[74];
  v7 = 500;
  v8 = 64;
  if ( v6 && *(_DWORD *)(v6 + 88) )
  {
    v7 = 64;
  }
  v9 = SystemArgument2[131];
  if ( v9 )
  {
    v4 = *(unsigned __int8 *)(v9 + 15);
    if ( (_BYTE)v4 )
    {
      if ( (unsigned int)v4 >= 0x40 )
      {
        v8 = *(unsigned __int8 *)(v9 + 15);
      }
      v7 = 100 * v8;
    }
  }
  NvmeControllerIoQueuesFreeResources((__int64)SystemArgument2, v4, v5);
  NvmeControllerAdminQueuesFreeResources((__int64)SystemArgument2, v10, v11);
  NvmeControllerDeleteAsyncEventContext((__int64)SystemArgument2);
  v12 = (void *)SystemArgument2[114];
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'TIaR');
    SystemArgument2[114] = 0LL;
  }
  NvmeControllerDeletePendingIoQueueContext((__int64)SystemArgument2);
  v13 = (void *)SystemArgument2[154];
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'RCaR');
    SystemArgument2[154] = 0LL;
  }
  v14 = (void *)SystemArgument2[132];
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 'RCaR');
    SystemArgument2[132] = 0LL;
  }
  v15 = (void *)SystemArgument2[156];
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 'RCaR');
    SystemArgument2[156] = 0LL;
  }
  v16 = (void *)SystemArgument2[157];
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 'RCaR');
    SystemArgument2[157] = 0LL;
  }
  v17 = (void *)SystemArgument2[155];
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 'RCaR');
    SystemArgument2[155] = 0LL;
  }
  v18 = (void *)SystemArgument2[158];
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 'RCaR');
    SystemArgument2[158] = 0LL;
  }
  v19 = (void *)SystemArgument2[159];
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 'RCaR');
    SystemArgument2[159] = 0LL;
  }
  v20 = (void *)SystemArgument2[133];
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'RCaR');
    SystemArgument2[133] = 0LL;
  }
  if ( (SystemArgument2[121] & 0x8000LL) != 0 )
  {
    v21 = SystemArgument2[131];
    if ( v21 && !*(_BYTE *)(v21 + 110) )
    {
      return v1;
    }
    if ( v7 <= 100 * (unsigned int)*(unsigned __int8 *)(v21 + 110) )
    {
      v7 = 100 * *(unsigned __int8 *)(v21 + 110);
    }
  }
  if ( *((_BYTE *)SystemArgument2 + 1728) == 1 )
  {
    NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x14u, 4LL, 0, (__int64)&v29);
    v22 = v29;
  }
  else
  {
    v22 = *(_DWORD *)(SystemArgument2[115] + 20LL);
  }
  v23 = v22 & 0xFFFF3FFF | 0x4000;
  v24 = *((_BYTE *)SystemArgument2 + 1728) == 1;
  v29 = v23;
  if ( v24 )
  {
    NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x14u, 4LL, 0, (__int64)&v29);
  }
  else
  {
    *(_DWORD *)(SystemArgument2[115] + 20LL) = v23;
    _InterlockedOr(v28, 0);
  }
  v25 = 0;
  if ( !v7 )
  {
    goto LABEL_47;
  }
  do
  {
    if ( *((_BYTE *)SystemArgument2 + 1728) == 1 )
    {
      NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x1Cu, 4LL, 0, (__int64)&v30);
      LOBYTE(v26) = v30;
    }
    else
    {
      v26 = *(_DWORD *)(SystemArgument2[115] + 28LL);
      v30 = v26;
    }
    if ( (v26 & 0xC) == 8 )
    {
      break;
    }
    StorDelayExecution(0x2710u);
    ++v25;
  }
  while ( v25 < v7 );
  if ( v25 >= v7 )
  {
LABEL_47:
    v1 = -2147483631;
    SystemArgument2[121] |= 0x200000uLL;
  }
  return v1;
}
