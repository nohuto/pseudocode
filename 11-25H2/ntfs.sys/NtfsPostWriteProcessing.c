/*
 * XREFs of NtfsPostWriteProcessing
 * Callers:
 *     NtfsCommonWrite
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireExclusiveScbEx
 *     NtfsSetBothCacheSizes
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromFileObject
 *     NtfsWriteFileSizes
 */

int __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        PIRP a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int result; // eax
  char v13; // al
  LARGE_INTEGER v14; // r13
  __int64 v15; // r12
  __int64 v16; // rcx
  LARGE_INTEGER v17; // rcx
  _FILE_OBJECT *FileObject; // rdx
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  signed __int64 QuadPart; // r8
  signed __int64 v21; // r9
  signed __int64 v22; // r10
  signed __int64 v23; // r8
  signed __int64 v24; // rdx
  signed __int64 v25; // r10
  __int64 v26; // rcx
  LARGE_INTEGER FileSize; // rax
  _CC_FILE_SIZES v28; // [rsp+38h] [rbp-60h] BYREF

  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  result = 0;
  memset(&v28, 0, sizeof(v28));
  if ( a3->IoStatus.Status >= 0 )
  {
    if ( (a7[1] & 1) == 0 )
    {
      result = NtfsUpdateFileTimestampsForModification(
                 CurrentStackLocation->FileObject,
                 *(_QWORD *)(a4 + 184),
                 (__int64)CurrentStackLocation->FileObject->FsContext2);
    }
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
      {
LABEL_10:
        v14 = a5;
        v15 = a6;
        goto LABEL_11;
      }
      v13 = a7[1];
      if ( v13 >= 0 )
      {
LABEL_8:
        if ( (*(_DWORD *)(a4 + 200) & 4) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a4 + 200), 4u);
        }
        goto LABEL_10;
      }
      if ( (v13 & 8) != 0 )
      {
        if ( (*(_DWORD *)(a4 + 200) & 0x2000) != 0 )
        {
          goto LABEL_8;
        }
      }
      else
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, a4, 0);
        a7[1] |= 8u;
        if ( (*(_DWORD *)(a4 + 200) & 0x2000) != 0 )
        {
          goto LABEL_8;
        }
      }
      NtfsUpdateScbFromFileObject(CurrentStackLocation->FileObject, a4, 0);
      v28 = *(_CC_FILE_SIZES *)(a4 + 24);
      v15 = a6;
      if ( (*a2 & 2) == 0 )
      {
        FileSize = v28.FileSize;
        if ( a6 > *(_QWORD *)(a4 + 32) )
        {
          FileSize.QuadPart = a6;
        }
        v28.FileSize = FileSize;
      }
      v14 = a5;
      v28.ValidDataLength = a5;
      NtfsWriteFileSizes(a1, a4, &v28, 1, 1, 1);
      if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
      }
LABEL_11:
      FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
      if ( (*a2 & 2) != 0 || v15 <= *(_QWORD *)(a4 + 32) )
      {
LABEL_18:
        v17 = *(LARGE_INTEGER *)(a4 + 32);
        if ( v14.QuadPart <= v17.QuadPart )
        {
          if ( v14.QuadPart <= *(_QWORD *)(a4 + 40) )
          {
            goto LABEL_22;
          }
          if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
          {
            goto LABEL_21;
          }
          v23 = *(_QWORD *)(a4 + 464);
          if ( v23 >= v14.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v14.QuadPart )
            {
LABEL_21:
              *(LARGE_INTEGER *)(a4 + 40) = v14;
              goto LABEL_22;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v14.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v24 = (v14.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v24 < v23 )
              {
                *(_QWORD *)(a4 + 464) = v24;
              }
              goto LABEL_21;
            }
          }
          *(LARGE_INTEGER *)(a4 + 464) = v14;
          goto LABEL_21;
        }
        QuadPart = *(_QWORD *)(a4 + 32);
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        {
          v17 = *(LARGE_INTEGER *)(a4 + 32);
          QuadPart = v17.QuadPart;
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
        {
          goto LABEL_29;
        }
        v22 = *(_QWORD *)(a4 + 464);
        if ( v22 < QuadPart )
        {
          goto LABEL_49;
        }
        v17.QuadPart = QuadPart;
        if ( *(_QWORD *)(a4 + 40) > QuadPart )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || QuadPart == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_49:
            v17 = *(LARGE_INTEGER *)(a4 + 32);
            *(LARGE_INTEGER *)(a4 + 464) = v17;
            goto LABEL_29;
          }
          if ( (__int64)((QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL) < v22 )
          {
            v26 = *(_QWORD *)(a4 + 32);
            *(_QWORD *)(a4 + 464) = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            *(_QWORD *)(a4 + 40) = v26;
LABEL_22:
            v28 = *(_CC_FILE_SIZES *)(a4 + 24);
            FileObject = CurrentStackLocation->FileObject;
            SectionObjectPointer = FileObject->SectionObjectPointer;
            if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap && (*a7 & 2) != 0 )
            {
              NtfsSetBothCacheSizes(a1, FileObject, &v28, a4);
            }
            return FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
          }
        }
LABEL_29:
        *(LARGE_INTEGER *)(a4 + 40) = v17;
        goto LABEL_22;
      }
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
      {
        goto LABEL_17;
      }
      v16 = *(_QWORD *)(a4 + 464);
      if ( v15 < v16 )
      {
        v16 = v15;
      }
      if ( v16 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_17:
        *(_QWORD *)(a4 + 32) = v15;
        goto LABEL_18;
      }
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(a4 + 464);
        if ( v21 < v16 )
        {
          goto LABEL_47;
        }
        if ( *(_QWORD *)(a4 + 40) <= v16 )
        {
          goto LABEL_48;
        }
        if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
LABEL_47:
          *(_QWORD *)(a4 + 464) = v16;
          goto LABEL_48;
        }
        if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_17;
        }
        v25 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v25 < v21 )
        {
          *(_QWORD *)(a4 + 464) = v25;
          *(_QWORD *)(a4 + 40) = v16;
          goto LABEL_17;
        }
      }
LABEL_48:
      *(_QWORD *)(a4 + 40) = v16;
      goto LABEL_17;
    }
  }
  return result;
}
