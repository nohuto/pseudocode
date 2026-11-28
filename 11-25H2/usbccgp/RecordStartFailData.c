/*
 * XREFs of RecordStartFailData @ 0x14000F45C
 * Callers:
 *     GetInterfaceList @ 0x140010028 (GetInterfaceList.c)
 *     ParseUSBInterfaceAssociationDescriptors @ 0x1400112CC (ParseUSBInterfaceAssociationDescriptors.c)
 *     ProcessFunctionDescriptors @ 0x140023884 (ProcessFunctionDescriptors.c)
 *     CreateStaticFunctionPDOs @ 0x1400255D8 (CreateStaticFunctionPDOs.c)
 *     StartParentFdo @ 0x140026A48 (StartParentFdo.c)
 *     GetConfigDescriptor @ 0x1400272B8 (GetConfigDescriptor.c)
 *     GetParentFdoCapabilities @ 0x14002763C (GetParentFdoCapabilities.c)
 *     GetDeviceDescriptor @ 0x1400277DC (GetDeviceDescriptor.c)
 *     ParentSelectConfiguration @ 0x1400279B8 (ParentSelectConfiguration.c)
 *     InvokeDeviceClassCallback @ 0x140028C90 (InvokeDeviceClassCallback.c)
 *     LegacyGroupInterfaces @ 0x1400294E8 (LegacyGroupInterfaces.c)
 * Callees:
 *     memmove @ 0x140014FC0 (memmove.c)
 *     memset @ 0x1400152C0 (memset.c)
 */

void __fastcall RecordStartFailData(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        void *Src,
        size_t Size)
{
  int v9; // r14d
  int *v10; // rax
  int v11; // eax
  unsigned int v12; // r12d
  unsigned int *Pool2; // rax
  unsigned int *v14; // rbx
  unsigned int v15; // ebp
  unsigned int *v16; // rcx
  _DWORD *v17; // rdi
  __int64 v18; // rax

  v9 = Size + 36;
  if ( (((_BYTE)Size + 36) & 7) != 0 )
    v9 += 8 - (((_BYTE)Size + 36) & 7);
  v10 = *(int **)(a1 + 1152);
  if ( v10 )
    v11 = *v10;
  else
    v11 = 16;
  v12 = v11 + v9;
  if ( (unsigned int)(v11 + v9) >= 0x34 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(64LL, v12, 1130525525LL);
    v14 = Pool2;
    if ( Pool2 )
    {
      v15 = v12;
      memset(Pool2, 0, v12);
      v16 = *(unsigned int **)(a1 + 1152);
      v17 = v14 + 4;
      if ( v16 )
      {
        if ( *v16 <= v12 )
        {
          memmove(v14, *(const void **)(a1 + 1152), *v16);
          v16 = *(unsigned int **)(a1 + 1152);
          v18 = *v16;
          v15 = v12 - v18;
          v17 = (unsigned int *)((char *)v14 + v18);
        }
        ExFreePoolWithTag(v16, 0x43627355u);
        *(_QWORD *)(a1 + 1152) = 0LL;
      }
      else
      {
        v15 = v12 - 16;
      }
      v14[3] = 0;
      *v14 = v12;
      v14[1] = a2;
      v14[2] = a3;
      if ( v15 >= 0x24 )
      {
        *v17 = 1131573829;
        *((_QWORD *)v17 + 1) = *(_QWORD *)(a1 + 32);
        v17[4] = a4;
        v17[5] = a5;
        v17[6] = a2;
        v17[7] = Size;
        v17[1] = v9;
        if ( Src )
        {
          if ( v15 - 36 >= (unsigned int)Size )
            memmove(v17 + 8, Src, (unsigned int)Size);
        }
        *(_QWORD *)(a1 + 1152) = v14;
      }
      else
      {
        *(_QWORD *)(a1 + 1152) = 0LL;
        ExFreePoolWithTag(v14, 0x43627355u);
      }
    }
  }
}
