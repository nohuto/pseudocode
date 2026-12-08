/*
 * XREFs of IpGetAllRouteParameters
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceRoute
 *     IppFillUnicastRouteData
 *     IppFindCompartmentById
 *     IppFindInterfaceForThread
 *     IppFindRoute
 *     IppGetNextCompartment
 *     IppGetNextRoute
 *     IppGetThreadCompartmentInfo
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

__int64 __fastcall IpGetAllRouteParameters(_QWORD *a1)
{
  __int64 v1; // rax
  __int64 v2; // r15
  __int64 v3; // r14
  volatile signed __int64 *NextRoute; // rdi
  int v5; // ebp
  __int64 v6; // rsi
  int v7; // ebx
  unsigned int v8; // ebx
  unsigned __int8 v9; // r13
  __int64 v10; // rcx
  unsigned __int8 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  int v15; // ecx
  int v16; // ecx
  const NPI_MODULEID *v18; // rax
  _QWORD *CompartmentById; // rax
  __int64 v20; // r9
  void *v21; // rbx
  __int64 v22; // rcx
  const NPI_MODULEID *v23; // rax
  bool v24; // al
  __int128 *v25; // r12
  _QWORD *NextCompartment; // rax
  void *v27; // rbx
  volatile signed __int64 *v28; // rax
  signed __int64 v29; // rax
  bool v30; // cc
  signed __int64 v31; // rax
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v33; // rbp
  volatile signed __int64 v34; // r13
  unsigned __int16 v35; // bx
  __int64 v36; // rcx
  int ExactMatch; // ebx
  volatile signed __int64 *Route; // rax
  unsigned __int8 v39; // [rsp+40h] [rbp-A8h]
  char v40; // [rsp+40h] [rbp-A8h]
  KIRQL v41; // [rsp+40h] [rbp-A8h]
  _WORD v42[2]; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v43; // [rsp+48h] [rbp-A0h]
  int v44[2]; // [rsp+50h] [rbp-98h] BYREF
  void *Buf1; // [rsp+58h] [rbp-90h]
  _QWORD *v46; // [rsp+60h] [rbp-88h]
  __int128 v47; // [rsp+68h] [rbp-80h] BYREF
  __int64 v48; // [rsp+78h] [rbp-70h]
  __int128 v49; // [rsp+80h] [rbp-68h]
  __int64 v50; // [rsp+90h] [rbp-58h]
  int v51[8]; // [rsp+98h] [rbp-50h] BYREF

  v1 = *a1;
  v2 = a1[2];
  v3 = 0LL;
  v46 = a1;
  NextRoute = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(v1 + 32);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v48 = 0LL;
  v8 = 8 * v7;
  v42[0] = 0;
  v47 = 0LL;
  IppGetThreadCompartmentInfo(v6, (__int64)&v47);
  if ( (int *)v6 == &Ipv4Global )
  {
    v9 = *(_BYTE *)(v2 + 8);
    v10 = 24LL;
    v11 = *(_BYTE *)(v2 + 16);
    v12 = 40LL;
    v13 = 12LL;
  }
  else
  {
    v9 = *(_BYTE *)(v2 + 20);
    v10 = 40LL;
    v11 = *(_BYTE *)(v2 + 38);
    v13 = 22LL;
    v12 = 56LL;
  }
  v39 = v9;
  v43 = v2 + v13;
  v14 = (_QWORD *)(v2 + v10);
  Buf1 = (void *)(v2 + v12);
  *(_QWORD *)v44 = v2 + v10;
  v15 = *((_DWORD *)v46 + 8);
  if ( !v15 )
  {
    if ( v11 )
    {
      if ( v9 != v8 )
      {
        return 3221225485LL;
      }
    }
    else if ( v9 > v8 )
    {
      return 3221225485LL;
    }
    if ( v11 > v8 )
    {
      return 3221225485LL;
    }
    InterfaceForThread = IppFindInterfaceForThread(v6, &v47, 1u, v14);
    v33 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v34 = *InterfaceForThread;
      if ( !*(_DWORD *)v2 || *(_DWORD *)v2 == *(_DWORD *)v34 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *, _WORD *))(v6 + 184))(
          v2 + 4,
          v39,
          v43,
          v11,
          v51,
          v42);
        v35 = v42[0];
        v41 = KfRaiseIrql(2u);
        LODWORD(v43) = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v34 + 256), v43);
        v36 = *(_QWORD *)(v34 + 576);
        *(_QWORD *)v44 = 0LL;
        ExactMatch = PtGetExactMatch(v36, (__int64)v51, v35, 0LL, (__int64)v44);
        if ( ExactMatch >= 0
          && (Route = IppFindRoute(*(_QWORD *)(v34 + 40), *(_QWORD **)v44, (_QWORD *)v33 + 2, Buf1)) != 0LL )
        {
          if ( _InterlockedIncrement64(Route + 4) <= 1 )
          {
            __fastfail(0xEu);
          }
          NextRoute = Route;
        }
        else
        {
          ExactMatch = -1073741275;
        }
        _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v43 & *(_DWORD *)(v34 + 264)) + 1LL) << 6)
                                                        + v34
                                                        + 256));
        KeLowerIrql(v41);
        IppDereferenceInterface((PVOID)v33);
        if ( ExactMatch < 0 )
        {
          return (unsigned int)ExactMatch;
        }
        if ( NextRoute )
        {
LABEL_52:
          if ( *((_DWORD *)v46 + 8) )
          {
            v3 = v2;
          }
          ExactMatch = IppFillUnicastRouteData(v6, (__int64)NextRoute, 1, v3, v46[5], (int *)v46[7], (_QWORD *)v46[9]);
          IppDereferenceRoute(NextRoute);
          return (unsigned int)ExactMatch;
        }
      }
      else
      {
        IppDereferenceInterface((PVOID)InterfaceForThread);
      }
    }
    return 3221226021LL;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      return 3221225485LL;
    }
    if ( v11 )
    {
      if ( v9 != v8 )
      {
        return 3221225485LL;
      }
    }
    else if ( v9 > v8 )
    {
      return 3221225485LL;
    }
    if ( v11 > v8 )
    {
      return 3221225485LL;
    }
    v18 = *(const NPI_MODULEID **)(v6 + 32);
    if ( v18 == &NPI_MS_IPV4_MODULEID || (v40 = 1, v18 == &NPI_MS_IPV6_MODULEID) )
    {
      v40 = 0;
    }
    v5 = *(_DWORD *)v2;
    CompartmentById = IppFindCompartmentById(v6, *(_DWORD *)v2);
    v21 = CompartmentById;
    if ( CompartmentById )
    {
      if ( v40
        || (v22 = *(unsigned int *)CompartmentById,
            v50 = 0LL,
            LOBYTE(v20) = 1,
            v49 = 0LL,
            (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                               v22,
                               (__int64)CompartmentById + 4,
                               0LL,
                               v20,
                               (__int64)&v47)) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *, _WORD *))(v6 + 184))(
          v2 + 4,
          v9,
          v43,
          v11,
          v51,
          v42);
        NextRoute = IppGetNextRoute((__int64)v21, (__int64)v51, v42[0], *(_QWORD **)v44, Buf1);
      }
      IppDereferenceCompartment(v21);
      if ( NextRoute )
      {
        goto LABEL_52;
      }
    }
  }
  v23 = *(const NPI_MODULEID **)(v6 + 32);
  v24 = v23 != &NPI_MS_IPV4_MODULEID && v23 != &NPI_MS_IPV6_MODULEID;
  v25 = &v47;
  if ( v24 )
  {
    v25 = 0LL;
  }
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment(v6, v5, v25);
    v27 = NextCompartment;
    if ( !NextCompartment )
    {
      return 2147483674LL;
    }
    v28 = IppGetNextRoute((__int64)NextCompartment, 0LL, 0, 0LL, 0LL);
    v5 = *(_DWORD *)v27;
    NextRoute = v28;
    v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v30 = v29 <= 1;
    v31 = v29 - 1;
    if ( v30 )
    {
      if ( v31 )
      {
        __fastfail(0xEu);
      }
      IoQueueWorkItem(
        *((PIO_WORKITEM *)v27 + 16),
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        v27);
    }
    if ( NextRoute )
    {
      goto LABEL_52;
    }
  }
}
