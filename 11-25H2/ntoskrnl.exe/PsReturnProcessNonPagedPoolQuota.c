/*
 * XREFs of PsReturnProcessNonPagedPoolQuota
 * Callers:
 *     ExDereferenceHandleDebugInfo
 *     ExEnableHandleTracing
 *     IovFreeIrpPrivate
 *     MiBuildNewCloneDescriptor
 *     MiCloneProcessAddressSpace
 *     MiCloneVads
 *     MiCreatePlaceholderStorage
 *     MiDeleteAweBitMap
 *     MiDeleteCloneDescriptor
 *     MiFreeCloneDescriptor
 *     MiFreePlaceholderVadEvent
 *     MiFreeRotateVadEvent
 *     MiFreeVadEventBitmapCharges
 *     MiFreeVadRange
 *     MiReleaseVadEventBlocks
 *     MiReturnVadCharges
 *     MiReturnVadQuota
 *     NtSetInformationProcess
 *     PspProcessDelete
 *     ViIrpAllocateLockedPacket
 * Callees:
 *     KeBugCheckEx
 *     PspReturnResourceQuota
 */

unsigned __int64 __fastcall PsReturnProcessNonPagedPoolQuota(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR BugCheckParameter3)
{
  unsigned __int64 *v4; // r14
  char v5; // bp
  volatile signed __int64 *v6; // r15
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  ULONG_PTR BugCheckParameter4; // r8
  unsigned __int64 v11; // r9
  signed __int64 v12; // rdx
  bool v13; // zf
  unsigned __int64 result; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // r8

  if ( (PEPROCESS)BugCheckParameter1 != PsInitialSystemProcess )
  {
    v4 = *(unsigned __int64 **)(BugCheckParameter1 + 760);
    v5 = PspResourceFlags[0];
    v6 = (volatile signed __int64 *)v4;
    _m_prefetchw(v4);
    v7 = *v4;
    v8 = v4[8];
    if ( v4[10] )
    {
      if ( v8 > v7 )
      {
        v9 = qword_140F06888[0];
        if ( v8 - v7 > qword_140F06888[0] )
        {
          if ( qword_140F06888[0] > BugCheckParameter3 )
          {
            v9 = BugCheckParameter3;
          }
          if ( v8 == _InterlockedCompareExchange64((volatile signed __int64 *)v4 + 8, v8 - v9, v8) )
          {
            v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 9, v9) + v9;
            if ( v15 > qword_140F06888[0] )
            {
              v16 = _InterlockedExchange64((volatile __int64 *)v4 + 9, 0LL);
              if ( v16 )
              {
                PspReturnResourceQuota(0, (__int64)v4, v16, 0);
              }
            }
          }
        }
      }
    }
    BugCheckParameter4 = BugCheckParameter3;
    while ( 1 )
    {
      do
      {
        v11 = v7;
        if ( BugCheckParameter4 < v7 )
        {
          v11 = BugCheckParameter4;
        }
        v12 = 0LL;
        if ( BugCheckParameter4 < v7 )
        {
          v12 = v7 - BugCheckParameter4;
        }
        result = _InterlockedCompareExchange64(v6, v12, v7);
        v13 = v7 == result;
        v7 = result;
      }
      while ( !v13 );
      BugCheckParameter4 -= v11;
      if ( !BugCheckParameter4 )
      {
        break;
      }
      if ( v4 == (unsigned __int64 *)&PspSystemQuotaBlock )
      {
        KeBugCheckEx(0x21u, BugCheckParameter1, 0LL, BugCheckParameter3, BugCheckParameter4);
      }
      v4 = (unsigned __int64 *)&PspSystemQuotaBlock;
      v6 = &PspSystemQuotaBlock;
      _m_prefetchw(&PspSystemQuotaBlock);
      v7 = PspSystemQuotaBlock;
    }
    if ( BugCheckParameter1 )
    {
      if ( (v5 & 4) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(BugCheckParameter1 + 512), -(__int64)BugCheckParameter3);
      }
    }
  }
  return result;
}
