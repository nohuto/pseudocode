/*
 * XREFs of ?VidSchiStopNodeYield@@YAXPEAU_VIDSCH_NODE@@@Z
 * Callers:
 *     ?VidSchiUpdateNodeYieldStatus@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiWorkerThreadTimerCallback@@YAXPEAU_EX_TIMER@@PEAX@Z
 *     VidSchiCheckYieldExitCondition
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall VidSchiStopNodeYield(signed __int64 MostSignificantBit, __int64 a2, __int64 a3)
{
  signed __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  LARGE_INTEGER v8; // r9
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)(MostSignificantBit + 2128) = 0LL;
  v3 = MostSignificantBit;
  v4 = *(_DWORD *)(MostSignificantBit + 1900);
  v5 = *(_QWORD *)(MostSignificantBit + 24);
  *(_BYTE *)(MostSignificantBit + 2152) = 0;
  if ( v4 )
  {
    MostSignificantBit = (unsigned int)RtlFindMostSignificantBit(v4);
    v6 = *(_QWORD *)(v3 + 8LL * *(unsigned int *)(v3 + 1584) + 1592);
    if ( v6 )
    {
      if ( *(_DWORD *)(v6 + 412) < (unsigned int)MostSignificantBit )
      {
        v7 = *(_QWORD *)(v3 + 96);
        PerformanceFrequency.QuadPart = 0LL;
        *(_QWORD *)(v3 + 136) = v7;
        v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
        if ( is_mul_ok(v8.QuadPart, 0x989680uLL) )
        {
          a3 = (unsigned __int64)v8.QuadPart
             * (unsigned __int128)0x989680uLL
             / (unsigned __int64)PerformanceFrequency.QuadPart;
        }
        else
        {
          MostSignificantBit = 10000000 * (v8.QuadPart / (unsigned __int64)PerformanceFrequency.QuadPart);
          a3 = MostSignificantBit
             + 10000000
             * (v8.QuadPart % (unsigned __int64)PerformanceFrequency.QuadPart)
             / PerformanceFrequency.QuadPart;
        }
        *(_QWORD *)(v3 + 128) = a3;
      }
    }
  }
  if ( (byte_140082201 & 1) != 0 )
  {
    McTemplateK0pq_EtwWriteTransfer(
      MostSignificantBit,
      &EventYieldStopNode,
      a3,
      *(_QWORD *)(v5 + 16),
      *(unsigned __int16 *)(v3 + 4));
  }
}
