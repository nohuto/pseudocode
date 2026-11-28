/*
 * XREFs of CopyOffloadGetVolumeName @ 0x1800F563C
 * Callers:
 *     _PrivCopyOffloadCapable @ 0x1800F5224 (_PrivCopyOffloadCapable.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall CopyOffloadGetVolumeName(void *a1, int a2, void **a3, _DWORD *a4)
{
  unsigned int v6; // r12d
  NTSTATUS v7; // eax
  _DWORD *v8; // rsi
  _DWORD *v9; // rdi
  unsigned int v10; // ebx
  int j; // r14d
  _DWORD *v12; // rax
  PVOID v13; // rax
  unsigned int v14; // r14d
  int i; // ebx
  _DWORD *Heap; // rax
  int v17; // ebx
  PVOID v18; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF

  v6 = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = 0LL;
  IoStatusBlock = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  if ( a2 )
  {
    v14 = 268;
    for ( i = 0; i < 2; ++i )
    {
      if ( v8 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v14);
      v8 = Heap;
      if ( !Heap )
        goto LABEL_26;
      memset_0(Heap, 0, v14);
      v7 = NtQueryInformationFile(a1, &IoStatusBlock, v8, v14 - 2, FileNetworkPhysicalNameInformation);
      if ( v7 != -2147483643 )
        break;
      v14 *= 2;
    }
    if ( v7 >= 0 )
    {
      v17 = *v8 >> 1;
      while ( --v17 > 0 )
      {
        if ( *((_WORD *)v8 + v17 + 2) == 92 )
        {
          v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * (v17 + 1));
          *a3 = v18;
          if ( !v18 )
            break;
          memset_0(v18, 0, 2LL * (v17 + 1));
          memcpy_0(*a3, v8 + 1, 2LL * v17);
          *a4 = v17;
          goto LABEL_11;
        }
      }
    }
  }
  else
  {
    v10 = 138;
    for ( j = 0; j < 3; ++j )
    {
      if ( v9 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
      v9 = v12;
      if ( !v12 )
        goto LABEL_26;
      v7 = NtQueryInformationFile(a1, &IoStatusBlock, v12, v10 - 2, FileVolumeNameInformation);
      if ( v7 != -2147483643 )
        break;
      v10 *= 2;
    }
    if ( v7 >= 0 )
    {
      v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)*v9 + 2LL);
      *a3 = v13;
      if ( v13 )
      {
        memset_0(v13, 0, (unsigned int)*v9 + 2LL);
        memcpy_0(*a3, v9 + 1, (unsigned int)*v9);
        *a4 = *v9 >> 1;
LABEL_11:
        v6 = 1;
      }
    }
  }
LABEL_26:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( !v6 )
  {
    if ( *a3 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a3);
      *a3 = 0LL;
    }
    *a4 = 0;
  }
  return v6;
}
