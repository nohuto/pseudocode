/*
 * XREFs of MiCheckProtoAccess
 * Callers:
 *     MiDispatchFault
 *     MiUserFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiGetProtoPteAddress
 *     MiIsVadLargePrivate
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiUnlockVadCore
 *     MiVadExtentCommitted
 */

__int64 __fastcall MiCheckProtoAccess(unsigned __int64 a1, _DWORD *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  _DWORD *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  _KPROCESS *v12; // rdx
  __int64 Flink; // rbx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // eax
  int v17; // ecx
  __int64 ProtoPteAddress; // rdi
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  __int64 result; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  volatile _KAFFINITY_EX *v25; // r8
  unsigned __int64 LockedVadEvent; // rcx
  __int64 v27; // rdi
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  __int64 v29; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)a1;
  if ( a1 >= 0xFFFFF6FB7DBED000uLL
    && a1 <= 0xFFFFF6FB7DBED7F8uLL
    && (v2 & 1) != 0
    && ((v2 & 0x42) == 0 || (v2 & 0x20) == 0)
    && (MiFlags & 0x600000) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v23 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v23 & 0x20) != 0 )
        {
          v2 |= 0x20uLL;
        }
        v24 = v2;
        v2 |= 0x42uLL;
        if ( (v23 & 0x42) == 0 )
        {
          v2 = v24;
        }
      }
    }
  }
  v5 = (v2 >> 5) & 0x1F;
  if ( (v2 & 0x400) != 0 )
  {
    v6 = v2;
    if ( qword_140E2DE00 && (v2 & 0x10) == 0 )
    {
      v6 = v2 & ~qword_140E2DE00;
    }
    if ( HIDWORD(v6) == 0xFFFFFFFF )
    {
      v7 = (__int64)(a1 << 25) >> 16;
      if ( v7 > 0x7FFFFFFEFFFFLL )
      {
        if ( v7 >= 0xFFFFF68000000000uLL )
        {
          ProtoPteAddress = 0LL;
          goto LABEL_40;
        }
      }
      else
      {
        if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
        {
          v8 = v7 & 0x7FFFFFFFF000LL;
          if ( (v7 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
          {
            ProtoPteAddress = qword_140E2DCE8[0];
            goto LABEL_40;
          }
          if ( v8 == qword_140E2DCF8 && v8 )
          {
            ProtoPteAddress = qword_140E2DCF0;
            goto LABEL_40;
          }
        }
        v9 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v9);
          v10 = *v9 & 0x7FFFFFFF;
          while ( 1 )
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange(v9, v10 + 1, v10);
            if ( v11 == v10 )
            {
              break;
            }
            if ( v10 < 0 )
            {
              ExpWaitForSpinLockSharedAndAcquire(v9, 0xFFu);
              break;
            }
          }
        }
        else
        {
          ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, 0xFFu);
        }
        v12 = KeGetCurrentThread()->ApcState.Process;
        Flink = (__int64)v12[3].Header.WaitListHead.Flink;
        if ( Flink )
        {
          v14 = v7 >> 12;
          if ( v7 >> 12 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
            && v14 <= (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
          {
LABEL_30:
            if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
            {
              v15 = v7 & 0x7FFFFFFFF000LL;
              if ( (v7 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
              {
                ProtoPteAddress = qword_140E2DCE8[0];
                goto LABEL_38;
              }
              if ( v15 == qword_140E2DCF8 && v15 )
              {
                ProtoPteAddress = qword_140E2DCF0;
                goto LABEL_38;
              }
            }
            v16 = *(_DWORD *)(Flink + 48);
            if ( (v16 & 4) != 0 )
            {
              ProtoPteAddress = 0LL;
              goto LABEL_38;
            }
            if ( (v16 & 0x70) == 0x20 && (*(_DWORD *)(Flink + 64) & 0x10) != 0 )
            {
              MiLockVadCore(Flink, 1);
              LockedVadEvent = MiLocateLockedVadEvent(Flink, 32);
              if ( LockedVadEvent && *(struct _KTHREAD **)(LockedVadEvent + 8) != KeGetCurrentThread() )
              {
                MiUnlockVadCore(Flink, 0x11u);
                ProtoPteAddress = 0LL;
LABEL_38:
                ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
                if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
                {
                  _InterlockedAnd((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
                  _InterlockedDecrement((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1);
                }
                else
                {
                  ExpReleaseSpinLockSharedFromDpcLevelInstrumented(
                    (volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1,
                    retaddr);
                }
                goto LABEL_40;
              }
              MiUnlockVadCore(Flink, 0x11u);
            }
            v17 = *(_DWORD *)(Flink + 48);
            if ( (v17 & 0x200000) != 0 )
            {
              if ( (v17 & 0x70) != 0x10 && (v17 & 0x70) != 0x30 )
              {
                MiIsVadLargePrivate(Flink);
              }
              ProtoPteAddress = 0LL;
            }
            else if ( (*(_DWORD *)(Flink + 64) & 1) == 0 || (*(_BYTE *)(Flink + 48) & 0x70) == 0x50 )
            {
              ProtoPteAddress = MiGetProtoPteAddress(Flink, v7 >> 12, 12, &v29);
              MiVadExtentCommitted(Flink, v7);
            }
            else
            {
              ProtoPteAddress = 0LL;
            }
            goto LABEL_38;
          }
          Flink = *(_QWORD *)&v12[3].Header.Lock;
          if ( Flink )
          {
            do
            {
              if ( v14 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
              {
                Flink = *(_QWORD *)(Flink + 8);
              }
              else
              {
                if ( v14 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32)) )
                {
                  break;
                }
                Flink = *(_QWORD *)Flink;
              }
            }
            while ( Flink );
            if ( Flink )
            {
              v12[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Flink;
              goto LABEL_30;
            }
          }
        }
        v25 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(
            (volatile signed __int32 *)&v25[3].StaticBitmap[25] + 1,
            retaddr);
          ProtoPteAddress = 0LL;
          goto LABEL_40;
        }
        _InterlockedAnd((volatile signed __int32 *)&v25[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)&v25[3].StaticBitmap[25] + 1);
      }
      ProtoPteAddress = 0LL;
      goto LABEL_40;
    }
  }
  v27 = v2;
  if ( qword_140E2DE00 && (v2 & 0x10) == 0 )
  {
    v27 = v2 & ~qword_140E2DE00;
  }
  ProtoPteAddress = v27 >> 16;
  LODWORD(v5) = 256;
  if ( (v2 & 8) != 0 )
  {
    LODWORD(v5) = 1;
  }
LABEL_40:
  result = ProtoPteAddress;
  *a2 = v5;
  return result;
}
