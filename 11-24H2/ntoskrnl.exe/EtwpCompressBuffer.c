/*
 * XREFs of EtwpCompressBuffer
 * Callers:
 *     EtwpCompressPendingBuffers
 * Callees:
 *     EtwpGetNextEventOffsetType
 *     EtwpRotateCompressionTarget
 *     EtwpRotateCompressionTargetIfNeeded
 *     EtwpUpdateEventsLostCount
 *     Feature_218004792__private_IsEnabledDeviceUsageNoInline
 *     RtlCompressBuffer
 */

__int64 __fastcall EtwpCompressBuffer(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // esi
  ULONG v6; // edi
  NTSTATUS v7; // edx
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r13
  ULONG CompressedBufferSize; // r9d
  unsigned int v12; // eax
  unsigned int v13; // edi
  int NextEventOffsetType; // edx
  ULONG v15; // r10d
  unsigned int v16; // r9d
  ULONG v17; // eax
  __int64 v18; // rax
  ULONG v20; // eax
  ULONG v21; // [rsp+40h] [rbp-10h]
  ULONG v22; // [rsp+44h] [rbp-Ch]
  ULONG FinalCompressedSize; // [rsp+98h] [rbp+48h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+50h] BYREF
  int v25; // [rsp+A8h] [rbp+58h]

  FinalCompressedSize = 0;
  v24 = 0;
  if ( *(_DWORD *)(a2 + 8) <= *(_DWORD *)a2 )
  {
    v4 = *(_DWORD *)(a2 + 8);
  }
  else
  {
    v4 = *(_DWORD *)(a2 + 4);
  }
  v5 = 72;
  if ( (unsigned int)Feature_218004792__private_IsEnabledDeviceUsageNoInline()
    && (v4 < 0x48 || v4 > *(_DWORD *)(a1 + 4)) )
  {
    return (unsigned int)-1073741566;
  }
  else
  {
    v6 = v4 - 72;
    if ( v4 == 72 )
    {
      return 0;
    }
    else
    {
      EtwpRotateCompressionTargetIfNeeded(a1);
      while ( 1 )
      {
        v18 = *(_QWORD *)(a1 + 1416);
        if ( !v18 )
        {
          ++*(_DWORD *)(a1 + 252);
          return 3221225495LL;
        }
        v8 = *(unsigned int *)(v18 + 8);
        v9 = *(_QWORD *)(a1 + 1416);
        v10 = (unsigned int)v8;
        CompressedBufferSize = *(_DWORD *)(a1 + 4) - *(_DWORD *)(v9 + 8) - 72;
        v21 = CompressedBufferSize;
        if ( *(_DWORD *)(v9 + 8) == 72 || v6 < *(_DWORD *)(a1 + 1436) * CompressedBufferSize )
        {
          v7 = RtlCompressBuffer(
                 3u,
                 (PUCHAR)(a2 + v5),
                 v6,
                 (PUCHAR)(v8 + 72 + v9),
                 CompressedBufferSize,
                 0,
                 &FinalCompressedSize,
                 *(PVOID *)(a1 + 1424));
          if ( v7 >= 0 )
          {
            break;
          }
        }
        LOBYTE(v12) = 1;
        v25 = 1;
        if ( *(_DWORD *)(a1 + 1440) )
        {
          do
          {
            v13 = v5 + (v6 >> v12);
            NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a2, v5, &v24);
            if ( !NextEventOffsetType )
            {
              goto LABEL_21;
            }
            v16 = v5;
            do
            {
              if ( v16 + v24 > v13 )
              {
                break;
              }
              NextEventOffsetType = EtwpGetNextEventOffsetType((unsigned int *)a2, v24 + v15 + v5, &v24);
            }
            while ( NextEventOffsetType );
            v22 = v15;
            if ( v15 )
            {
              if ( RtlCompressBuffer(
                     3u,
                     (PUCHAR)(a2 + v5),
                     v15,
                     (PUCHAR)(v10 + v9 + 72),
                     v21,
                     0,
                     &FinalCompressedSize,
                     *(PVOID *)(a1 + 1424)) >= 0 )
              {
                *(_OWORD *)(v9 + v10) = *(_OWORD *)a2;
                *(_OWORD *)(v9 + v10 + 16) = *(_OWORD *)(a2 + 16);
                *(_OWORD *)(v9 + v10 + 32) = *(_OWORD *)(a2 + 32);
                *(_OWORD *)(v9 + v10 + 48) = *(_OWORD *)(a2 + 48);
                *(_QWORD *)(v9 + v10 + 64) = *(_QWORD *)(a2 + 64);
                v17 = FinalCompressedSize;
                *(_QWORD *)(v9 + v10 + 24) = 0LL;
                *(_DWORD *)(v9 + v10) = v17 + 72;
                *(_DWORD *)(v9 + v10 + 8) = v22 + 72;
                *(_DWORD *)(v9 + v10 + 4) = v22 + 72;
                *(_DWORD *)(v9 + v10 + 12) = 0;
                *(_DWORD *)(v9 + v10 + 44) = 3;
                *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += 72;
                v5 += v22;
                *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += FinalCompressedSize;
                break;
              }
              v12 = ++v25;
            }
            else
            {
LABEL_21:
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) != 72 )
              {
                break;
              }
              if ( !NextEventOffsetType )
              {
                ++*(_DWORD *)(a1 + 252);
                return (unsigned int)-1073741566;
              }
              EtwpUpdateEventsLostCount(a1);
              v5 += v24;
              if ( v5 == v4 )
              {
                return 0;
              }
              if ( v5 > v4 )
              {
                return (unsigned int)-1073741566;
              }
              v12 = v25;
            }
            v6 = v4 - v5;
          }
          while ( v12 <= *(_DWORD *)(a1 + 1440) );
        }
        v6 = v4 - v5;
        EtwpRotateCompressionTarget(a1);
      }
      *(_OWORD *)(v9 + v10) = *(_OWORD *)a2;
      *(_OWORD *)(v9 + v10 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v9 + v10 + 32) = *(_OWORD *)(a2 + 32);
      *(_OWORD *)(v9 + v10 + 48) = *(_OWORD *)(a2 + 48);
      *(_QWORD *)(v9 + v10 + 64) = *(_QWORD *)(a2 + 64);
      v20 = FinalCompressedSize;
      *(_QWORD *)(v9 + v10 + 24) = 0LL;
      *(_DWORD *)(v9 + v10) = v20 + 72;
      *(_DWORD *)(v9 + v10 + 8) = v6 + 72;
      *(_DWORD *)(v9 + v10 + 4) = v6 + 72;
      *(_DWORD *)(v9 + v10 + 12) = 0;
      *(_DWORD *)(v9 + v10 + 44) = 3;
      *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += 72;
      *(_DWORD *)(*(_QWORD *)(a1 + 1416) + 8LL) += FinalCompressedSize;
    }
  }
  return (unsigned int)v7;
}
