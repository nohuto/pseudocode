/*
 * XREFs of ACPIProcessorContainerFillIoctlBuffer
 * Callers:
 *     ACPIProcessorContainerFillIoctlBuffer
 *     ACPIProcessorContainerGetLpiStatesIoctl
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 *     ACPIProcessorContainerFillIoctlBuffer
 *     memmove
 */

__int64 __fastcall ACPIProcessorContainerFillIoctlBuffer(__int64 **a1, int a2, _IRP *a3, int *a4, int a5)
{
  __int64 *v5; // rdi
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rsi
  __int64 result; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // r10d
  __int64 *v17; // rdx
  char *v18; // r8
  unsigned int v19; // eax
  __int64 *v20; // rcx
  size_t MaximumLength; // r8
  wchar_t *Buffer; // rdx
  __int64 v23; // rcx
  int v24; // r14d
  __int64 v25; // r14
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING Src; // [rsp+38h] [rbp-20h] BYREF
  int v30; // [rsp+A0h] [rbp+48h] BYREF

  v5 = *a1;
  Src = 0LL;
  v30 = 0;
  while ( v5 != (__int64 *)a1 )
  {
    v10 = *((unsigned int *)v5 + 14);
    v11 = a2;
    if ( a2 == -1 )
    {
      v11 = *((_DWORD *)v5 + 14);
    }
    v12 = 3 * v10;
    *((_DWORD *)&a3->MdlAddress + 2 * v12) = v10;
    *((_DWORD *)&a3->MdlAddress + 2 * v12 + 1) = v11;
    result = ACPIProcessorContainerFillIoctlBuffer((__int64 **)v5 + 2, v10, a3, a4, a5);
    if ( (int)result < 0 )
    {
      return result;
    }
    v14 = *a4 + 3;
    *(&a3->AssociatedIrp.IrpCount + 2 * v12) = 0;
    v15 = v14 & 0xFFFFFFFC;
    v16 = v15;
    *((_DWORD *)&a3->AssociatedIrp.SystemBuffer + 2 * v12 + 1) = v15;
    v17 = (__int64 *)v5[4];
    v18 = (char *)a3 + v15;
    v19 = 0;
    while ( v17 != v5 + 4 )
    {
      *(_DWORD *)&v18[4 * v19] = *((_DWORD *)v17 - 1);
      v19 = *(&a3->AssociatedIrp.IrpCount + 2 * v12) + 1;
      *(&a3->AssociatedIrp.IrpCount + 2 * v12) = v19;
      v17 = (__int64 *)*v17;
    }
    v20 = (__int64 *)v5[72];
    *a4 = v16 + 4 * v19;
    result = ACPIAmliBuildObjectPathnameUnicode(v20, &Src, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    MaximumLength = Src.MaximumLength;
    Buffer = Src.Buffer;
    v23 = (*a4 + 1) & 0xFFFFFFFE;
    *a4 = v23;
    *(&a3->Flags + 2 * v12) = v23;
    memmove((char *)a3 + v23, Buffer, MaximumLength);
    ExFreePoolWithTag(Src.Buffer, 0);
    *a4 += Src.MaximumLength;
    v24 = *a4;
    if ( v5[6] )
    {
      v28 = 0;
      v25 = (v24 + 3) & 0xFFFFFFFC;
      *(&a3->Reserved2 + 2 * v12) = v25;
      v30 = 0;
      v26 = v5[6];
      *a4 = v25;
      result = ACPIIoctlCalculateOutputBufferSizeV1(v26, &v30, &v28, 0, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
      v27 = v30 + 12;
      v30 = v27;
      if ( v27 < 0x14 )
      {
        v30 = 20;
        v27 = 20;
      }
      *(_DWORD *)((char *)&a3->Type + v25) = 1114596673;
      *a4 = v25 + v27;
      *(_DWORD *)((char *)&a3->AllocationProcessorNumber + v25) = v30;
      *(_DWORD *)((char *)&a3->MdlAddress + v25) = v28;
      result = ACPIIoctlCalculateOutputBufferV1(v5[6], (__int64)&a3->MdlAddress + (unsigned int)v25 + 4, 0, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      *(&a3->Reserved2 + 2 * v12) = 0;
    }
    v5 = (__int64 *)*v5;
  }
  return 0LL;
}
