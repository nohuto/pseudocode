/*
 * XREFs of NtQueryDirectoryObject
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObpLockDirectoryShared
 *     ObpUnlockDirectory
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlInitUnicodeString
 */

NTSTATUS NtQueryDirectoryObject(
        HANDLE DirectoryHandle,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        BOOLEAN RestartScan,
        PULONG Context,
        PULONG ReturnLength)
{
  __int64 v7; // r14
  KPROCESSOR_MODE PreviousMode; // bl
  ULONG v10; // r13d
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG v13; // edi
  const void **Pool2; // rsi
  int v15; // ebx
  ULONG v16; // r12d
  unsigned int v17; // ecx
  _QWORD *i; // r8
  ULONG v19; // r11d
  ULONG v20; // r10d
  ULONG v21; // eax
  __int64 v22; // rbx
  __int64 v23; // rcx
  unsigned __int16 v24; // ax
  unsigned int v25; // r9d
  const void **v26; // rdx
  unsigned __int8 v27; // r10
  unsigned __int8 v28; // r11
  int v29; // eax
  char *v31; // rdi
  const void **v32; // r15
  char *v33; // rdi
  char *v34; // rdi
  int v35; // [rsp+30h] [rbp-A8h]
  int v36; // [rsp+30h] [rbp-A8h]
  int v37; // [rsp+38h] [rbp-A0h]
  int v38; // [rsp+3Ch] [rbp-9Ch]
  const void **v39; // [rsp+40h] [rbp-98h]
  PVOID Object; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int64 v41; // [rsp+50h] [rbp-88h]
  ULONG v42; // [rsp+58h] [rbp-80h]
  ULONG v43; // [rsp+5Ch] [rbp-7Ch]
  __int64 v44; // [rsp+60h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-70h] BYREF
  const void **v46; // [rsp+78h] [rbp-60h]
  __int128 v47; // [rsp+80h] [rbp-58h] BYREF
  __int64 v48; // [rsp+90h] [rbp-48h]

  v7 = Length;
  DestinationString = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v10 = 0;
  if ( PreviousMode )
  {
    ProbeForWrite(Buffer, Length, 2u);
    v11 = 0x7FFFFFFF0000LL;
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Context < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)Context;
    }
    *(_DWORD *)v12 = *(_DWORD *)v12;
    if ( ReturnLength )
    {
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)ReturnLength;
      }
      *(_DWORD *)v11 = *(_DWORD *)v11;
    }
    if ( RestartScan )
    {
      v13 = 0;
      v42 = 0;
    }
    else
    {
      v13 = *Context;
      v42 = *Context;
    }
  }
  else if ( RestartScan )
  {
    v13 = 0;
  }
  else
  {
    v13 = *Context;
  }
  if ( (unsigned int)v7 >= (int)v7 + 32 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v7 + 32, 'mNbO');
  v46 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Object = 0LL;
  v15 = ObReferenceObjectByHandle(DirectoryHandle, 1u, ObpDirectoryObjectType, PreviousMode, &Object, 0LL);
  if ( v15 >= 0 )
  {
    v39 = Pool2;
    v16 = 32;
    v37 = 32;
    v35 = 0;
    v15 = -2147483622;
    ObpLockDirectoryShared((__int64)&v47, (__int64)Object);
    v17 = 0;
    v38 = 0;
LABEL_15:
    if ( v17 < 0x25 )
    {
      for ( i = (_QWORD *)*((_QWORD *)Object + v17); ; i = (_QWORD *)*i )
      {
        v41 = (unsigned __int64)i;
        v19 = v16;
        v20 = v10;
        v43 = v10;
        if ( !i )
        {
          v17 = ++v38;
          goto LABEL_15;
        }
        v21 = v10++;
        if ( v13 == v21 )
        {
          v22 = i[1];
          if ( (*(_BYTE *)(v22 - 22) & 2) != 0 )
          {
            v23 = v22 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v22 - 22) & 3];
          }
          else
          {
            v23 = 0LL;
          }
          if ( v23 )
          {
            DestinationString = *(UNICODE_STRING *)(v23 + 8);
          }
          else
          {
            RtlInitUnicodeString(&DestinationString, 0LL);
            i = (_QWORD *)v41;
            v20 = v43;
            v19 = v16;
          }
          v44 = (unsigned __int8)((unsigned __int16)(v22 - 48) >> 8);
          v41 = (unsigned __int8)ObHeaderCookie;
          v24 = DestinationString.Length;
          v25 = DestinationString.Length
              + 36
              + v19
              + *(unsigned __int16 *)(ObTypeIndexTable[*(unsigned __int8 *)(v22 - 24) ^ v44 ^ (unsigned __int8)ObHeaderCookie]
                                    + 16);
          v26 = v39;
          if ( v16 > v25 )
          {
            v15 = 261;
            v10 = v20;
            goto LABEL_31;
          }
          if ( v25 > (unsigned int)v7 )
          {
            v10 = v20;
            v15 = ReturnSingleEntry != 0 ? -1073741789 : 261;
            v16 = v25;
            if ( !ReturnSingleEntry )
            {
              v16 = v19;
            }
            v37 = v16;
            goto LABEL_31;
          }
          *(_WORD *)v39 = DestinationString.Length;
          *((_WORD *)v39 + 1) = v24 + 2;
          v39[1] = DestinationString.Buffer;
          v27 = v41;
          v28 = v44;
          *((_WORD *)v39 + 8) = *(_WORD *)(ObTypeIndexTable[(unsigned __int8)v44 ^ (unsigned __int8)v41 ^ (unsigned __int64)*(unsigned __int8 *)(v22 - 24)]
                                         + 16);
          *((_WORD *)v39 + 9) = *(_WORD *)(ObTypeIndexTable[v28 ^ v27 ^ (unsigned __int64)*(unsigned __int8 *)(v22 - 24)]
                                         + 16)
                              + 2;
          v39[3] = *(const void **)(ObTypeIndexTable[v28 ^ v27 ^ (unsigned __int64)*(unsigned __int8 *)(v22 - 24)] + 24);
          v15 = 0;
          v16 = v25;
          v37 = v25;
          v26 = v39 + 4;
          v39 += 4;
          v29 = ++v35;
          if ( ReturnSingleEntry )
          {
            goto LABEL_32;
          }
          ++v13;
        }
      }
    }
    v26 = v39;
LABEL_31:
    v29 = v35;
LABEL_32:
    if ( v15 >= 0 )
    {
      *(_OWORD *)v26 = 0LL;
      *((_OWORD *)v26 + 1) = 0LL;
      v31 = (char *)(v26 + 4);
      if ( v29 )
      {
        v32 = Pool2 + 3;
        do
        {
          v36 = v29 - 1;
          memmove(v31, *(v32 - 2), *((unsigned __int16 *)v32 - 12));
          *(v32 - 2) = (char *)Buffer + v31 - (char *)Pool2;
          v33 = &v31[*((unsigned __int16 *)v32 - 12)];
          *(_WORD *)v33 = 0;
          v33 += 2;
          memmove(v33, *v32, *((unsigned __int16 *)v32 - 4));
          *v32 = (char *)Buffer + v33 - (char *)Pool2;
          v34 = &v33[*((unsigned __int16 *)v32 - 4)];
          *(_WORD *)v34 = 0;
          v31 = v34 + 2;
          v32 += 4;
          v29 = v36;
        }
        while ( v36 );
        LODWORD(v7) = Length;
        v16 = v37;
      }
    }
    ObpUnlockDirectory((__int64)&v47);
    if ( v16 <= (unsigned int)v7 )
    {
      LODWORD(v7) = v16;
    }
    memmove(Buffer, Pool2, (unsigned int)v7);
    if ( ReturnLength )
    {
      *ReturnLength = v16;
    }
    if ( v15 >= 0 )
    {
      *Context = v10;
    }
    ObfDereferenceObject(Object);
  }
  ExFreePoolWithTag(Pool2, 0);
  return v15;
}
