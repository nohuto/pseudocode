/*
 * XREFs of IppAddOrDeletePersistentRoutes @ 0x1401165E4
 * Callers:
 *     IppPersistentRoutesWorker @ 0x140116580 (IppPersistentRoutesWorker.c)
 * Callees:
 *     HasPrefix @ 0x14000E5C0 (HasPrefix.c)
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 *     IppUpdateUnicastRoute @ 0x140095C20 (IppUpdateUnicastRoute.c)
 *     IppFindUnicastRoute @ 0x140095F0C (IppFindUnicastRoute.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v5; // r13d
  _QWORD *InterfaceByIndex; // rsi
  __int64 v9; // rbx
  _QWORD *CompartmentById; // rax
  void *v11; // r15
  __int16 v12; // r12
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // r11
  _BYTE *v17; // rdx
  int UnicastRoute; // eax
  volatile signed __int64 *v19; // rbx
  int updated; // ecx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  char v25; // [rsp+70h] [rbp-90h]
  unsigned __int16 v26; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v27; // [rsp+78h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v30; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+94h] [rbp-6Ch]
  __int64 v32; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v34[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v35[32]; // [rsp+D8h] [rbp-28h] BYREF

  v5 = 0;
  v32 = a1;
  v30 = a3;
  v28 = 0LL;
  v27 = 0;
  P = 0LL;
  v26 = 0;
  InterfaceByIndex = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (int *)a1 != &Ipv4Global )
    return;
  v9 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v11 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      if ( (int)NsiAllocateAndGetTable(0LL, v9, 16LL, &v28, 48, 0LL, 0, 0LL, 0, 0LL, 0, &v27, 0) >= 0 )
      {
        v12 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v27 )
        {
          do
          {
            v25 = 0;
            v13 = 48LL * v5;
            if ( *(_QWORD *)(v13 + v28 + 24) )
              goto LABEL_29;
            v14 = *(_DWORD *)(v13 + v28);
            if ( v14 )
            {
              if ( v14 != v30 )
                goto LABEL_29;
            }
            if ( !HasPrefix(**(char ***)(a2 + 16), (char *)(v13 + v28 + 40), *(_DWORD *)(a2 + 188)) )
              goto LABEL_29;
            LOBYTE(v15) = *(_BYTE *)(v13 + v16 + 16);
            v17 = v35;
            LOBYTE(v17) = *(_BYTE *)(v13 + v16 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*InterfaceByIndex + 40LL) + 184LL))(
              v13 + v16 + 4,
              v17,
              v13 + v16 + 12,
              v15,
              v35,
              &v26);
            UnicastRoute = IppFindUnicastRoute(
                             (int)v35,
                             v26,
                             (__int64)v11,
                             (int)InterfaceByIndex,
                             v13 + v28 + 40,
                             (__int64)&P);
            v19 = (volatile signed __int64 *)P;
            updated = UnicastRoute;
            v31 = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !P )
                goto LABEL_22;
              if ( !v12 )
                goto LABEL_22;
              v21 = *((_DWORD *)P + 42);
              if ( !v21 )
                goto LABEL_22;
              v22 = v21 - 1;
              *((_DWORD *)P + 42) = v22;
              if ( v22 )
                goto LABEL_22;
            }
            else
            {
              if ( a5 != 2 )
                goto LABEL_22;
              if ( P )
              {
                v24 = *((_DWORD *)P + 42);
                if ( v24 && !v12 )
                {
                  *((_DWORD *)P + 42) = v24 + 1;
                  RtlAcquireWriteLock(*(_QWORD *)(a2 + 8) + 376LL, &LockHandle);
                  *(_WORD *)(a2 + 56) |= 0x100u;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  updated = v31;
                }
                goto LABEL_22;
              }
            }
            v25 = 1;
            v34[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            v23 = *(_QWORD *)(v32 + 32);
            v34[1] = v34[0];
            if ( (int)NsiGetAllParameters(0LL, v23, 16LL, v13 + v28, 48, v34, 32, 0LL, 0, 0LL, 0) < 0 )
              goto LABEL_27;
            updated = IppUpdateUnicastRoute(
                        a5,
                        (__int64)InterfaceByIndex,
                        0LL,
                        v13 + v28 + 4,
                        *(_BYTE *)(v13 + v28 + 8),
                        v13 + v28 + 12,
                        *(_BYTE *)(v13 + v28 + 16),
                        0,
                        (unsigned __int8 *)v34,
                        (IN_ADDR *)(v13 + v28 + 40));
LABEL_22:
            if ( updated < 0 || a5 != 2 || !v25 )
              goto LABEL_27;
            IppFindUnicastRoute((int)v35, v26, (__int64)v11, (int)InterfaceByIndex, v13 + v28 + 40, (__int64)&P);
            v19 = (volatile signed __int64 *)P;
            if ( P )
            {
              ++*((_DWORD *)P + 42);
              RtlAcquireWriteLock(*(_QWORD *)(a2 + 8) + 376LL, &LockHandle);
              *(_WORD *)(a2 + 56) |= 0x100u;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_27:
              if ( v19 )
              {
                IppDereferenceRoute(v19);
                P = 0LL;
              }
            }
LABEL_29:
            ++v5;
          }
          while ( v5 < v27 );
        }
      }
    }
  }
  NsiFreeTable(v28, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
    IppDereferenceInterface(InterfaceByIndex);
  if ( v11 )
    IppDereferenceCompartment(v11);
}
