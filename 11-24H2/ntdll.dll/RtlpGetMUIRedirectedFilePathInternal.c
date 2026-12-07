/*
 * XREFs of RtlpGetMUIRedirectedFilePathInternal
 * Callers:
 *     RtlpGetMUIRedirectedFilePath
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlDoesFileExists_UEx
 *     RtlFreeHeap
 */

__int64 __fastcall RtlpGetMUIRedirectedFilePathInternal(
        PCUNICODE_STRING Source,
        PCWSTR a2,
        PCWSTR a3,
        _DWORD *a4,
        char a5,
        void *a6)
{
  wchar_t *v10; // rdi
  unsigned __int64 v11; // rax
  NTSTATUS appended; // ebx
  wchar_t *Heap; // rax
  wchar_t *Buffer; // rsi
  unsigned __int64 v16; // r15
  unsigned int v17; // [rsp+20h] [rbp-48h]
  _UNICODE_STRING Destination; // [rsp+28h] [rbp-40h] BYREF

  v10 = 0LL;
  if ( !a2 || !a3 )
  {
    appended = STATUS_INVALID_PARAMETER;
    goto LABEL_7;
  }
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( a2[v11] );
  if ( v11 >= 0x104 )
  {
    appended = STATUS_INVALID_BUFFER_SIZE;
LABEL_7:
    v17 = appended;
    goto LABEL_8;
  }
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
  v10 = Heap;
  if ( !Heap )
  {
    appended = STATUS_NO_MEMORY;
    goto LABEL_7;
  }
  *(_QWORD *)&Destination.Length = 34078720LL;
  Destination.Buffer = Heap;
  appended = RtlAppendUnicodeToString(&Destination, a2);
  v17 = appended;
  if ( appended >= 0 )
  {
    appended = RtlAppendUnicodeToString(&Destination, L"\\");
    v17 = appended;
    if ( appended >= 0 )
    {
      appended = RtlAppendUnicodeStringToString(&Destination, Source);
      v17 = appended;
      if ( appended >= 0 )
      {
        appended = RtlAppendUnicodeToString(&Destination, L"\\");
        v17 = appended;
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&Destination, a3);
          v17 = appended;
          if ( appended >= 0 )
          {
            if ( !a5 || (appended = RtlAppendUnicodeToString(&Destination, L".mui"), v17 = appended, appended >= 0) )
            {
              Buffer = Destination.Buffer;
              if ( RtlDoesFileExists_UEx(Destination.Buffer, 1) )
              {
                if ( a6 )
                {
                  v16 = (unsigned __int64)Destination.Length >> 1;
                  if ( (unsigned int)*a4 < v16 + 1 )
                  {
                    *a4 = v16 + 1;
                    appended = STATUS_BUFFER_TOO_SMALL;
                    v17 = -1073741789;
                  }
                  else
                  {
                    memmove(a6, Buffer, Destination.Length);
                    *((_WORD *)a6 + v16) = 0;
                  }
                }
                else if ( a4 )
                {
                  *a4 = (Destination.Length >> 1) + 1;
                }
              }
              else
              {
                appended = STATUS_NO_SUCH_FILE;
                v17 = -1073741809;
              }
            }
          }
        }
      }
    }
  }
LABEL_8:
  if ( v10 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v17;
  }
  return (unsigned int)appended;
}
