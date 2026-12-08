/*
 * XREFs of PopRestoreHiberContext
 * Callers:
 *     PopHandleNextState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgLibraryInitialize
 *     IoInitializeDumpStack
 *     IoNotifyDump
 *     KeBugCheckEx
 *     memset_0
 *     PopCheckpointSystemSleep
 *     PopDecompressHiberBlocks
 *     PopHiberReadChecksums
 *     PopInternalAddToDumpFile
 *     PopRequestRead
 */

struct _KPRCB *__fastcall PopRestoreHiberContext(ULONG_PTR BugCheckParameter3)
{
  struct _KPRCB *result; // rax
  __int64 Number; // rdi
  unsigned __int64 v4; // r15
  __int64 v5; // r13
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r12
  _QWORD *v9; // rdx
  _DWORD *v10; // rsi
  int v11; // ebp
  __int64 v12; // rdi
  int v13; // eax
  ULONG_PTR v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rbp
  __int64 v22; // r11
  __int64 v23; // rdi
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  unsigned int v26; // r12d
  unsigned int v27; // r10d
  __int64 v28; // r9
  unsigned __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  __int128 v35; // [rsp+30h] [rbp-58h] BYREF
  __int64 v36; // [rsp+40h] [rbp-48h]
  unsigned __int64 v37; // [rsp+90h] [rbp+8h]
  void *v38; // [rsp+98h] [rbp+10h]

  v35 = 0LL;
  v36 = 0LL;
  result = KeGetCurrentPrcb();
  Number = result->Number;
  if ( (unsigned int)Number < *(_DWORD *)(BugCheckParameter3 + 288) )
  {
    v4 = 0LL;
    v5 = *(_QWORD *)(BugCheckParameter3 + 296) + 168 * Number;
    *(_QWORD *)(v5 + 80) = 0LL;
    if ( (_DWORD)Number == *(_DWORD *)(BugCheckParameter3 + 208) )
    {
      byte_140E65F76 = 0;
      v6 = __rdtsc();
      if ( qword_140E65F68 )
      {
        byte_140E65F76 = (int)BgLibraryInitialize((__int64)qword_140E65F68, -1) >= 0;
      }
      v7 = __rdtsc();
      qword_140F0CCE0 += (((unsigned __int64)HIDWORD(v7) << 32) | (unsigned int)v7) - v6;
    }
    if ( !(_DWORD)Number )
    {
      v38 = qword_140F0C888;
      v8 = 0LL;
      v9 = *(_QWORD **)(BugCheckParameter3 + 216);
      v37 = __rdtsc();
      if ( v9[11] == v9[73] )
      {
        v8 = v9[76];
      }
      *(_QWORD *)(BugCheckParameter3 + 432) = v8;
      v10 = qword_140F0C888;
      v11 = *(_DWORD *)(BugCheckParameter3 + 312);
      v12 = *(_QWORD *)(BugCheckParameter3 + 304);
      memset_0(qword_140F0C888, 0, 0x40uLL);
      v10[6] = 0;
      *(_QWORD *)v10 = v12;
      v10[2] = v11;
      *((_QWORD *)v10 + 2) = v8;
      *(_BYTE *)(BugCheckParameter3 + 3) = 1;
      IoNotifyDump(2);
      if ( *(_QWORD *)(BugCheckParameter3 + 432) )
      {
        *(_DWORD *)(BugCheckParameter3 + 200) = 9;
        *(_QWORD *)(BugCheckParameter3 + 176) = &v35;
        *(_QWORD *)&v35 = qword_140F0C7F8;
        *((_QWORD *)&v35 + 1) = qword_140F0C7F8;
        v36 = 0LL;
        guard_dispatch_icall_no_overrides(0LL);
        v13 = IoInitializeDumpStack(*(_QWORD *)(BugCheckParameter3 + 184));
        v14 = v13;
        if ( v13 < 0 || PopSimulateHiberBugcheck == 4 )
        {
          PopCheckpointSystemSleep(28);
          PopInternalAddToDumpFile(*(_QWORD *)(BugCheckParameter3 + 184), 0x178u, 0LL);
          KeBugCheckEx(0xA0u, 0xCuLL, v14, *(_QWORD *)(BugCheckParameter3 + 184), 0LL);
        }
        v15 = __rdtsc();
        qword_140F0CCC0 = (((unsigned __int64)HIDWORD(v15) << 32) | (unsigned int)v15) - v37;
        v16 = *(_QWORD *)(BugCheckParameter3 + 184);
        *(_DWORD *)(BugCheckParameter3 + 360) = 0;
        *(_QWORD *)(BugCheckParameter3 + 376) = 0LL;
        if ( *(_QWORD *)(v16 + 128) )
        {
          *(_BYTE *)(BugCheckParameter3 + 424) = 1;
        }
        PopHiberReadChecksums(BugCheckParameter3);
        v17 = *(_QWORD *)(BugCheckParameter3 + 216);
        *(_DWORD *)(BugCheckParameter3 + 200) = 10;
        *(_QWORD *)(BugCheckParameter3 + 408) = *(_QWORD *)(v17 + 112) << 12;
        v18 = __rdtsc();
        while ( *(_QWORD *)(BugCheckParameter3 + 432) )
        {
          PopRequestRead(BugCheckParameter3, (__int64)v38, 1);
          if ( (unsigned int)PopDecompressHiberBlocks(BugCheckParameter3, v5, 1, 0, (__int64)PopDecompressCallback) == -2147483614
            && !*(_DWORD *)(BugCheckParameter3 + 360) )
          {
            _mm_pause();
          }
        }
        PopDecompressHiberBlocks(BugCheckParameter3, v5, 1, 1, 0LL);
        if ( *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 184) + 72LL) )
        {
          guard_dispatch_icall_no_overrides(v19);
        }
      }
      else
      {
        v18 = 0LL;
      }
      IoNotifyDump(3);
      guard_dispatch_icall_no_overrides(1LL);
      _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 12), 1u);
      while ( *(_DWORD *)(BugCheckParameter3 + 12) != *(_DWORD *)(BugCheckParameter3 + 288) )
      {
        _mm_pause();
      }
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v24 = __rdtsc();
      v25 = (((unsigned __int64)HIDWORD(v24) << 32) | (unsigned int)v24) - v18;
      v26 = 0;
      qword_140F0CE50 = v25;
      v27 = *(_DWORD *)(BugCheckParameter3 + 288);
      if ( v27 )
      {
        v28 = *(_QWORD *)(BugCheckParameter3 + 296);
        do
        {
          v29 = v4;
          v30 = 168LL * v26;
          qword_140F0CCA0 += *(_QWORD *)(v30 + v28 + 64);
          qword_140F0CCB0 += *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 296) + v30 + 72);
          qword_140F0CCD8 += *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 296) + v30 + 80);
          v28 = *(_QWORD *)(BugCheckParameter3 + 296);
          v27 = *(_DWORD *)(BugCheckParameter3 + 288);
          v4 = *(_QWORD *)(v28 + v30 + 64) + *(_QWORD *)(v28 + v30 + 72);
          if ( v4 <= v29 )
          {
            v4 = v29;
          }
          v20 += *(_QWORD *)(v28 + v30 + 128);
          v21 += *(_QWORD *)(v28 + v30 + 136);
          ++v26;
          v22 += *(_QWORD *)(v28 + v30 + 144);
          v23 += *(_QWORD *)(v28 + v30 + 152);
        }
        while ( v26 < v27 );
      }
      v31 = v20 / (v22 + 1);
      v32 = v21 / (v23 + 1);
      if ( v32 > v31 )
      {
        v33 = 100 * (qword_140F0CCA8 * v27 / (v22 + v23 + 1) - v31) / (v32 - v31);
        if ( v33 > 99 )
        {
          dword_140F0C824 = 99;
LABEL_39:
          v34 = __rdtsc();
          qword_140F0CCC8 = (((unsigned __int64)HIDWORD(v34) << 32) | (unsigned int)v34) - v37;
          result = (struct _KPRCB *)(qword_140F0CCC8 - qword_140F0CCC0 - v4);
          qword_140F0CC98 = (__int64)result;
          return result;
        }
        dword_140F0C824 = v33;
        if ( (int)v33 >= 1 )
        {
          goto LABEL_39;
        }
      }
      dword_140F0C824 = 1;
      goto LABEL_39;
    }
    while ( !*(_BYTE *)(BugCheckParameter3 + 3) )
    {
      _mm_pause();
    }
    result = (struct _KPRCB *)PopDecompressHiberBlocks(BugCheckParameter3, v5, 0, 1, 0LL);
    _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 12), 1u);
  }
  return result;
}
