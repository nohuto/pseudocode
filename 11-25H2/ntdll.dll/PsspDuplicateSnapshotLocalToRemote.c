/*
 * XREFs of PsspDuplicateSnapshotLocalToRemote
 * Callers:
 *     PssNtDuplicateSnapshot
 * Callees:
 *     __security_check_cookie
 *     Feature_3172701498__private_IsEnabledDeviceUsageNoInline
 *     memset$thunk$772440563353939046
 *     NtWriteVirtualMemory
 *     PssNtFreeSnapshot
 *     PssValidateSnapshotDescriptor
 *     ZwAllocateVirtualMemory
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall PsspDuplicateSnapshotLocalToRemote(
        __int64 *SnapshotHandle,
        HANDLE SourceProcessHandle,
        PVOID *a3,
        char a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // r14
  unsigned int v10; // r15d
  __int64 v11; // rdx
  __int64 *v12; // rax
  _BYTE *v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  void *v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int64 v28; // rax
  NTSTATUS v29; // ebx
  void *v30; // rdx
  void *v31; // rdx
  void *v32; // rdx
  void *v33; // rdx
  void *v34; // rdx
  void *v35; // rdx
  void *v36; // r8
  __int64 v37; // rcx
  PVOID BaseAddress; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Buffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v41; // [rsp+54h] [rbp-ACh]
  char *v42; // [rsp+170h] [rbp+70h]
  HANDLE TargetHandle; // [rsp+3B8h] [rbp+2B8h] BYREF
  HANDLE v44; // [rsp+3D0h] [rbp+2D0h] BYREF
  PVOID v45; // [rsp+3D8h] [rbp+2D8h]
  HANDLE v46; // [rsp+3E8h] [rbp+2E8h] BYREF
  HANDLE v47; // [rsp+400h] [rbp+300h] BYREF
  HANDLE v48; // [rsp+420h] [rbp+320h] BYREF
  HANDLE SourceHandle; // [rsp+440h] [rbp+340h] BYREF
  HANDLE v50; // [rsp+4B8h] [rbp+3B8h] BYREF

  result = PssValidateSnapshotDescriptor(SnapshotHandle);
  if ( (int)result < 0 )
  {
    return result;
  }
  BaseAddress = 0LL;
  RegionSize = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x478uLL);
  v9 = (unsigned __int64)*((unsigned int *)SnapshotHandle + 222) << 6;
  if ( v9 > 0xFFFFFFFF || (v10 = v9 + 1144, (unsigned int)v9 >= 0xFFFFFB88) )
  {
    v29 = STATUS_INTEGER_OVERFLOW;
LABEL_35:
    if ( SourceHandle )
    {
      ZwDuplicateObject(SourceProcessHandle, SourceHandle, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v48 )
    {
      ZwDuplicateObject(SourceProcessHandle, v48, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v46 )
    {
      ZwDuplicateObject(SourceProcessHandle, v46, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v47 )
    {
      ZwDuplicateObject(SourceProcessHandle, v47, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v44 )
    {
      ZwDuplicateObject(SourceProcessHandle, v44, 0LL, 0LL, 0, 0, 1u);
    }
    if ( TargetHandle )
    {
      ZwDuplicateObject(SourceProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v50 )
    {
      ZwDuplicateObject(SourceProcessHandle, v50, 0LL, 0LL, 0, 0, 1u);
    }
    goto LABEL_49;
  }
  v11 = 8LL;
  v12 = SnapshotHandle;
  v13 = Buffer;
  do
  {
    v14 = *((_OWORD *)v12 + 1);
    *(_OWORD *)v13 = *(_OWORD *)v12;
    v15 = *((_OWORD *)v12 + 2);
    *((_OWORD *)v13 + 1) = v14;
    v16 = *((_OWORD *)v12 + 3);
    *((_OWORD *)v13 + 2) = v15;
    v17 = *((_OWORD *)v12 + 4);
    *((_OWORD *)v13 + 3) = v16;
    v18 = *((_OWORD *)v12 + 5);
    *((_OWORD *)v13 + 4) = v17;
    v19 = *((_OWORD *)v12 + 6);
    *((_OWORD *)v13 + 5) = v18;
    v20 = *((_OWORD *)v12 + 7);
    v12 += 16;
    *((_OWORD *)v13 + 6) = v19;
    v13 += 128;
    *((_OWORD *)v13 - 1) = v20;
    --v11;
  }
  while ( v11 );
  v21 = (void *)SnapshotHandle[109];
  v22 = *((_OWORD *)v12 + 1);
  *(_OWORD *)v13 = *(_OWORD *)v12;
  v23 = *((_OWORD *)v12 + 2);
  *((_OWORD *)v13 + 1) = v22;
  v24 = *((_OWORD *)v12 + 3);
  *((_OWORD *)v13 + 2) = v23;
  v25 = *((_OWORD *)v12 + 4);
  *((_OWORD *)v13 + 3) = v24;
  v26 = *((_OWORD *)v12 + 5);
  *((_OWORD *)v13 + 4) = v25;
  v27 = *((_OWORD *)v12 + 6);
  v28 = v12[14];
  *((_OWORD *)v13 + 5) = v26;
  *((_OWORD *)v13 + 6) = v27;
  *((_QWORD *)v13 + 14) = v28;
  TargetHandle = 0LL;
  v44 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  SourceHandle = 0LL;
  v50 = 0LL;
  if ( v21 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, SourceProcessHandle, &TargetHandle, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  v30 = (void *)SnapshotHandle[112];
  if ( v30 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, SourceProcessHandle, &v44, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  v31 = (void *)SnapshotHandle[115];
  if ( v31 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v31, SourceProcessHandle, &v46, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  v32 = (void *)SnapshotHandle[118];
  if ( v32 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, SourceProcessHandle, &v47, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  v33 = (void *)SnapshotHandle[122];
  if ( v33 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v33, SourceProcessHandle, &v48, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  v34 = (void *)SnapshotHandle[126];
  if ( v34 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v34, SourceProcessHandle, &SourceHandle, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  v35 = (void *)SnapshotHandle[141];
  if ( v35 )
  {
    v29 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v35, SourceProcessHandle, &v50, 0, 0, 2u);
    if ( v29 < 0 )
    {
      goto LABEL_28;
    }
  }
  RegionSize = v10;
  BaseAddress = 0LL;
  v29 = ZwAllocateVirtualMemory(SourceProcessHandle, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  if ( v29 < 0 )
  {
    goto LABEL_28;
  }
  v41 = v41 & 0xFFFFFFF8 | 1;
  if ( SnapshotHandle[113] )
  {
    v45 = (char *)BaseAddress + 1144;
  }
  if ( *((_WORD *)SnapshotHandle + 140) )
  {
    v42 = (char *)BaseAddress + 296;
  }
  v29 = NtWriteVirtualMemory(SourceProcessHandle, BaseAddress, Buffer, 0x478uLL, 0LL);
  if ( v29 < 0
    || (v36 = (void *)SnapshotHandle[113]) != 0LL
    && (v29 = NtWriteVirtualMemory(SourceProcessHandle, v45, v36, (unsigned int)v9, 0LL), v29 < 0) )
  {
LABEL_28:
    if ( BaseAddress )
    {
      if ( (unsigned int)Feature_3172701498__private_IsEnabledDeviceUsageNoInline() )
      {
        RegionSize = 0LL;
        v37 = (__int64)SourceProcessHandle;
      }
      else
      {
        v37 = -1LL;
        RegionSize = v10;
      }
      ZwFreeVirtualMemory((HANDLE)v37, &BaseAddress, &RegionSize, 0x8000u);
    }
    goto LABEL_35;
  }
  v29 = 0;
  *a3 = BaseAddress;
LABEL_49:
  if ( (a4 & 1) != 0 )
  {
    PssNtFreeSnapshot(SnapshotHandle);
  }
  return (unsigned int)v29;
}
