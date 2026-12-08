/*
 * XREFs of LdrpInitializeProcessHeap
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     NtOpenPartition
 *     RtlpCreateHeap
 *     RtlpHpLfhContextEnable
 */

__int64 __fastcall LdrpInitializeProcessHeap(
        __int64 a1,
        PIMAGE_NT_HEADERS a2,
        PRTL_USER_PROCESS_PARAMETERS a3,
        char **a4)
{
  unsigned int v8; // ecx
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 SizeOfHeapReserve; // r8
  unsigned __int64 SizeOfHeapCommit; // r9
  int *v16; // rdx
  char *Heap; // rax
  char *v18; // rbx
  int v19; // edi
  unsigned int v21; // eax
  unsigned int v22; // eax
  char v23; // [rsp+28h] [rbp-D8h]
  HANDLE PartitionHandle; // [rsp+40h] [rbp-C0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v26[3]; // [rsp+80h] [rbp-80h] BYREF
  int v27; // [rsp+8Ch] [rbp-74h]
  int v28; // [rsp+90h] [rbp-70h]
  HANDLE v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[20]; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  __int64 v35; // [rsp+100h] [rbp+0h]

  PartitionHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset_thunk_772440563353939046(v26, 0, 0x50uLL);
  memset_thunk_772440563353939046(v31, 0, 0x5CuLL);
  v30 = 96;
  v8 = 2;
  if ( !a1 )
  {
    goto LABEL_19;
  }
  if ( *(_DWORD *)a1 >= 0x4Cu )
  {
    v9 = *(_DWORD *)(a1 + 72);
    if ( v9 )
    {
      v22 = v9 & 0xFFFF0FFF;
      if ( v22 )
      {
        v8 = v22;
      }
    }
    goto LABEL_4;
  }
  if ( *(_DWORD *)a1 >= 0x20u )
  {
LABEL_4:
    v10 = v32;
    if ( *(_QWORD *)(a1 + 24) )
    {
      v10 = *(_QWORD *)(a1 + 24);
    }
    v32 = v10;
  }
  if ( *(_DWORD *)a1 >= 0x28u )
  {
    v11 = v33;
    if ( *(_QWORD *)(a1 + 32) )
    {
      v11 = *(_QWORD *)(a1 + 32);
    }
    v33 = v11;
  }
  if ( *(_DWORD *)a1 >= 0x38u )
  {
    v12 = v34;
    if ( *(_QWORD *)(a1 + 48) )
    {
      v12 = *(_QWORD *)(a1 + 48);
    }
    v34 = v12;
  }
  if ( *(_DWORD *)a1 >= 0x40u )
  {
    v13 = v35;
    if ( *(_QWORD *)(a1 + 56) )
    {
      v13 = *(_QWORD *)(a1 + 56);
    }
    v35 = v13;
  }
LABEL_19:
  SizeOfHeapReserve = 0LL;
  SizeOfHeapCommit = 0LL;
  if ( a2 )
  {
    SizeOfHeapReserve = a2->OptionalHeader.SizeOfHeapReserve;
    SizeOfHeapCommit = a2->OptionalHeader.SizeOfHeapCommit;
  }
  v16 = &v30;
  if ( qword_1801D79F8
    || (LdrpHeapPartitionName = a3->HeapPartitionName, _mm_srli_si128(LdrpHeapPartitionName, 8).m128i_u64[0]) )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&LdrpHeapPartitionName;
    ObjectAttributes.Length = 48;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v19 = NtOpenPartition(&PartitionHandle, 0x1F0003u, &ObjectAttributes);
    if ( v19 < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrinit.c",
        9418LL,
        "LdrpInitializeProcessHeap",
        0,
        "Cannot open partition.",
        v23);
      return (unsigned int)v19;
    }
    if ( a3->HeapMemoryTypeMask )
    {
      v21 = a3->HeapMemoryTypeMask & 0x1C;
      if ( !v21 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrinit.c",
          9433LL,
          "LdrpInitializeProcessHeap",
          0,
          "Invalid partition heap page types.",
          v23);
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      v21 = 8;
    }
    v28 = -1;
    SizeOfHeapReserve = 0LL;
    v27 = v21;
    SizeOfHeapCommit = 0LL;
    v29 = PartitionHandle;
    goto LABEL_25;
  }
  if ( (RtlpHpHeapFeatures & 1) != 0 )
  {
    v28 = -1;
    v27 = 1;
LABEL_25:
    v16 = v26;
    v26[1] = 2;
    v26[0] = 5242883;
    v8 = 258;
  }
  if ( UseWOW64 || a2->OptionalHeader.Magic == 267 )
  {
    SizeOfHeapReserve = 0LL;
    SizeOfHeapCommit = 0LL;
  }
  else if ( a2->OptionalHeader.MajorSubsystemVersion <= 3u && a2->OptionalHeader.MinorSubsystemVersion < 0x33u )
  {
    v8 |= 0x10000u;
  }
  Heap = RtlpCreateHeap(v8, 0LL, SizeOfHeapReserve, SizeOfHeapCommit, 0LL, (__int64)v16, 0);
  v18 = Heap;
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  *a4 = Heap;
  if ( *((_DWORD *)Heap + 4) != -571548178 )
  {
    return 0;
  }
  if ( (*((_DWORD *)Heap + 5) & 0x400000) == 0 )
  {
    NT_ASSERT("Heap->GlobalFlags & 0x00400000");
  }
  v19 = RtlpHpLfhContextEnable((_DWORD *)Heap + 208, (int *)&qword_1801D7218);
  if ( v19 >= 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)v18 + 5, 0xFFBFFFFF);
    return 0;
  }
  return (unsigned int)v19;
}
