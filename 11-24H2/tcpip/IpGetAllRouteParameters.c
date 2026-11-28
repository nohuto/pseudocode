/*
 * XREFs of IpGetAllRouteParameters @ 0x14013AF20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x1400430D0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     IppGetThreadCompartmentInfo @ 0x14004DFA0 (IppGetThreadCompartmentInfo.c)
 *     IppFindCompartmentById @ 0x1400507F0 (IppFindCompartmentById.c)
 *     IppFillUnicastRouteData @ 0x14007B4A0 (IppFillUnicastRouteData.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppFindRoute @ 0x140095CA0 (IppFindRoute.c)
 *     IppGetNextRoute @ 0x1400C0AE0 (IppGetNextRoute.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 *     IppGetNextCompartment @ 0x1400DFE00 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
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
  char *CompartmentById; // rax
  char *v20; // rbx
  __int64 v21; // rcx
  const NPI_MODULEID *v22; // rax
  bool v23; // al
  __int128 *v24; // r12
  _QWORD *NextCompartment; // rax
  void *v26; // rbx
  volatile signed __int64 *v27; // rax
  signed __int64 v28; // rax
  bool v29; // cc
  signed __int64 v30; // rax
  volatile signed __int64 *InterfaceForThread; // rax
  volatile signed __int64 *v32; // rbp
  volatile signed __int64 v33; // r13
  unsigned __int16 v34; // bx
  __int64 v35; // rcx
  int ExactMatch; // ebx
  volatile signed __int64 *Route; // rax
  unsigned __int8 v38; // [rsp+40h] [rbp-A8h]
  char v39; // [rsp+40h] [rbp-A8h]
  KIRQL v40; // [rsp+40h] [rbp-A8h]
  _WORD v41[2]; // [rsp+44h] [rbp-A4h] BYREF
  __int64 v42; // [rsp+48h] [rbp-A0h]
  int v43[2]; // [rsp+50h] [rbp-98h] BYREF
  void *Buf1; // [rsp+58h] [rbp-90h]
  _QWORD *v45; // [rsp+60h] [rbp-88h]
  __int128 v46; // [rsp+68h] [rbp-80h] BYREF
  __int64 v47; // [rsp+78h] [rbp-70h]
  __int128 v48; // [rsp+80h] [rbp-68h]
  __int64 v49; // [rsp+90h] [rbp-58h]
  int v50[8]; // [rsp+98h] [rbp-50h] BYREF

  v1 = *a1;
  v2 = a1[2];
  v3 = 0LL;
  v45 = a1;
  NextRoute = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(v1 + 32);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v47 = 0LL;
  v8 = 8 * v7;
  v41[0] = 0;
  v46 = 0LL;
  IppGetThreadCompartmentInfo(v6, (__int64)&v46);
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
  v38 = v9;
  v42 = v2 + v13;
  v14 = (_QWORD *)(v2 + v10);
  Buf1 = (void *)(v2 + v12);
  *(_QWORD *)v43 = v2 + v10;
  v15 = *((_DWORD *)v45 + 8);
  if ( !v15 )
  {
    if ( v11 )
    {
      if ( v9 != v8 )
        return 3221225485LL;
    }
    else if ( v9 > v8 )
    {
      return 3221225485LL;
    }
    if ( v11 > v8 )
      return 3221225485LL;
    InterfaceForThread = IppFindInterfaceForThread(v6, (__int64)&v46, 1u, v14);
    v32 = InterfaceForThread;
    if ( InterfaceForThread )
    {
      v33 = *InterfaceForThread;
      if ( !*(_DWORD *)v2 || *(_DWORD *)v2 == *(_DWORD *)v33 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *, _WORD *))(v6 + 184))(
          v2 + 4,
          v38,
          v42,
          v11,
          v50,
          v41);
        v34 = v41[0];
        v40 = KfRaiseIrql(2u);
        LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
        RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)(v33 + 256), v42);
        v35 = *(_QWORD *)(v33 + 576);
        *(_QWORD *)v43 = 0LL;
        ExactMatch = PtGetExactMatch(v35, v50, v34, 0LL, v43);
        if ( ExactMatch >= 0
          && (Route = IppFindRoute(*(_QWORD *)(v33 + 40), *(_QWORD **)v43, (_QWORD *)v32 + 2, Buf1)) != 0LL )
        {
          if ( _InterlockedIncrement64(Route + 4) <= 1 )
            __fastfail(0xEu);
          NextRoute = Route;
        }
        else
        {
          ExactMatch = -1073741275;
        }
        _InterlockedDecrement((volatile signed __int32 *)(((((unsigned int)v42 & *(_DWORD *)(v33 + 264)) + 1LL) << 6)
                                                        + v33
                                                        + 256));
        KeLowerIrql(v40);
        IppDereferenceInterface((PVOID)v32);
        if ( ExactMatch < 0 )
          return (unsigned int)ExactMatch;
        if ( NextRoute )
        {
LABEL_52:
          if ( *((_DWORD *)v45 + 8) )
            v3 = v2;
          ExactMatch = IppFillUnicastRouteData(v6, (__int64)NextRoute, 1LL, v3, v45[5], (int *)v45[7], (_QWORD *)v45[9]);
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
      return 3221225485LL;
    if ( v11 )
    {
      if ( v9 != v8 )
        return 3221225485LL;
    }
    else if ( v9 > v8 )
    {
      return 3221225485LL;
    }
    if ( v11 > v8 )
      return 3221225485LL;
    v18 = *(const NPI_MODULEID **)(v6 + 32);
    if ( v18 == &NPI_MS_IPV4_MODULEID || (v39 = 1, v18 == &NPI_MS_IPV6_MODULEID) )
      v39 = 0;
    v5 = *(_DWORD *)v2;
    CompartmentById = (char *)IppFindCompartmentById(v6, *(_DWORD *)v2);
    v20 = CompartmentById;
    if ( CompartmentById )
    {
      if ( v39
        || (v21 = *(unsigned int *)CompartmentById,
            v49 = 0LL,
            v48 = 0LL,
            (unsigned __int8)NetioIsCompartmentAccessibleByThread(v21, CompartmentById + 4, 0LL)) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int *, _WORD *))(v6 + 184))(
          v2 + 4,
          v9,
          v42,
          v11,
          v50,
          v41);
        NextRoute = IppGetNextRoute((__int64)v20, (__int64)v50, v41[0], *(_QWORD **)v43, Buf1);
      }
      IppDereferenceCompartment(v20);
      if ( NextRoute )
        goto LABEL_52;
    }
  }
  v22 = *(const NPI_MODULEID **)(v6 + 32);
  v23 = v22 != &NPI_MS_IPV4_MODULEID && v22 != &NPI_MS_IPV6_MODULEID;
  v24 = &v46;
  if ( v23 )
    v24 = 0LL;
  while ( 1 )
  {
    NextCompartment = IppGetNextCompartment(v6, v5, v24);
    v26 = NextCompartment;
    if ( !NextCompartment )
      return 2147483674LL;
    v27 = IppGetNextRoute((__int64)NextCompartment, 0LL, 0, 0LL, 0LL);
    v5 = *(_DWORD *)v26;
    NextRoute = v27;
    v28 = _InterlockedExchangeAdd64((volatile signed __int64 *)v26 + 4, 0xFFFFFFFFFFFFFFFFuLL);
    v29 = v28 <= 1;
    v30 = v28 - 1;
    if ( v29 )
    {
      if ( v30 )
        __fastfail(0xEu);
      IoQueueWorkItem(*((PIO_WORKITEM *)v26 + 16), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v26);
    }
    if ( NextRoute )
      goto LABEL_52;
  }
}
