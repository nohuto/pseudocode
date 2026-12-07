/*
 * XREFs of PopDecompressHiberBlocks
 * Callers:
 *     PopRestoreHiberContext
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplayProgressIndicator
 *     ConsumerPeekAndConsumeBuffer
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     memset_0
 *     MmMapMemoryDumpMdlEx2
 *     PopCheckpointSystemSleep
 *     PopHiberCheckForDebugBreak
 *     PopInternalAddToDumpFile
 *     PopReadProducerConsumerBuffer
 *     ProducerConsumerBufferComplete
 *     ProducerConsumerCopyFromContextBuffer
 *     RtlDecompressBufferEx
 *     RtlDecompressBufferProgress
 */

__int64 __fastcall PopDecompressHiberBlocks(ULONG_PTR BugCheckParameter3, __int64 a2, char a3, char a4, __int64 a5)
{
  _DWORD *v8; // r12
  unsigned int v9; // esi
  __int64 v10; // r9
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  char *v13; // rax
  char *v14; // r13
  char *ProducerConsumerBuffer; // r12
  unsigned int v16; // edi
  char *v17; // rax
  unsigned __int64 v18; // rdx
  char *v19; // r9
  char *v20; // r8
  int v21; // eax
  unsigned __int64 v22; // rdi
  __int64 v23; // r10
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  unsigned int v26; // edi
  unsigned int v27; // ecx
  unsigned __int64 v28; // rdi
  unsigned int v29; // r9d
  __int64 v30; // rdx
  _DWORD *v31; // rcx
  __int64 v32; // r8
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r13
  unsigned int v35; // eax
  int v36; // eax
  int v37; // ecx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  int v40; // eax
  _BOOL8 v41; // rcx
  unsigned __int64 v42; // rdx
  ULONG FinalUncompressedSize; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v46; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD *v47; // [rsp+60h] [rbp-A0h]
  char *v48; // [rsp+68h] [rbp-98h]
  char v49[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v50; // [rsp+78h] [rbp-88h]
  unsigned __int64 v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  _DWORD *v53; // [rsp+90h] [rbp-70h]
  __int64 v54; // [rsp+98h] [rbp-68h]
  __int64 v55; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v56; // [rsp+A8h] [rbp-58h]
  __int16 v57; // [rsp+AAh] [rbp-56h]
  PUCHAR UncompressedBuffer; // [rsp+B8h] [rbp-48h]
  __int64 v59; // [rsp+C0h] [rbp-40h]
  unsigned int v60; // [rsp+C8h] [rbp-38h]
  int v61; // [rsp+CCh] [rbp-34h]
  char v62; // [rsp+D0h] [rbp-30h] BYREF
  char v63[128]; // [rsp+150h] [rbp+50h] BYREF

  v50 = a5;
  memset_0(&v55, 0, 0xB0uLL);
  v8 = qword_140F0C888;
  v9 = 0;
  *(_DWORD *)v49 = 0;
  v52 = 0LL;
  FinalUncompressedSize = 0;
  v47 = qword_140F0C888;
  while ( 1 )
  {
    PopHiberCheckForDebugBreak();
    if ( !qword_140F0CCF8 && *(_DWORD *)(BugCheckParameter3 + 208) == KeGetCurrentPrcb()->Number && byte_140F0C820 )
    {
      qword_140F0CCF8 = KeQueryPerformanceCounter(0LL).QuadPart;
    }
    if ( *(_DWORD *)(BugCheckParameter3 + 208) == KeGetCurrentPrcb()->Number
      && !byte_140F0C821
      && (!byte_140F0C820 || (unsigned int)dword_140F0C804 > 0x640) )
    {
      v11 = __rdtsc();
      if ( byte_140E65F76 )
      {
        BgDisplayProgressIndicator(1);
        byte_140E65F75 = 1;
      }
      v12 = __rdtsc();
      qword_140F0CCE0 += (((unsigned __int64)HIDWORD(v12) << 32) | (unsigned int)v12) - v11;
    }
    v46 = 4;
    v13 = ConsumerPeekAndConsumeBuffer((__int64)v8, &v46, a3, v10, a2);
    v14 = v13;
    if ( !v13 )
    {
      break;
    }
    ProducerConsumerBuffer = PopReadProducerConsumerBuffer(v13, 4u, v49, v8, a2, 1);
    v16 = 8 * (unsigned __int8)*(_DWORD *)ProducerConsumerBuffer;
    v17 = PopReadProducerConsumerBuffer(v14 + 4, v16, v63, v47, a2, 1);
    v19 = &v62;
    v20 = v17;
    v21 = *(_DWORD *)ProducerConsumerBuffer;
    v48 = &v14[v16 + 4];
    v22 = 0LL;
    if ( (_BYTE)v21 )
    {
      v23 = (unsigned __int8)v21;
      do
      {
        v24 = *(_QWORD *)v20 >> 4;
        v18 = v24 + (*(_QWORD *)v20 & 0xFLL) + 1;
        v22 += (*(_QWORD *)v20 & 0xFLL) + 1;
        while ( v24 < v18 )
        {
          *(_QWORD *)v19 = v24++;
          v19 += 8;
        }
        v20 += 8;
        --v23;
      }
      while ( v23 );
    }
    if ( v22 > *(unsigned int *)(BugCheckParameter3 + 316) )
    {
      PopCheckpointSystemSleep(31);
      PopInternalAddToDumpFile(BugCheckParameter3, 0x1F0u, 0LL);
      KeBugCheckEx(0xA0u, 0x107uLL, 0xAuLL, BugCheckParameter3, 0LL);
    }
    v25 = *(_QWORD *)(a2 + 8);
    v26 = (_DWORD)v22 << 12;
    v54 = v26;
    v55 = 0LL;
    v56 = 8 * (((unsigned __int64)v26 >> 12) + 6);
    v57 = 0;
    v59 = 0LL;
    v61 = 0;
    v60 = v26;
    MmMapMemoryDumpMdlEx2(v25, v18, (__int64)&v55, 1);
    v27 = (*(_DWORD *)ProducerConsumerBuffer >> 8) & 0x1FFFFF;
    v51 = __rdtsc();
    v53 = v47 + 12;
    if ( v27 == v26 )
    {
      v8 = v47;
      ProducerConsumerCopyFromContextBuffer((char *)UncompressedBuffer, v26, (__int64)v47, v48);
      *(_QWORD *)(a2 + 72) = __rdtsc() + *(_QWORD *)(a2 + 72) - v51;
      v28 = __rdtsc();
      ProducerConsumerBufferComplete((__int64)v8, (__int64)(v8 + 12), (int)v14, v46);
      *(_QWORD *)(a2 + 80) = __rdtsc() + *(_QWORD *)(a2 + 80) - v28;
    }
    else
    {
      ProducerConsumerCopyFromContextBuffer(*(char **)(a2 + 24), v27, (__int64)v47, v48);
      v29 = v46;
      v30 = (__int64)v53;
      v48 = (char *)__rdtsc();
      v31 = v47;
      *(_QWORD *)(a2 + 72) = &v48[*(_QWORD *)(a2 + 72) - v51];
      ProducerConsumerBufferComplete((__int64)v31, v30, (int)v14, v29);
      v32 = v50;
      *(_QWORD *)(a2 + 80) = __rdtsc() + *(_QWORD *)(a2 + 80) - (_QWORD)v48;
      if ( v32 )
      {
        guard_dispatch_icall_no_overrides(BugCheckParameter3);
        v32 = v50;
        v52 = qword_140F0CCD0;
      }
      v33 = *(unsigned int *)ProducerConsumerBuffer;
      v34 = __rdtsc();
      if ( *(_BYTE *)(BugCheckParameter3 + 490) && ((v35 = (unsigned int)v33 >> 29) == 0 || v35 == 1 || v35 == 4) )
      {
        v36 = RtlDecompressBufferEx(
                *((_WORD *)qword_140029268 + (v33 >> 29)),
                UncompressedBuffer,
                v26,
                *(PUCHAR *)(a2 + 24),
                ((unsigned int)v33 >> 8) & 0x1FFFFF,
                &FinalUncompressedSize,
                *(PVOID *)(a2 + 16));
      }
      else
      {
        v36 = RtlDecompressBufferProgress(
                *((_WORD *)qword_140029268 + (v33 >> 29)),
                UncompressedBuffer,
                v26,
                *(unsigned __int8 **)(a2 + 24),
                ((unsigned int)v33 >> 8) & 0x1FFFFF,
                &FinalUncompressedSize,
                *(_QWORD *)(a2 + 16),
                v32,
                BugCheckParameter3);
      }
      v37 = v36;
      v38 = __rdtsc();
      if ( v37 < 0 || FinalUncompressedSize != v26 )
      {
        *(_DWORD *)(BugCheckParameter3 + 204) = -1073741246;
        PopCheckpointSystemSleep(31);
        PopInternalAddToDumpFile(BugCheckParameter3, 0x1F0u, 0LL);
        KeBugCheckEx(0xA0u, 0x107uLL, 0xAuLL, BugCheckParameter3, 0LL);
      }
      v39 = v38 + *(_QWORD *)(a2 + 64) - v34;
      *(_QWORD *)(a2 + 64) = v39;
      if ( v50 )
      {
        *(_QWORD *)(a2 + 64) = v52 + v39 - qword_140F0CCD0;
      }
      v40 = *(_DWORD *)ProducerConsumerBuffer;
      v8 = v47;
      v41 = (v40 & 0xE0000000) >= 0x40000000;
      v42 = v38 - (_QWORD)v48;
      *(_QWORD *)(a2 + 8 * v41 + 144) += v54;
      *(_QWORD *)(a2 + 8 * v41 + 128) += v42;
    }
    if ( !a4 )
    {
      return v9;
    }
  }
  return (unsigned int)-2147483614;
}
