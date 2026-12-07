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
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  _DWORD *v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rdx
  signed __int32 v13; // ett
  _KPROCESS *v14; // rdx
  __int64 Flink; // rbx
  unsigned __int64 v16; // rdi
  __int64 v17; // rax
  int v18; // eax
  int v19; // ecx
  __int64 ProtoPteAddress; // rdi
  volatile _KAFFINITY_EX *ActiveProcessors; // r8
  __int64 result; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  volatile _KAFFINITY_EX *v27; // r8
  unsigned __int64 LockedVadEvent; // rcx
  __int64 v29; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v31; // [rsp+40h] [rbp+8h] BYREF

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
        v25 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v25 & 0x20) != 0 )
        {
          v2 |= 0x20uLL;
        }
        v26 = v2;
        v2 |= 0x42uLL;
        if ( (v25 & 0x42) == 0 )
        {
          v2 = v26;
        }
      }
    }
  }
  v5 = (v2 >> 5) & 0x1F;
  if ( (v2 & 0x400) != 0 )
  {
    v6 = v2;
    if ( qword_140E2DD00 && (v2 & 0x10) == 0 )
    {
      v6 = v2 & ~qword_140E2DD00;
    }
    v7 = 0xFFFFFFFFLL;
    if ( HIDWORD(v6) == 0xFFFFFFFF )
    {
      v8 = (__int64)(a1 << 25) >> 16;
      if ( v8 > 0x7FFFFFFEFFFFLL )
      {
        if ( v8 >= 0xFFFFF68000000000uLL )
        {
          ProtoPteAddress = 0LL;
          goto LABEL_40;
        }
      }
      else
      {
        if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
        {
          v9 = v8 & 0x7FFFFFFFF000LL;
          if ( (v8 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
          {
            ProtoPteAddress = qword_140E2DBE8;
            goto LABEL_40;
          }
          if ( v9 == qword_140E2DBF8 && v9 )
          {
            ProtoPteAddress = qword_140E2DBF0;
            goto LABEL_40;
          }
        }
        v10 = (_DWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(v10);
          v11 = *v10 & 0x7FFFFFFF;
          while ( 1 )
          {
            v12 = (unsigned int)(v11 + 1);
            v13 = v11;
            v11 = _InterlockedCompareExchange(v10, v12, v11);
            if ( v13 == v11 )
            {
              break;
            }
            if ( v11 < 0 )
            {
              LOBYTE(v12) = -1;
              ExpWaitForSpinLockSharedAndAcquire(v10, v12);
              break;
            }
          }
        }
        else
        {
          LOBYTE(v7) = -1;
          ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v10, v7);
        }
        v14 = KeGetCurrentThread()->ApcState.Process;
        Flink = (__int64)v14[3].Header.WaitListHead.Flink;
        if ( Flink )
        {
          v16 = v8 >> 12;
          if ( v8 >> 12 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32))
            && v16 <= (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
          {
LABEL_30:
            if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
            {
              v17 = v8 & 0x7FFFFFFFF000LL;
              if ( (v8 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
              {
                ProtoPteAddress = qword_140E2DBE8;
                goto LABEL_38;
              }
              if ( v17 == qword_140E2DBF8 && v17 )
              {
                ProtoPteAddress = qword_140E2DBF0;
                goto LABEL_38;
              }
            }
            v18 = *(_DWORD *)(Flink + 48);
            if ( (v18 & 4) != 0 )
            {
              ProtoPteAddress = 0LL;
              goto LABEL_38;
            }
            if ( (v18 & 0x70) == 0x20 && (*(_DWORD *)(Flink + 64) & 0x10) != 0 )
            {
              MiLockVadCore(Flink, 1);
              LockedVadEvent = MiLocateLockedVadEvent(Flink, 32);
              if ( LockedVadEvent && *(struct _KTHREAD **)(LockedVadEvent + 8) != KeGetCurrentThread() )
              {
                MiUnlockVadCore(Flink, 0x11u);
                ProtoPteAddress = 0LL;
LABEL_38:
                ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
                if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
                {
                  _InterlockedAnd((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
                  _InterlockedDecrement((volatile signed __int32 *)&ActiveProcessors[3].StaticBitmap[25] + 1);
                }
                else
                {
                  ExpReleaseSpinLockSharedFromDpcLevelInstrumented(
                    (char *)&ActiveProcessors[3].StaticBitmap[25] + 4,
                    retaddr);
                }
                goto LABEL_40;
              }
              MiUnlockVadCore(Flink, 0x11u);
            }
            v19 = *(_DWORD *)(Flink + 48);
            if ( (v19 & 0x200000) != 0 )
            {
              if ( (v19 & 0x70) != 0x10 && (v19 & 0x70) != 0x30 )
              {
                MiIsVadLargePrivate(Flink);
              }
              ProtoPteAddress = 0LL;
            }
            else if ( (*(_DWORD *)(Flink + 64) & 1) == 0 || (*(_BYTE *)(Flink + 48) & 0x70) == 0x50 )
            {
              ProtoPteAddress = MiGetProtoPteAddress(Flink, v8 >> 12, 12, &v31);
              MiVadExtentCommitted(Flink, v8);
            }
            else
            {
              ProtoPteAddress = 0LL;
            }
            goto LABEL_38;
          }
          Flink = *(_QWORD *)&v14[3].Header.Lock;
          if ( Flink )
          {
            do
            {
              if ( v16 > (*(unsigned int *)(Flink + 28) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 33) << 32)) )
              {
                Flink = *(_QWORD *)(Flink + 8);
              }
              else
              {
                if ( v16 >= (*(unsigned int *)(Flink + 24) | ((unsigned __int64)*(unsigned __int8 *)(Flink + 32) << 32)) )
                {
                  break;
                }
                Flink = *(_QWORD *)Flink;
              }
            }
            while ( Flink );
            if ( Flink )
            {
              v14[3].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)Flink;
              goto LABEL_30;
            }
          }
        }
        v27 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented((char *)&v27[3].StaticBitmap[25] + 4, retaddr);
          ProtoPteAddress = 0LL;
          goto LABEL_40;
        }
        _InterlockedAnd((volatile signed __int32 *)&v27[3].StaticBitmap[25] + 1, 0xBFFFFFFF);
        _InterlockedDecrement((volatile signed __int32 *)&v27[3].StaticBitmap[25] + 1);
      }
      ProtoPteAddress = 0LL;
      goto LABEL_40;
    }
  }
  v29 = v2;
  if ( qword_140E2DD00 && (v2 & 0x10) == 0 )
  {
    v29 = v2 & ~qword_140E2DD00;
  }
  ProtoPteAddress = v29 >> 16;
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
