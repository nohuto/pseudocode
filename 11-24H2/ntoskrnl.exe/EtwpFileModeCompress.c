/*
 * XREFs of EtwpFileModeCompress
 * Callers:
 *     EtwpFlushBuffer
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpPrepareHeader
 *     KeQueryPerformanceCounter
 *     RtlCompressBuffer
 */

__int64 __fastcall EtwpFileModeCompress(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  LARGE_INTEGER v5; // rbx
  NTSTATUS v6; // eax
  LARGE_INTEGER v7; // rax
  __int128 v8; // rtt
  __int64 v10; // rdx
  ULONG v11; // eax
  __int16 v12; // r8
  ULONG FinalCompressedSize; // [rsp+40h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+48h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp+7h] BYREF
  LARGE_INTEGER *p_PerformanceFrequency; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+7Ch] [rbp+33h]

  PerformanceFrequency.QuadPart = 0LL;
  FinalCompressedSize = 0;
  v4 = 0;
  v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v6 = RtlCompressBuffer(
         3u,
         (PUCHAR)(a2 + 72),
         *(_DWORD *)(a1 + 4) - 72,
         (PUCHAR)(*(_QWORD *)(a1 + 1416) + 72LL),
         *(_DWORD *)(a1 + 4) - 72,
         0,
         &FinalCompressedSize,
         *(PVOID *)(a1 + 1424));
  if ( v6 >= 0 )
  {
    if ( FinalCompressedSize >= (unsigned __int64)*(unsigned int *)(a1 + 4) - 72 )
    {
      goto LABEL_8;
    }
    v10 = *(_QWORD *)(a1 + 1416);
    *(_OWORD *)v10 = *(_OWORD *)a2;
    *(_OWORD *)(v10 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v10 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v10 + 48) = *(_OWORD *)(a2 + 48);
    *(_QWORD *)(v10 + 64) = *(_QWORD *)(a2 + 64);
    v11 = FinalCompressedSize;
    *(_WORD *)(v10 + 52) |= 0x40u;
    v12 = *(_WORD *)(v10 + 52);
    *(_DWORD *)v10 = v11 + 72;
    *(_DWORD *)(v10 + 44) = 3;
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(v10 + 4) = *(_DWORD *)(a1 + 4);
    if ( (unsigned int)EtwpPrepareHeader(a1, v10, v12) )
    {
LABEL_8:
      v4 = -1073741811;
    }
  }
  else
  {
    v4 = v6;
  }
  v8 = 100000000 * (*(_QWORD *)&KeQueryPerformanceCounter(&PerformanceFrequency) - v5.QuadPart);
  v7.QuadPart = v8 / PerformanceFrequency.QuadPart;
  if ( (unsigned int)dword_140E091B0 > 5 )
  {
    v18 = 0;
    PerformanceFrequency = v7;
    v17 = 8;
    p_PerformanceFrequency = &PerformanceFrequency;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E091B0, (unsigned __int8 *)&word_14005560E, 0LL, 0LL, 3u, &v15);
  }
  return v4;
}
