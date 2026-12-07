/*
 * XREFs of PfHardFaultLog
 * Callers:
 *     MiWaitForInPageComplete
 * Callees:
 *     EtwTraceSiloTimedEvent
 *     PfLogEvent
 *     PsDereferencePartition
 */

void __fastcall PfHardFaultLog(_QWORD *a1, unsigned int a2)
{
  _KPROCESS *Process; // rbp
  __int64 Blink; // rdi
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  __int64 v8; // rcx
  __int64 v9; // r8
  __int16 v10; // dx
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  size_t Size; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+28h] [rbp-50h]
  int v16[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]

  Process = KeGetCurrentThread()->Process;
  if ( !*a1 && !a1[1] )
  {
    goto LABEL_3;
  }
  v9 = a2;
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v9 = a2 - 1;
  if ( a2 == 1 )
  {
    v10 = 626;
    goto LABEL_10;
  }
  if ( a2 == 2 )
  {
    v10 = 627;
  }
  else
  {
LABEL_9:
    v10 = 544;
  }
LABEL_10:
  EtwTraceSiloTimedEvent(Process[3].ActiveGroupsMask.Masks[0], v10, v9, (__int64)(a1 + 4), Size, v15, (__int64)a1);
LABEL_3:
  Blink = (__int64)Process[4].ThreadListHead.Blink;
  _m_prefetchw((const void *)(Blink + 40));
  v6 = *(_QWORD *)(Blink + 40);
  while ( (unsigned __int64)(v6 + 1) > 1 )
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(Blink + 40), v6 + 1, v6);
    if ( v7 == v6 )
    {
      v8 = *(_QWORD *)(Blink + 32);
      if ( Blink )
      {
        if ( v8 && *(_DWORD *)(v8 + 608) < *(_DWORD *)(v8 + 612) && a1[8] && a2 != 2 )
        {
          LODWORD(Size) = 40;
          v11 = SharedUserData.TickCountQuad - a1[8];
          a1[8] = v11;
          v12 = (__int64)Process[1].Header.WaitListHead.Flink ^ (__int64)Process[1].ThreadListHead.Flink;
          v16[0] = 2 * v11;
          v16[1] = xmmword_140F0F6A8;
          v19 = a1[6];
          v17 = (unsigned int)(a1[4] >> 9);
          v13 = a1[5];
          v20 = v12 & 0x1FFFFFFFFFFFFFFFLL;
          v18 = v13;
          PfLogEvent(v8, 29, SharedUserData.TickCount.LowPart, v16, Size);
        }
        PsDereferencePartition(Blink, 1951426128LL);
      }
      return;
    }
  }
  if ( v6 )
  {
    __fastfail(0xEu);
  }
}
