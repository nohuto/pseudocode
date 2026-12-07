/*
 * XREFs of ?NdisPDReportECIteration@@YAXPEAUPD_EC_HANDLE__@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisPDUpdateQDepthCounter@@YAXPEAUNDIS_PD_EC@@@Z
 */

void __fastcall NdisPDReportECIteration(LARGE_INTEGER *a1, char a2)
{
  struct _KTHREAD *QuadPart; // r9
  ULONG CurrentProcessorNumber; // eax
  ULONG64 v6; // rax
  unsigned __int64 v7; // rdx
  ULONG64 v8; // rcx
  unsigned __int64 CycleTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  CycleTimeStamp = 0LL;
  if ( a1[17].LowPart )
  {
    ndisPDUpdateQDepthCounter(a1);
  }
  if ( a1[4].HighPart )
  {
    QuadPart = (struct _KTHREAD *)a1[3].QuadPart;
    if ( QuadPart != KeGetCurrentThread() )
    {
      ndisBugCheckEx(0x23uLL, 1uLL, a1[2].QuadPart, (ULONG_PTR)QuadPart);
    }
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    ++a1[7].HighPart;
    a1[7].LowPart = CurrentProcessorNumber;
    if ( a2 )
    {
      ++a1[8].LowPart;
    }
    v6 = KeQueryTotalCycleTimeThread(KeGetCurrentThread(), &CycleTimeStamp);
    v7 = CycleTimeStamp - a1[10].QuadPart;
    a1[10].QuadPart = CycleTimeStamp;
    v8 = v6 - a1[11].QuadPart;
    a1[11].QuadPart = v6;
    if ( v7 > v8 )
    {
      a1[14].QuadPart += v7 - v8;
    }
    if ( a2 )
    {
      a1[13].QuadPart += v8;
    }
    else
    {
      a1[12].QuadPart += v8;
    }
  }
}
