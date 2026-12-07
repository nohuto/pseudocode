/*
 * XREFs of EtwpCovSampContextAddSamples
 * Callers:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampContextAddAddresses
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     EtwCovSampHash
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCovSampCaptureContextSetPaused
 *     EtwpCovSampHashLookup
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpCovSampContextAddSamples(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned int a3)
{
  unsigned int v6; // r15d
  unsigned int v7; // esi
  __int64 v8; // r13
  unsigned int RoomAndAcquireLock; // eax
  __int64 i; // r13
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // rax
  int v13; // r10d
  unsigned int j; // r11d
  __int64 v16; // [rsp+30h] [rbp-88h]
  _QWORD *v17; // [rsp+48h] [rbp-70h] BYREF
  __int64 *v18; // [rsp+50h] [rbp-68h] BYREF
  PVOID P; // [rsp+58h] [rbp-60h] BYREF
  ULONG_PTR v20; // [rsp+60h] [rbp-58h]
  unsigned __int64 v21; // [rsp+68h] [rbp-50h]
  ULONG_PTR v22; // [rsp+70h] [rbp-48h]
  unsigned int v24; // [rsp+D8h] [rbp+20h]

  v20 = BugCheckParameter2;
  v22 = BugCheckParameter2;
  v6 = 0;
  v17 = 0LL;
  v7 = 0;
  P = 0LL;
  v18 = 0LL;
  v8 = qword_140EFF3C8;
  RoomAndAcquireLock = EtwpCovSampHashMakeRoomAndAcquireLock(BugCheckParameter2, a3, &P);
  v24 = RoomAndAcquireLock;
  if ( RoomAndAcquireLock < a3 )
  {
    EtwpCovSampCaptureContextSetPaused(BugCheckParameter2, v8, 1);
    RoomAndAcquireLock = v24;
  }
  for ( i = 0LL; RoomAndAcquireLock && (unsigned int)i < a3; i = (unsigned int)(i + 1) )
  {
    v11 = (unsigned __int8 *)(a2 + 8 * i);
    if ( *(_QWORD *)(BugCheckParameter2 + 1704) )
    {
      LODWORD(v16) = *(_DWORD *)(v20 + 28);
      HIDWORD(v16) = v16;
      v12 = EtwCovSampHash(__PAIR64__(*(_DWORD *)v11, *((_DWORD *)v11 + 1)), v16);
      v21 = v12;
      v13 = 1;
      for ( j = 0; j < *(_DWORD *)(BugCheckParameter2 + 1720); ++j )
      {
        if ( (*(_BYTE *)(((*(_DWORD *)(BugCheckParameter2 + 1716) & ((unsigned int)v12 + j * HIDWORD(v21))) >> 3)
                       + *(_QWORD *)(BugCheckParameter2 + 1704)) & (unsigned __int8)(1 << (*(_BYTE *)(BugCheckParameter2 + 1716) & (v12 + j * BYTE4(v21)) & 7))) == 0 )
        {
          v13 = 0;
          break;
        }
      }
      if ( v13 )
      {
LABEL_13:
        ++v7;
        RoomAndAcquireLock = v24;
        continue;
      }
      v11 = (unsigned __int8 *)(a2 + 8 * i);
    }
    if ( (unsigned int)EtwpCovSampHashLookup(BugCheckParameter2, v11, &v18, &v17) )
    {
      goto LABEL_13;
    }
    *v17 = *(_QWORD *)(a2 + 8 * i);
    ++*((_DWORD *)v18 + 4);
    ++v6;
    RoomAndAcquireLock = --v24;
  }
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 8) == KeGetCurrentThread() )
  {
    *(_QWORD *)(BugCheckParameter2 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease(BugCheckParameter2);
    KeLeaveCriticalRegion();
  }
  if ( P )
  {
    EtwpCoverageSamplerFreeTable(P);
  }
  _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 1132), v6);
  _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 1136), v7);
  if ( a3 > v7 + v6 )
  {
    _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter2 + 1140), a3 - v7 - v6);
  }
  return v6;
}
