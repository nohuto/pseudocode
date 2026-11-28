/*
 * XREFs of PerfpAddQueryItemToStream @ 0x180092F44
 * Callers:
 *     PerfpNotifyAndCollect @ 0x180092604 (PerfpNotifyAndCollect.c)
 * Callees:
 *     PerfpAddMultiCountersBlockToStream @ 0x180092E00 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpDereferenceInstance @ 0x180093268 (PerfpDereferenceInstance.c)
 *     PerfpWildcardMatch @ 0x180093314 (PerfpWildcardMatch.c)
 *     PerfpAddInstanceToStream @ 0x180093620 (PerfpAddInstanceToStream.c)
 *     StmReserve @ 0x180093C10 (StmReserve.c)
 *     StmReduceSize @ 0x180094234 (StmReduceSize.c)
 *     PerfpFindQueryItemInstance @ 0x180094838 (PerfpFindQueryItemInstance.c)
 */

ULONG __fastcall PerfpAddQueryItemToStream(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // eax
  ULONG v5; // edi
  unsigned int v6; // r12d
  NTSTATUS v7; // eax
  _DWORD *v8; // r15
  _RTL_SRWLOCK *v9; // r13
  _RTL_SRWLOCK *Ptr; // r14
  _RTL_SRWLOCK *v11; // r13
  _RTL_SRWLOCK v12; // rbx
  ULONG *v13; // rbx
  __int64 QueryItemInstance; // rax
  _RTL_SRWLOCK *v16; // rbx
  ULONG *v17; // [rsp+70h] [rbp+18h] BYREF
  _DWORD *v18; // [rsp+78h] [rbp+20h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v4 = StmReserve(&v17, a1, 16LL);
  if ( v4 >= 0 )
  {
    v5 = *(_DWORD *)(a2 + 44);
    v6 = *(_DWORD *)(a1 + 28);
    if ( v5 )
      goto LABEL_27;
    if ( *(_DWORD *)(a2 + 40) != 1 )
    {
      if ( *(_DWORD *)(a2 + 40) != 2 )
      {
        if ( *(_DWORD *)(a2 + 40) != 4 )
        {
          if ( *(_DWORD *)(a2 + 40) != 6 )
          {
            v5 = 13;
            goto LABEL_27;
          }
          v5 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
          if ( v5 )
            goto LABEL_27;
        }
        v7 = StmReserve(&v18, a1, 8LL);
        if ( v7 >= 0 )
        {
          v8 = v18;
          v5 = 0;
          v18[1] = 0;
          *v8 = *(_DWORD *)(a1 + 28) - 8;
          v9 = *(_RTL_SRWLOCK **)(a2 + 16);
          RtlAcquireSRWLockShared(v9);
          Ptr = (_RTL_SRWLOCK *)v9[1].Ptr;
          if ( Ptr == &v9[1] )
            Ptr = 0LL;
          else
            _InterlockedIncrement((volatile signed __int32 *)&Ptr[6]);
          RtlReleaseSRWLockShared(v9);
          while ( 1 )
          {
            if ( !Ptr )
            {
              *v8 = *(_DWORD *)(a1 + 28) - *v8;
              goto LABEL_22;
            }
            if ( (unsigned __int8)PerfpWildcardMatch(*(PCWCH *)(a2 + 24), (PCWCH)Ptr[5].Ptr) )
            {
              RtlAcquireSRWLockShared(Ptr + 3);
              if ( ((__int64)Ptr[4].Ptr & 1) != 0 )
              {
                RtlReleaseSRWLockShared(Ptr + 3);
              }
              else
              {
                v5 = PerfpAddInstanceToStream(a1, Ptr, a2, 1 - ((__int64)Ptr[4].Ptr & 1));
                RtlReleaseSRWLockShared(Ptr + 3);
                if ( v5 )
                {
                  PerfpDereferenceInstance(Ptr);
                  goto LABEL_27;
                }
                ++v8[1];
              }
            }
            v11 = *(_RTL_SRWLOCK **)(a2 + 16);
            RtlAcquireSRWLockShared(v11);
            v12.Ptr = Ptr->Ptr;
            if ( Ptr->Ptr == &v11[1] )
              v12.Ptr = 0LL;
            else
              _InterlockedIncrement((volatile signed __int32 *)v12.Ptr + 12);
            RtlReleaseSRWLockShared(v11);
            PerfpDereferenceInstance(Ptr);
            Ptr = (_RTL_SRWLOCK *)v12.Ptr;
          }
        }
        v5 = RtlNtStatusToDosError(v7);
        goto LABEL_30;
      }
      v5 = PerfpAddMultiCountersBlockToStream(a1, *(_QWORD *)(a2 + 16));
      if ( v5 )
        goto LABEL_27;
    }
    QueryItemInstance = PerfpFindQueryItemInstance(a2);
    v16 = (_RTL_SRWLOCK *)QueryItemInstance;
    if ( !QueryItemInstance )
    {
      v5 = 3;
      goto LABEL_27;
    }
    v5 = PerfpAddInstanceToStream(a1, QueryItemInstance, a2, 0LL);
    RtlReleaseSRWLockShared(v16 + 3);
    PerfpDereferenceInstance(v16);
LABEL_30:
    if ( !v5 )
    {
LABEL_22:
      v13 = v17;
      v17[1] = *(_DWORD *)(a2 + 40);
LABEL_23:
      *v13 = v5;
      v13[3] = *(_DWORD *)(a2 + 48);
      v13[2] = *(_DWORD *)(a1 + 28) - v6 + 16;
      return 0;
    }
LABEL_27:
    v13 = v17;
    v17[1] = 0;
    StmReduceSize(a1, v6);
    goto LABEL_23;
  }
  return RtlNtStatusToDosError(v4);
}
