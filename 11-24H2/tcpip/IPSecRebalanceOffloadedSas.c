/*
 * XREFs of IPSecRebalanceOffloadedSas @ 0x14026E4B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     IPSecDeRefItomIf @ 0x14011A690 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x140128D2C (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x1401291E8 (IPSecReleaseLockItomIf.c)
 *     IPsecItomModifyFlagsAtomic @ 0x14013EF94 (IPsecItomModifyFlagsAtomic.c)
 *     WfpStartTimer @ 0x140174AC8 (WfpStartTimer.c)
 *     IPsecDeleteLeastActiveEntry @ 0x14026EB2C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 */

__int64 __fastcall IPSecRebalanceOffloadedSas(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF
  PVOID v11; // [rsp+80h] [rbp+18h] BYREF

  v10 = 0LL;
  memset(v9, 0, 24);
  result = IPSecFindAndRefUpInterface(a2, a2, &v10);
  v4 = v10;
  if ( !result )
  {
    v5 = *(_DWORD *)(v10 + 116);
    if ( *(_DWORD *)(v10 + 84) >= v5 )
    {
      v6 = v5 / 5;
      if ( !(v5 / 5) )
        v6 = 1;
      IPSecAcquireLockItomIf(v10, v9);
      do
      {
        if ( !(unsigned __int8)IPsecDeleteLeastActiveEntry(v4) )
          break;
        --v6;
      }
      while ( v6 );
      IPSecReleaseLockItomIf(v7, v9);
      result = WfpStartTimer(
                 (__int64)&IPSecRebalanceOffloadedSas,
                 1u,
                 (_LIST_ENTRY *)a2,
                 dword_14022CEC0,
                 (PKTIMER)(a2 + 8));
      if ( !result )
        return IPSecDeRefItomIf(v8, (__int64)&v10);
    }
  }
  if ( a2 )
  {
    v11 = (PVOID)a2;
    result = WfpNamedPoolFree(0x63527349u, &v11);
  }
  if ( v4 )
  {
    IPsecItomModifyFlagsAtomic((signed __int32 *)(v4 + 208), 2, 0);
    return IPSecDeRefItomIf(v8, (__int64)&v10);
  }
  return result;
}
