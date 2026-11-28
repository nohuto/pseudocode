/*
 * XREFs of InetLookupPortEndpoint @ 0x140060320
 * Callers:
 *     UdpReceiveControlMessages @ 0x14005FFD0 (UdpReceiveControlMessages.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 * Callees:
 *     InetResolveSessionStateSs @ 0x1400268D8 (InetResolveSessionStateSs.c)
 *     InetFilterIndicationBySessionInformationAf @ 0x140026950 (InetFilterIndicationBySessionInformationAf.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x140026AA0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     TcpPortPoolReferenceFunction @ 0x14007FA00 (TcpPortPoolReferenceFunction.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x140124FE4 (LookupEndpointFromPerProcEndpointTable.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall InetLookupPortEndpoint(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6)
{
  unsigned __int64 v6; // rdi
  __int64 v10; // rbx
  __int64 v11; // rdi
  char v12; // r12
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rdi
  unsigned int v18; // ebp
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 (__fastcall *v22)(); // rax
  unsigned __int64 v23; // rbp
  unsigned __int8 v24; // r14
  __int16 v25; // dx
  __int64 v26; // rax
  __int64 (__fastcall *v27)(); // rax
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+48h] [rbp-50h] BYREF
  __int16 v33; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v34; // [rsp+B0h] [rbp+18h]

  v34 = a3;
  v6 = (unsigned __int16)__ROR2__(a2, 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = *(_QWORD *)(a1 + 8 * (v6 >> 8) + 224);
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v10) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_WORD *)(v10 + 16) )
  {
    v11 = *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)v6;
    v12 = a5;
    if ( !*(_QWORD *)(v11 + 16)
      || (*(_DWORD *)v11 & 2) == 0
      || !*(_QWORD *)(v11 + 24)
      || ((v18 = a6,
           v19 = LookupEndpointFromPerProcEndpointTable(v11, *(unsigned __int16 *)(a3 + 24), *(_QWORD *)(a4 + 16), a6),
           (v13 = v19) == 0)
       || !ReferenceEndpointInAssignmentIfMatched(a1, v19, a3, a4, v12))
      && ((v20 = LookupEndpointFromPerProcEndpointTable(v11, *(unsigned __int16 *)(a3 + 24), 0LL, v18), (v13 = v20) == 0)
       || !ReferenceEndpointInAssignmentIfMatched(a1, v20, a3, a4, v12))
      && ((v21 = LookupEndpointFromPerProcEndpointTable(v11, 0LL, 0LL, v18), (v13 = v21) == 0)
       || !ReferenceEndpointInAssignmentIfMatched(a1, v21, a3, a4, v12)) )
    {
      v13 = *(_QWORD *)(v11 + 16);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v11 + 16);
        do
        {
          v33 = 0;
          if ( (v13 & 3) != 0 )
          {
            v22 = *(__int64 (__fastcall **)())(a1 + 112);
            v23 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
            v24 = v13 & 3;
            if ( v22 == UdpPortPoolQueryLocalAddressFunction )
            {
              v25 = *(_WORD *)(v23 + 54);
              v33 = v25;
              v26 = *(_QWORD *)(v23 + 56);
            }
            else if ( v22 == TcpPortPoolQueryLocalAddressFunction )
            {
              if ( v24 == 3 )
              {
                v25 = *(_WORD *)(v23 - 6);
                v33 = v25;
                if ( (*(_DWORD *)(v23 - 704) & 0x10) != 0 )
                  v26 = 0LL;
                else
                  v26 = *(_QWORD *)(**(_QWORD **)(v23 - 792) + 16LL);
              }
              else
              {
                v25 = *(_WORD *)(v23 - 8);
                v33 = v25;
                v29 = *(_QWORD *)(v23 - 24);
                if ( v29 )
                  v26 = *(_QWORD *)(v29 + 16);
                else
                  v26 = 0LL;
              }
            }
            else
            {
              v26 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int16 *, __int64 (__fastcall *)()))v22)(
                      v13 & 0xFFFFFFFFFFFFFFFCuLL,
                      v24,
                      &v33,
                      UdpPortPoolReferenceFunction);
              v25 = v33;
            }
            v15 = (__int64 *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( v26 != -1 && (!v25 || v25 == *(_WORD *)(v34 + 24)) )
            {
              if ( !v26 || (v15 = (__int64 *)(v13 & 0xFFFFFFFFFFFFFFFCuLL), v26 == *(_QWORD *)(a4 + 16)) )
              {
                v15 = (__int64 *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( v12 == v24 && (*(_DWORD *)(v23 + 16) & 2) == 0 )
                {
                  v27 = *(__int64 (__fastcall **)())(a1 + 128);
                  if ( v27 == UdpPortPoolReferenceFunction )
                  {
                    memset(&v32, 0, sizeof(v32));
                    _InterlockedIncrement((volatile signed __int32 *)(v23 - 112));
                    if ( !KeTestSpinLock((PKSPIN_LOCK)(v23 - 120)) )
                    {
                      _InterlockedDecrement((volatile signed __int32 *)(v23 - 112));
                      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v23 - 120), &v32);
                      _InterlockedIncrement((volatile signed __int32 *)(v23 - 112));
                      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v32);
                    }
                    if ( (*(_DWORD *)(v23 - 96) & 4) != 0 )
                    {
                      if ( !a4
                        || (v30 = InetResolveSessionStateSs(v23 + 112, *(_QWORD *)(v23 - 80), v34, 0LL, 0LL),
                            (v28 = InetFilterIndicationBySessionInformationAf(
                                     *(_QWORD *)(v23 - 80),
                                     v30,
                                     *(_QWORD *)(v23 - 16),
                                     a4)) != 0) )
                      {
                        if ( _InterlockedIncrement64((volatile signed __int64 *)(v23 - 104)) <= 1 )
                          __fastfail(0xEu);
                        LOBYTE(v28) = 1;
                      }
                    }
                    else
                    {
                      LOBYTE(v28) = 0;
                    }
                    _InterlockedDecrement((volatile signed __int32 *)(v23 - 112));
                  }
                  else
                  {
                    LOBYTE(v28) = (char *)v27 == (char *)TcpPortPoolReferenceFunction
                                ? TcpPortPoolReferenceFunction(v15, v24, v34, a4, 0LL)
                                : ((unsigned __int8 (__fastcall *)(__int64 *, _QWORD, __int64, __int64))v27)(
                                    v15,
                                    v24,
                                    v34,
                                    a4);
                  }
                  v15 = (__int64 *)(v13 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( (_BYTE)v28 )
                    break;
                }
              }
            }
          }
          else
          {
            v15 = (__int64 *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
          }
          v13 = *v15;
          v14 = v13;
        }
        while ( v13 );
      }
    }
    v16 = v13;
  }
  else
  {
    v16 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  return v16 & 0xFFFFFFFFFFFFFFFCuLL;
}
