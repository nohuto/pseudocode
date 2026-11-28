/*
 * XREFs of TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB620
 * Callers:
 *     TcpDeliverReceive @ 0x1400B0464 (TcpDeliverReceive.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpEnqueueTcbInput @ 0x1400EBB10 (TcpEnqueueTcbInput.c)
 *     TcpBuildMdlChain @ 0x1400EBBD0 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1400EBD40 (TcpDestroyMdlChain.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCovetNetBufferListAndEnqueueInput(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int a5)
{
  __int64 (__fastcall **v6)(_QWORD, _QWORD); // r8
  unsigned int v7; // esi
  bool v8; // zf
  unsigned int v10; // edx
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // r13
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // r8
  unsigned int v23; // eax
  int v24; // eax
  int v25; // r15d
  __int64 v26; // rdx
  char *v27; // r14
  char *v28; // rax
  int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned __int64 v34; // r13
  __int64 v35; // r15
  __int64 v36; // rax
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // rcx
  _QWORD *v40; // rcx
  _QWORD *i; // rdi
  _QWORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // r15
  int v48; // [rsp+28h] [rbp-58h]
  int v49; // [rsp+40h] [rbp-40h] BYREF
  __int64 v50; // [rsp+48h] [rbp-38h] BYREF
  __int64 v51; // [rsp+50h] [rbp-30h] BYREF
  __int64 v52; // [rsp+58h] [rbp-28h] BYREF
  __int64 *v53; // [rsp+60h] [rbp-20h]
  __int64 v54; // [rsp+68h] [rbp-18h]
  __int64 v55; // [rsp+70h] [rbp-10h] BYREF
  __int64 v56; // [rsp+78h] [rbp-8h]
  unsigned int v58; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v59; // [rsp+D8h] [rbp+58h] BYREF

  v6 = (__int64 (__fastcall **)(_QWORD, _QWORD))TcpAllocHooksDispatch;
  v7 = 4032;
  v8 = TcpAllocHooksDispatch == 0;
  v59 = 0LL;
  v51 = 0LL;
  *a4 = 0LL;
  if ( !v8 )
    v7 = 4096;
  v10 = 0;
  v8 = (*(_DWORD *)(a3 + 136) & 0x10000000) == 0;
  v58 = 0;
  v13 = 0LL;
  if ( !v8 )
  {
    *(_QWORD *)a3 = 0LL;
    v14 = *(_QWORD *)(a2 + 64);
    if ( v14 )
    {
      if ( *(_QWORD *)(v14 + 8) )
      {
        **(_QWORD **)(v14 + 16) = a3;
LABEL_7:
        *(_QWORD *)(*(_QWORD *)(a2 + 64) + 16LL) = a3;
LABEL_8:
        *a4 = *(unsigned int *)(*(_QWORD *)(a3 + 8) + 24LL);
        return 0LL;
      }
    }
    else
    {
      v40 = *(_QWORD **)(a2 + 40);
      for ( i = (_QWORD *)(a2 + 40); v40; v40 = (_QWORD *)*v40 )
        i = v40;
      v42 = PplAllocateFromLookasideList(TcpInputPool);
      *i = v42;
      if ( !v42 )
        goto LABEL_8;
      *(_QWORD *)(a2 + 64) = v42;
      *v42 = 0LL;
      v14 = *(_QWORD *)(a2 + 64);
    }
    *(_QWORD *)(v14 + 8) = a3;
    goto LABEL_7;
  }
  v16 = *(_QWORD *)(a2 + 64);
  if ( v16 )
  {
    v17 = *(_QWORD *)(v16 + 16);
    if ( v17 )
    {
      if ( *(__int64 (__fastcall **)(PNET_BUFFER_LIST))(v17 + 80) == TcpDelayedDeliveryCompletionRoutine )
      {
        v18 = *(_QWORD *)(v17 + 8);
        if ( *(_DWORD *)(v18 + 40) < 0x20000u )
        {
          v19 = *(_QWORD *)(v17 + 112);
          v50 = v19;
          if ( v18 )
          {
            v20 = *(_QWORD *)(a3 + 8);
            v21 = 0LL;
            LODWORD(v59) = 0;
            v22 = *(unsigned int *)(v20 + 24);
            v55 = *(_QWORD *)(v20 + 8);
            v49 = *(_DWORD *)(v20 + 16);
            v23 = *(_DWORD *)(v19 + 40);
            v54 = v22;
            if ( v23 >= v7
              || (v58 = v23, *(_DWORD *)(v19 + 40) = v7, v10 = v58, LODWORD(v59) = v23, !v58)
              || v22 + (unsigned __int64)v58 > v7 )
            {
              v52 = 0LL;
              v24 = v10 + v22 - v7;
              v53 = &v52;
              v8 = v10 == 0;
              v25 = v22;
              v26 = *(_QWORD *)(a1 + 848);
              if ( !v8 )
                v25 = v24;
              v56 = *(_QWORD *)(a1 + 848);
              while ( 1 )
              {
                if ( TcpAllocHooksDispatch )
                {
                  v21 = (*(__int64 (__fastcall **)(__int64, __int64))TcpAllocHooksDispatch)(4096LL, v26);
                  *v53 = v21;
                  if ( !v21 )
                  {
                    v43 = v52;
                    if ( !v52 )
                      goto LABEL_55;
                    goto LABEL_62;
                  }
                  v25 -= 4096;
                }
                else
                {
                  v27 = (char *)TcpDelayedDeliveryMdlPool + 128 * (unsigned __int64)(a5 + 1);
                  if ( !v27[176] )
                    PplpLazyInitializeLookasideList((__int64)TcpDelayedDeliveryMdlPool, (__int64)(v27 + 64));
                  v28 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
                  if ( !v28 )
                  {
                    v43 = v52;
                    if ( !v52 )
                      goto LABEL_55;
LABEL_62:
                    TcpDestroyMdlChain(v43, a5);
                    goto LABEL_55;
                  }
                  v21 = (__int64)(v28 - 64);
                  v25 -= 4032;
                  *v53 = (__int64)(v28 - 64);
                }
                if ( v25 <= 0 )
                  break;
                v26 = v56;
                v53 = (__int64 *)v21;
              }
              v13 = v52;
              if ( v52 )
              {
                v22 = v54;
                *(_QWORD *)v50 = v52;
                if ( !v58 )
                  v50 = v13;
                goto LABEL_31;
              }
LABEL_55:
              if ( v58 )
                *(_DWORD *)(v50 + 40) = v58;
              return 3221225495LL;
            }
LABEL_31:
            RtlCopyMdlToMdlIndirect(&v55, &v49, &v50, &v58, v22, 0, &v51);
            v29 = v54;
            if ( v51 == v54 )
            {
              if ( v21 )
                *(_QWORD *)(v17 + 112) = v21;
              v30 = v58;
              if ( !v58 )
                v30 = v7;
              *(_DWORD *)(*(_QWORD *)(v17 + 112) + 40LL) = v30;
              *(_DWORD *)(v18 + 24) += v29;
              if ( *(int *)(a3 + 136) < 0 )
                *(_DWORD *)(v17 + 136) |= 0x80000000;
LABEL_38:
              v31 = a5;
              *(_QWORD *)a3 = 0LL;
              TcpNetBufferListChainDelay(a3, a3, v31);
              *a4 = v51;
              return 0LL;
            }
            if ( v21 )
            {
              if ( (_DWORD)v59 )
                *(_DWORD *)(*(_QWORD *)(v17 + 112) + 40LL) = v59;
              TcpDestroyMdlChain(v13, a5);
              **(_QWORD **)(v17 + 112) = 0LL;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v17 + 112) + 40LL) = v59;
            }
            return 3221225473LL;
          }
        }
      }
    }
  }
  if ( v6 )
  {
    v46 = (*v6)(v7, *(_QWORD *)(a1 + 848));
    v47 = v46;
    if ( v46 )
    {
      v32 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
              TcpDelayedDeliveryCompletionRoutine,
              0LL,
              v46,
              0LL,
              v7,
              1);
      if ( !v32 )
      {
        (*(void (__fastcall **)(__int64))(TcpAllocHooksDispatch + 8))(v47);
        return 3221225495LL;
      }
    }
    else
    {
      v32 = v59;
    }
  }
  else
  {
    v48 = 0;
    v32 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpDelayedDeliveryNblPool, v7, 0LL);
  }
  if ( !v32 )
    return 3221225495LL;
  if ( *(int *)(a3 + 136) < 0 )
    *(_DWORD *)(v32 + 136) |= 0x80000000;
  *(_DWORD *)(v32 + 136) |= 0x10000000u;
  v33 = *(_QWORD *)(a3 + 8);
  v34 = *(unsigned int *)(v33 + 24);
  v55 = *(_QWORD *)(v33 + 8);
  v49 = *(_DWORD *)(v33 + 16);
  v35 = *(_QWORD *)(v32 + 8);
  v50 = *(_QWORD *)(v35 + 32);
  if ( v34 > v7 )
  {
    v59 = 0LL;
    v44 = TcpBuildMdlChain((unsigned int)v34 - v7, &v59, a5, *(_QWORD *)(a1 + 848));
    *(_QWORD *)v50 = v44;
    if ( v44 )
    {
      v36 = v59;
      goto LABEL_46;
    }
    LOBYTE(v45) = 1;
    NetioDereferenceNetBufferList(v32, v45);
    return 3221225495LL;
  }
  v36 = *(_QWORD *)(v35 + 8);
LABEL_46:
  *(_QWORD *)(v32 + 112) = v36;
  *(_QWORD *)(v35 + 80) = 0LL;
  LOBYTE(v48) = 0;
  *(_DWORD *)(v35 + 40) = 0;
  *(_DWORD *)(v35 + 16) = 0;
  *(_DWORD *)(v35 + 24) = v34;
  RtlCopyMdlToMdlIndirect(&v55, &v49, &v50, &v58, v34, v48, &v51);
  if ( v51 == v34 )
  {
    v38 = v58;
    v39 = *(_QWORD *)(v32 + 112);
    if ( !v58 )
      v38 = v7;
    *(_DWORD *)(v39 + 40) = v38;
    TcpEnqueueTcbInput(v39, a2);
    goto LABEL_38;
  }
  LOBYTE(v37) = 1;
  NetioDereferenceNetBufferList(v32, v37);
  return 3221225473LL;
}
