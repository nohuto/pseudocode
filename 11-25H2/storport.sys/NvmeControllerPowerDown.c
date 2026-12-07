/*
 * XREFs of NvmeControllerPowerDown
 * Callers:
 *     NvmeAdapterStopOnPowerdown
 *     NvmeAdapterStorMQPowerDownDeviceNextStep
 * Callees:
 *     NvmeControllerIoQueuesDeletion
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetHostMemoryBuffer
 *     NvmeControllerSetStorMQProperty
 *     StorDelayExecution
 */

__int64 __fastcall NvmeControllerPowerDown(_BYTE *SystemArgument2)
{
  char v1; // r14
  unsigned int v2; // edi
  unsigned int *v4; // rcx
  _BYTE *v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // esi
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // ebp
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  int v13; // eax
  signed __int32 v15[8]; // [rsp+0h] [rbp-58h] BYREF
  size_t Size; // [rsp+30h] [rbp-28h]
  unsigned int v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+68h] [rbp+10h] BYREF

  v1 = SystemArgument2[1728];
  v2 = 0;
  v17 = 0;
  v18 = 0;
  *((_QWORD *)SystemArgument2 + 121) |= 0x4000000uLL;
  v4 = (unsigned int *)*((_QWORD *)SystemArgument2 + 150);
  if ( v4 )
  {
    LODWORD(Size) = v4[1];
    NvmeControllerSetHostMemoryBuffer((_SLIST_HEADER *)SystemArgument2, 0, 0, 0, *v4, v4 + 2, Size);
  }
  v5 = (_BYTE *)*((_QWORD *)SystemArgument2 + 151);
  if ( v5 && (*v5 & 3) == 3 )
  {
    *v5 |= 4u;
  }
  v6 = *((_QWORD *)SystemArgument2 + 131);
  v7 = *(_DWORD *)(*((_QWORD *)SystemArgument2 + 74) + 88LL) != 0 ? 64 : 500;
  if ( v6 )
  {
    v8 = *(unsigned __int8 *)(v6 + 15);
    if ( (_BYTE)v8 )
    {
      v9 = 64;
      if ( v8 >= 0x40 )
      {
        v9 = *(unsigned __int8 *)(v6 + 15);
      }
      v7 = 100 * v9;
    }
  }
  *((_QWORD *)SystemArgument2 + 121) |= 4uLL;
  *((_QWORD *)SystemArgument2 + 121) &= ~1uLL;
  v10 = NvmeControllerIoQueuesDeletion((_SLIST_HEADER *)SystemArgument2);
  if ( v1 == 1 )
  {
    NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x14u, 4LL, 0, (__int64)&v17);
    v11 = v17;
  }
  else
  {
    v11 = *(_DWORD *)(*((_QWORD *)SystemArgument2 + 115) + 20LL);
  }
  v12 = v11 & 0xFFFF3FFF | 0x4000;
  v17 = v12;
  if ( v1 == 1 )
  {
    NvmeControllerSetStorMQProperty((__int64)SystemArgument2, 0x14u, 4LL, 0, (__int64)&v17);
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)SystemArgument2 + 115) + 20LL) = v12;
    _InterlockedOr(v15, 0);
  }
  if ( !v7 )
  {
    goto LABEL_24;
  }
  do
  {
    if ( v1 == 1 )
    {
      NvmeControllerQueryStorMQProperty((__int64)SystemArgument2, 0x1Cu, 4LL, 0, (__int64)&v18);
      LOBYTE(v13) = v18;
    }
    else
    {
      v13 = *(_DWORD *)(*((_QWORD *)SystemArgument2 + 115) + 28LL);
      v18 = v13;
    }
    if ( (v13 & 0xC) == 8 )
    {
      break;
    }
    StorDelayExecution(0x2710u);
    ++v2;
  }
  while ( v2 < v7 );
  if ( v2 >= v7 )
  {
LABEL_24:
    v10 = -2147483631;
    *((_QWORD *)SystemArgument2 + 121) |= 0x200000uLL;
  }
  *((_QWORD *)SystemArgument2 + 121) &= ~0x4000000uLL;
  return v10;
}
