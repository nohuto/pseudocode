/*
 * XREFs of IppAddOrDeletePersistentRoutes
 * Callers:
 *     IppPersistentRoutesWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HasPrefix
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceRoute
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindUnicastRoute
 *     IppUpdateUnicastRoute
 *     RtlAcquireWriteLock
 */

void __fastcall IppAddOrDeletePersistentRoutes(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  unsigned int v5; // r13d
  __int64 *InterfaceByIndex; // rsi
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
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  char v34; // [rsp+70h] [rbp-90h]
  unsigned __int16 v35; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v36; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  int v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+94h] [rbp-6Ch]
  __int64 v41; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v43[2]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v44[32]; // [rsp+D8h] [rbp-28h] BYREF

  v5 = 0;
  v41 = a1;
  v39 = a3;
  v37 = 0LL;
  v36 = 0;
  P = 0LL;
  v35 = 0;
  InterfaceByIndex = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (int *)a1 != &Ipv4Global )
  {
    return;
  }
  v9 = *(_QWORD *)(a1 + 32);
  CompartmentById = IppFindCompartmentById(a1, a3);
  v11 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4);
    if ( InterfaceByIndex )
    {
      LOBYTE(v33) = 0;
      LODWORD(v31) = 0;
      LODWORD(v29) = 0;
      LODWORD(v27) = 0;
      LODWORD(v25) = 48;
      if ( (int)NsiAllocateAndGetTable(
                  0LL,
                  v9,
                  16LL,
                  (__int64)&v37,
                  v25,
                  0LL,
                  v27,
                  0LL,
                  v29,
                  0LL,
                  v31,
                  (__int64)&v36,
                  v33) >= 0 )
      {
        v12 = *(_WORD *)(a2 + 56) & 0x100;
        if ( v36 )
        {
          do
          {
            v34 = 0;
            v13 = 48LL * v5;
            if ( *(_QWORD *)(v13 + v37 + 24) )
            {
              goto LABEL_29;
            }
            v14 = *(_DWORD *)(v13 + v37);
            if ( v14 )
            {
              if ( v14 != v39 )
              {
                goto LABEL_29;
              }
            }
            if ( !HasPrefix(**(IN_ADDR ***)(a2 + 16), (IN6_ADDR *)(v13 + v37 + 40), *(_DWORD *)(a2 + 188)) )
            {
              goto LABEL_29;
            }
            LOBYTE(v15) = *(_BYTE *)(v13 + v16 + 16);
            v17 = v44;
            LOBYTE(v17) = *(_BYTE *)(v13 + v16 + 8);
            (*(void (__fastcall **)(__int64, _BYTE *, __int64, __int64, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*InterfaceByIndex + 40) + 184LL))(
              v13 + v16 + 4,
              v17,
              v13 + v16 + 12,
              v15,
              v44,
              &v35);
            UnicastRoute = IppFindUnicastRoute(
                             (__int64)v44,
                             v35,
                             (__int64)v11,
                             (__int64)InterfaceByIndex,
                             (const void *)(v13 + v37 + 40),
                             &P);
            v19 = (volatile signed __int64 *)P;
            updated = UnicastRoute;
            v40 = UnicastRoute;
            if ( a5 == 3 )
            {
              if ( !P )
              {
                goto LABEL_22;
              }
              if ( !v12 )
              {
                goto LABEL_22;
              }
              v21 = *((_DWORD *)P + 42);
              if ( !v21 )
              {
                goto LABEL_22;
              }
              v22 = v21 - 1;
              *((_DWORD *)P + 42) = v22;
              if ( v22 )
              {
                goto LABEL_22;
              }
            }
            else
            {
              if ( a5 != 2 )
              {
                goto LABEL_22;
              }
              if ( P )
              {
                v24 = *((_DWORD *)P + 42);
                if ( v24 && !v12 )
                {
                  *((_DWORD *)P + 42) = v24 + 1;
                  RtlAcquireWriteLock(*(_QWORD *)(a2 + 8) + 376LL, &LockHandle);
                  *(_WORD *)(a2 + 56) |= 0x100u;
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  updated = v40;
                }
                goto LABEL_22;
              }
            }
            LODWORD(v32) = 0;
            LODWORD(v30) = 0;
            LODWORD(v28) = 32;
            v34 = 1;
            v43[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            LODWORD(v26) = 48;
            v23 = *(_QWORD *)(v41 + 32);
            v43[1] = v43[0];
            if ( (int)NsiGetAllParameters(0LL, v23, 16LL, v13 + v37, v26, (__int64)v43, v28, 0LL, v30, 0LL, v32) < 0 )
            {
              goto LABEL_27;
            }
            updated = IppUpdateUnicastRoute(
                        a5,
                        InterfaceByIndex,
                        0LL,
                        v13 + v37 + 4,
                        *(_BYTE *)(v13 + v37 + 8),
                        v13 + v37 + 12,
                        *(_BYTE *)(v13 + v37 + 16),
                        0,
                        (unsigned __int8 *)v43,
                        (IN_ADDR *)(v13 + v37 + 40));
LABEL_22:
            if ( updated < 0 || a5 != 2 || !v34 )
            {
              goto LABEL_27;
            }
            IppFindUnicastRoute(
              (__int64)v44,
              v35,
              (__int64)v11,
              (__int64)InterfaceByIndex,
              (const void *)(v13 + v37 + 40),
              &P);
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
          while ( v5 < v36 );
        }
      }
    }
  }
  NsiFreeTable(v37, 0LL, 0LL, 0LL);
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface(InterfaceByIndex);
  }
  if ( v11 )
  {
    IppDereferenceCompartment(v11);
  }
}
