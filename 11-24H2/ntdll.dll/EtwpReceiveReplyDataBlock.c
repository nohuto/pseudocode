/*
 * XREFs of EtwpReceiveReplyDataBlock
 * Callers:
 *     EtwSendNotification
 * Callees:
 *     NtTraceControl
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpReceiveReplyDataBlock(
        unsigned int a1,
        int a2,
        char a3,
        unsigned int a4,
        char *OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a7,
        _DWORD *a8,
        int a9)
{
  char *v9; // rdi
  char *v10; // r13
  unsigned int v11; // eax
  int v12; // r12d
  unsigned __int32 v13; // ebx
  int v14; // r14d
  char *Heap; // r15
  _DWORD *v16; // rsi
  NTSTATUS v17; // r8d
  ULONG v18; // ecx
  ULONG v20; // eax
  _DWORD *v21; // r8
  __int64 v22; // r9
  _DWORD *v23; // rax
  __int16 v24[2]; // [rsp+30h] [rbp-38h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-34h] BYREF
  int v26; // [rsp+38h] [rbp-30h]
  ULONG v27; // [rsp+3Ch] [rbp-2Ch] BYREF
  __int64 InputBuffer; // [rsp+40h] [rbp-28h] BYREF
  char *v29; // [rsp+48h] [rbp-20h]
  _DWORD *v30; // [rsp+50h] [rbp-18h]
  char v31; // [rsp+B0h] [rbp+48h]
  unsigned int v34; // [rsp+C8h] [rbp+60h]

  v34 = a4;
  v9 = OutputBuffer;
  v10 = 0LL;
  v11 = 0;
  InputBuffer = a1;
  v12 = 0;
  v29 = 0LL;
  v13 = 0;
  v31 = 0;
  v14 = 0;
  v30 = 0LL;
  Heap = 0LL;
  v26 = 0;
  v16 = 0LL;
  ReturnLength = 0;
  v27 = 0;
  v24[0] = 0;
  if ( a9 == 4 || a9 == 11 )
  {
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, OutputBufferLength);
    if ( !Heap )
    {
      return 8;
    }
    v10 = OutputBuffer + 72;
    v29 = OutputBuffer;
    v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8LL * v34);
    if ( v16 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v13 = 8;
    goto LABEL_30;
  }
  while ( v11 < a4 )
  {
    HIDWORD(InputBuffer) = a2;
    v17 = NtTraceControl(EtwReceiveReplyDataBlock, &InputBuffer, 8u, v9, OutputBufferLength, &ReturnLength);
    if ( !a2 )
    {
      v13 = 1460;
      goto LABEL_12;
    }
    v18 = (ReturnLength + 7) & 0xFFFFFFF8;
    ReturnLength = v18;
    if ( !v17 )
    {
      v13 = 0;
LABEL_7:
      if ( !a3 )
      {
        if ( v29 )
        {
          if ( *((_DWORD *)v9 + 1) >= 0xF8u )
          {
            if ( *((_DWORD *)v9 + 19) == 1 )
            {
              v16[2 * v14] = *((_DWORD *)v9 + 8);
              LOWORD(v16[2 * v14 + 1]) = *((_WORD *)v9 + 40);
              HIWORD(v16[2 * v14 + 1]) = *((_WORD *)v9 + 118);
              v18 = ReturnLength;
            }
            if ( ++v14 == 1 )
            {
              v9 = Heap;
            }
            else if ( *((_DWORD *)v9 + 19) != 1 )
            {
              v21 = v10 + 104;
              v22 = 4LL;
              do
              {
                *v21 += *(_DWORD *)((char *)v21 + v9 + 72 - v10);
                ++v21;
                --v22;
              }
              while ( v22 );
            }
          }
        }
        else
        {
          v23 = v9 + 8;
          *((_DWORD *)v9 + 2) = v18;
          v18 = ReturnLength;
          v9 += ReturnLength;
          v30 = v23;
          OutputBufferLength -= ReturnLength;
        }
      }
      v12 += v18;
      goto LABEL_9;
    }
    v20 = RtlNtStatusToDosError(v17);
    v13 = v20;
    if ( !v20 )
    {
      v18 = ReturnLength;
      goto LABEL_7;
    }
    if ( v20 != 122 )
    {
      break;
    }
    v12 += ReturnLength;
    v31 = 1;
LABEL_9:
    v11 = ++v26;
LABEL_10:
    a4 = v34;
  }
  if ( v14 )
  {
    if ( *((_DWORD *)v10 + 1) == 1 )
    {
      v13 = NtTraceControl(EtwGetPrivateSessionTraceHandle, v16, 8 * v14, v24, 2u, &v27);
      if ( !v13 && v27 == 2 )
      {
        *((_WORD *)v10 + 4) = v24[0];
      }
    }
  }
  *a7 = v26;
  *a8 = v12;
  if ( v30 )
  {
    *v30 = 0;
  }
  if ( !v13 && v31 )
  {
    v13 = 122;
  }
LABEL_12:
  if ( Heap )
  {
LABEL_30:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  if ( v16 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  }
  return v13;
}
