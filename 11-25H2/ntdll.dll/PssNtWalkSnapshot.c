/*
 * XREFs of PssNtWalkSnapshot
 * Callers:
 *     <none>
 * Callees:
 *     PssNtValidateDescriptor
 *     PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES
 *     PsspWalkInfoClass_PSS_WALK_HANDLES
 *     PsspWalkInfoClass_PSS_WALK_THREADS
 *     ZwMapViewOfSection
 */

NTSTATUS PssNtWalkSnapshot(
        HANDLE SnapshotHandle,
        ULONG InformationClass,
        HANDLE WalkMarkerHandle,
        PVOID Buffer,
        ULONG BufferLength)
{
  NTSTATUS result; // eax
  void *v10; // rcx
  unsigned int *v11; // r8
  unsigned __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // r10
  _QWORD *v16; // r11
  int v17; // eax
  __int64 v18; // rcx
  ULONG v19; // ebp
  ULONG_PTR ViewSize[3]; // [rsp+50h] [rbp-18h] BYREF
  PVOID retaddr; // [rsp+68h] [rbp+0h]

  result = PssNtValidateDescriptor(SnapshotHandle, retaddr);
  if ( result < 0 )
  {
    return result;
  }
  if ( InformationClass != 1 )
  {
    if ( InformationClass )
    {
      v19 = InformationClass - 2;
      if ( v19 )
      {
        if ( v19 != 1 )
        {
          return STATUS_INVALID_INFO_CLASS;
        }
        if ( !Buffer || BufferLength == 144 )
        {
          return PsspWalkInfoClass_PSS_WALK_THREADS((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
        }
      }
      else if ( !Buffer || BufferLength == 72 )
      {
        return PsspWalkInfoClass_PSS_WALK_HANDLES((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
      }
    }
    else if ( !Buffer || BufferLength == 80 )
    {
      return PsspWalkInfoClass_PSS_WALK_AUXILIARY_PAGES((__int64)SnapshotHandle, (__int64)WalkMarkerHandle, Buffer);
    }
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  if ( Buffer && BufferLength != 80 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  v10 = (void *)*((_QWORD *)SnapshotHandle + 115);
  ViewSize[0] = 0LL;
  if ( !v10 )
  {
    return STATUS_NOT_FOUND;
  }
  if ( !WalkMarkerHandle )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( *(_QWORD *)WalkMarkerHandle )
  {
    v11 = (unsigned int *)((char *)WalkMarkerHandle + 8);
  }
  else
  {
    result = ZwMapViewOfSection(
               v10,
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               (PVOID *)WalkMarkerHandle,
               0LL,
               0LL,
               0LL,
               ViewSize,
               ViewShare,
               0,
               2u);
    if ( result < 0 )
    {
      return result;
    }
    v11 = (unsigned int *)((char *)WalkMarkerHandle + 8);
    *((_QWORD *)WalkMarkerHandle + 1) = 0LL;
  }
  v12 = *v11;
  if ( v12 >= *((unsigned int *)SnapshotHandle + 229) )
  {
    return STATUS_NO_MORE_ENTRIES;
  }
  if ( !Buffer )
  {
    return STATUS_MORE_ENTRIES;
  }
  v13 = *(_QWORD *)WalkMarkerHandle;
  *(_OWORD *)Buffer = 0LL;
  v14 = v12 + v13;
  v15 = 72LL;
  *((_OWORD *)Buffer + 1) = 0LL;
  v16 = v11;
  *((_OWORD *)Buffer + 2) = 0LL;
  *((_OWORD *)Buffer + 3) = 0LL;
  *((_OWORD *)Buffer + 4) = 0LL;
  *(_QWORD *)Buffer = *(_QWORD *)v14;
  *((_QWORD *)Buffer + 1) = *(_QWORD *)(v14 + 8);
  *((_DWORD *)Buffer + 4) = *(_DWORD *)(v14 + 16);
  *((_QWORD *)Buffer + 3) = *(_QWORD *)(v14 + 24);
  *((_DWORD *)Buffer + 8) = *(_DWORD *)(v14 + 32);
  *((_DWORD *)Buffer + 9) = *(_DWORD *)(v14 + 36);
  *((_DWORD *)Buffer + 10) = *(_DWORD *)(v14 + 40);
  *((_DWORD *)Buffer + 11) = *(_DWORD *)(v14 + 48);
  *((_DWORD *)Buffer + 12) = *(_DWORD *)(v14 + 52);
  *((_QWORD *)Buffer + 7) = *(_QWORD *)(v14 + 56);
  *((_DWORD *)Buffer + 16) = *(_DWORD *)(v14 + 64);
  if ( (*((_DWORD *)SnapshotHandle + 2) & 0x1000) != 0 && v12 + 76 <= *((unsigned int *)SnapshotHandle + 229) )
  {
    v17 = *(_DWORD *)(v14 + 40);
    if ( v17 == 0x1000000 || v17 == 0x40000 )
    {
      v18 = *(unsigned __int16 *)(v14 + 72);
      *((_WORD *)Buffer + 34) = v18;
      if ( (_WORD)v18 )
      {
        *((_QWORD *)Buffer + 9) = v14 + 74;
      }
      v15 = v18 + 74;
      v16 = (char *)WalkMarkerHandle + 8;
    }
  }
  *v16 = v12 + ((v15 + 7) & 0xFFFFFFF8LL);
  return 0;
}
