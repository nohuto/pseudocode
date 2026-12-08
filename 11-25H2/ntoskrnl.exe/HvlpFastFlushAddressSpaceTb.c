/*
 * XREFs of HvlpFastFlushAddressSpaceTb
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 * Callees:
 *     __security_check_cookie
 *     EtwpGetHostPerfCounter
 *     EtwTraceTimedEvent
 *     HvcallpExtendedFastHypercall
 *     HvlpAffinityToVirtualAffinity
 *     KeQueryPerformanceCounter
 *     RtlGetSystemTimePrecise
 */

__int64 __fastcall HvlpFastFlushAddressSpaceTb(__int64 a1, volatile _KAFFINITY_EX *a2, char a3)
{
  __int64 v3; // r10
  int v4; // r9d
  unsigned int v5; // r9d
  char v6; // di
  __int64 result; // rax
  int v8; // ebx
  unsigned int v9; // r8d
  __int64 v11; // rcx
  __int64 v12; // rax
  struct _LIST_ENTRY v13; // [rsp+30h] [rbp-9h] BYREF
  __int128 v14; // [rsp+40h] [rbp+7h] BYREF
  __int128 v15; // [rsp+50h] [rbp+17h]
  __int64 v16[2]; // [rsp+60h] [rbp+27h] BYREF
  unsigned __int64 v17; // [rsp+70h] [rbp+37h]

  v13.Blink = (struct _LIST_ENTRY *)2;
  v3 = a1;
  v4 = (a3 == 0 ? 4 : 0) | 2;
  if ( a1 )
  {
    v4 = a3 == 0 ? 4 : 0;
  }
  if ( a2 )
  {
    v17 = HvlpAffinityToVirtualAffinity(a2->Bitmap[0]);
  }
  else
  {
    v5 = v4 | 1;
    v17 = 0LL;
  }
  v16[1] = v5;
  v16[0] = v3;
  LODWORD(v13.Blink) = 65538;
  v14 = 0LL;
  v15 = 0LL;
  if ( (BYTE4(xmmword_140FC7B50) & 0x10) == 0 )
  {
    v6 = 0;
    goto LABEL_7;
  }
  LODWORD(v13.Flink) = 0;
  v8 = 0;
  v6 = 1;
  if ( qword_140FD0C80 )
  {
    v9 = *(_DWORD *)(qword_140FD0C80 + 4520);
    while ( _BitScanForward((unsigned int *)&v11, v9) )
    {
      v9 &= v9 - 1;
      v12 = qword_140FD0C80 + 32LL * (unsigned int)v11 + 4556;
      if ( v12 && (*(_DWORD *)(v12 + 20) & 0x10) != 0 )
      {
        v8 |= 1 << *(_BYTE *)(qword_140FD0C80 + 2 * v11 + 4505);
      }
    }
    if ( (v8 & 2) == 0 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    LOBYTE(v8) = 30;
  }
  *(LARGE_INTEGER *)&v14 = KeQueryPerformanceCounter(0LL);
LABEL_18:
  if ( (v8 & 4) != 0 )
  {
    *((_QWORD *)&v14 + 1) = RtlGetSystemTimePrecise();
  }
  else
  {
    *((_QWORD *)&v14 + 1) = 0LL;
  }
  if ( (v8 & 8) != 0 )
  {
    *(_QWORD *)&v15 = __rdtsc();
  }
  else
  {
    *(_QWORD *)&v15 = 0LL;
  }
  if ( (v8 & 0x10) != 0 )
  {
    *((_QWORD *)&v15 + 1) = EtwpGetHostPerfCounter();
  }
  else
  {
    *((_QWORD *)&v15 + 1) = 0LL;
  }
LABEL_7:
  result = HvcallpExtendedFastHypercall((__int64)v13.Blink, v16, 24LL);
  if ( v6 )
  {
    v13.Flink = (struct _LIST_ENTRY *)0x100000002LL;
    EtwTraceTimedEvent(3954, 0xA0000010, &v13, 8, 5246466, (__int64)&v14);
  }
  return result;
}
