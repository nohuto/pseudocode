/*
 * XREFs of MiFreePageFileHashPfns
 * Callers:
 *     MiDeletePagefile
 *     MiScanPagefiles
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreePageFileHashPfn
 *     MiReleaseNonPagedResources
 *     RtlpInterlockedFlushSList
 */

void __fastcall MiFreePageFileHashPfns(_SLIST_HEADER *a1)
{
  unsigned __int64 v1; // rbx
  PSLIST_ENTRY v2; // rdi
  _SLIST_ENTRY *Next; // r14
  unsigned int v4; // ebp
  int v5; // edx
  unsigned __int8 CurrentIrql; // si
  unsigned __int8 v7; // cl
  __int64 Region; // [rsp+50h] [rbp+8h]

  v1 = 0LL;
  Region = a1[13].Region;
  v2 = RtlpInterlockedFlushSList(a1 + 3);
  if ( v2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    while ( 1 )
    {
      while ( 1 )
      {
        Next = v2->Next;
        v4 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v2[1].Next + 2, 0x3FuLL) )
        {
          do
          {
            if ( (++v4 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v4);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *((__int64 *)&v2[1].Next + 1) < 0 );
        }
        MiFreePageFileHashPfn(0xAAAAAAAAAAAAAAABuLL * ((__int64)&v2[0x22000000000LL] >> 4));
        _InterlockedAnd64((volatile signed __int64 *)&v2[1].Next + 1, 0x7FFFFFFFFFFFFFFFuLL);
        ++v1;
        v2 = Next;
        if ( (v1 & 0x3F) == 0 )
        {
          break;
        }
        if ( !Next )
        {
          goto LABEL_7;
        }
      }
      if ( !Next )
      {
        break;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v7 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = 2;
        KiRaiseIrqlProcessIrqlFlags(v7, v5);
      }
    }
LABEL_7:
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v1 )
    {
      MiReleaseNonPagedResources(Region, v1);
      _InterlockedAdd64(&qword_140E38968, -(__int64)v1);
    }
  }
}
