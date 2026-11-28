/*
 * XREFs of BasepCopyAlternateDataStreams @ 0x1800D4D0C
 * Callers:
 *     ReplaceFileExInternal @ 0x1800D3450 (ReplaceFileExInternal.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 */

__int64 __fastcall BasepCopyAlternateDataStreams(
        HANDLE FileHandle,
        void *a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  HANDLE v7; // rbx
  unsigned int v8; // r13d
  unsigned int *v9; // rsi
  ULONG v10; // edi
  unsigned int *Heap; // rax
  unsigned int *v12; // r15
  NTSTATUS v13; // ebx
  unsigned int *v14; // rbx
  const wchar_t *v15; // rdi
  int v16; // r14d
  unsigned __int64 v17; // rax
  NTSTATUS v18; // ecx
  NTSTATUS v19; // eax
  unsigned __int64 v20; // rdx
  __int16 v21; // di
  unsigned int v22; // r14d
  unsigned int *v23; // rax
  NTSTATUS v24; // edi
  HANDLE FileHandlea; // [rsp+B8h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp-C8h] BYREF
  int v28[4]; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-B0h] BYREF
  unsigned int *i; // [rsp+E0h] [rbp-A8h]
  unsigned int *v31; // [rsp+E8h] [rbp-A0h]
  unsigned int *v32; // [rsp+F0h] [rbp-98h]
  __int64 v33; // [rsp+F8h] [rbp-90h] BYREF
  const wchar_t *v34; // [rsp+100h] [rbp-88h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+118h] [rbp-70h] BYREF
  __int64 v39; // [rsp+1A8h] [rbp+20h] BYREF

  v7 = FileHandle;
  FileHandlea = (HANDLE)-1LL;
  Handle = (HANDLE)-1LL;
  *(_OWORD *)v28 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v8 = 0;
  v31 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  LODWORD(v29) = 1;
  LODWORD(a6) = 0;
  v33 = 0LL;
  LODWORD(a5) = 0;
  LODWORD(v39) = 0;
  v10 = 4096;
  while ( 1 )
  {
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
    v12 = Heap;
    v31 = Heap;
    if ( !Heap )
      break;
    v13 = NtQueryInformationFile(v7, &IoStatusBlock, Heap, v10, FileStreamInformation);
    if ( v13 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
      v12 = 0LL;
      v31 = 0LL;
      v10 *= 2;
    }
    if ( v13 != -2147483643 && v13 != -1073741789 )
      goto LABEL_7;
    v7 = FileHandle;
  }
  v13 = -1073741801;
LABEL_7:
  if ( !v12 )
  {
    if ( v13 == -1073741811 || v13 == -1073741822 )
      goto LABEL_18;
LABEL_20:
    if ( (a3 & 1) == 0 )
    {
      v18 = v13;
      goto LABEL_22;
    }
    goto LABEL_18;
  }
  if ( v13 < 0 )
    goto LABEL_20;
  v14 = v12;
  for ( i = v12; ; i = v14 )
  {
    if ( v14[1] <= 2 || *((_WORD *)v14 + 13) == 58 )
      goto LABEL_17;
    if ( !v9 )
    {
      v22 = 4096;
      while ( 1 )
      {
        v23 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v22);
        v9 = v23;
        v32 = v23;
        if ( !v23 )
          break;
        v24 = NtQueryInformationFile(a2, &IoStatusBlock, v23, v22 - 2, FileStreamInformation);
        if ( v24 < 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
          v9 = 0LL;
          v32 = 0LL;
          v22 *= 2;
        }
        if ( v24 != -2147483643 && v24 != -1073741789 )
          goto LABEL_42;
      }
      v24 = -1073741801;
LABEL_42:
      if ( !v9 || v24 < 0 )
        break;
    }
    v15 = (const wchar_t *)v9;
    v34 = (const wchar_t *)v9;
    v16 = 1;
    while ( 1 )
    {
      v17 = *((unsigned int *)v15 + 1);
      if ( v14[1] == (_DWORD)v17 && !_wcsnicmp((const wchar_t *)v14 + 12, v15 + 12, v17 >> 1) )
        break;
      if ( !*(_DWORD *)v15 )
        goto LABEL_16;
      v15 = (const wchar_t *)((char *)v15 + *(unsigned int *)v15);
      v34 = v15;
    }
    v16 = 0;
LABEL_16:
    if ( v16 == 1 )
    {
      *(_QWORD *)&v28[2] = v14 + 6;
      LOWORD(v28[0]) = *((_WORD *)v14 + 2);
      HIWORD(v28[0]) = v28[0];
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = FileHandle;
      ObjectAttributes.Attributes = 0;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v28;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v19 = NtOpenFile(&FileHandlea, 0x80100000, &ObjectAttributes, &IoStatusBlock, 7u, 0x24u);
      if ( v19 < 0 )
      {
        if ( (a3 & 1) == 0 )
        {
          v18 = v19;
          goto LABEL_22;
        }
      }
      else
      {
        v20 = (unsigned __int64)LOWORD(v28[0]) >> 1;
        v21 = *(_WORD *)(*(_QWORD *)&v28[2] + 2 * v20);
        *(_WORD *)(*(_QWORD *)&v28[2] + 2 * v20) = 0;
        Handle = (HANDLE)-1LL;
        if ( !(unsigned int)BaseCopyStream(
                              0,
                              (int)&FileHandlea,
                              -2146435072,
                              v28[2],
                              (__int64)a2,
                              0,
                              (__int64)(v14 + 2),
                              (__int64)&v29,
                              (__int64)&Handle,
                              0LL,
                              (__int64)&a6,
                              (__int64)&v33,
                              0LL,
                              0,
                              0,
                              0,
                              (__int64)&a5,
                              0,
                              0,
                              0,
                              0,
                              (__int64)&v39) )
        {
          *(_WORD *)(*(_QWORD *)&v28[2] + 2 * ((unsigned __int64)LOWORD(v28[0]) >> 1)) = v21;
          if ( (a3 & 1) == 0 )
            goto LABEL_52;
        }
        *(_WORD *)(*(_QWORD *)&v28[2] + 2 * ((unsigned __int64)LOWORD(v28[0]) >> 1)) = v21;
        NtClose(FileHandlea);
        FileHandlea = (HANDLE)-1LL;
        if ( Handle != (HANDLE)-1LL )
        {
          NtClose(Handle);
          Handle = (HANDLE)-1LL;
        }
      }
    }
LABEL_17:
    if ( !*v14 )
      goto LABEL_18;
    v14 = (unsigned int *)((char *)v14 + *v14);
  }
  if ( (a3 & 1) != 0 )
  {
LABEL_18:
    v8 = 1;
    goto LABEL_52;
  }
  v18 = v24;
LABEL_22:
  BaseSetLastNTError(v18);
LABEL_52:
  if ( FileHandlea != (HANDLE)-1LL )
    NtClose(FileHandlea);
  if ( Handle != (HANDLE)-1LL )
    NtClose(Handle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v8;
}
