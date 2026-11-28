/*
 * XREFs of IppFindOrCreateCompartmentByIdEx @ 0x1400CD8F4
 * Callers:
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     IppFindCompartmentByIdUnderLock @ 0x1400CDBD0 (IppFindCompartmentByIdUnderLock.c)
 *     IppUpdateCompartment @ 0x14012CB20 (IppUpdateCompartment.c)
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 *     IppInsertCompartment @ 0x14017EBF4 (IppInsertCompartment.c)
 *     IppNotifyCompartmentChangeToNlClients @ 0x14017EC64 (IppNotifyCompartmentChangeToNlClients.c)
 *     IppValidateCompartmentRwParameters @ 0x14017EFD8 (IppValidateCompartmentRwParameters.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall IppFindOrCreateCompartmentByIdEx(__int64 a1, unsigned int a2)
{
  __int64 v2; // r13
  __int64 CompartmentByIdUnderLock; // rax
  __int64 Compartment; // rbx
  char v7; // di
  int Parameter; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdi
  unsigned int v14; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v17[412]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = a1 + 19864;
  v14 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  si128 = 0LL;
  memset(v17, 0, 0x664uLL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
    ;
  CompartmentByIdUnderLock = IppFindCompartmentByIdUnderLock(v2, a2);
  Compartment = CompartmentByIdUnderLock;
  if ( CompartmentByIdUnderLock )
    ++*(_DWORD *)(CompartmentByIdUnderLock + 184);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !Compartment )
  {
    Compartment = IppCreateCompartment(a1, a2);
    if ( Compartment )
    {
      v14 = a2;
      Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, &v14, 4, 0, v17, 1640, 0);
      v7 = Parameter;
      if ( Parameter < 0
        || (LOBYTE(v9) = 1,
            *(_BYTE *)(Compartment + 64) = *(_BYTE *)(Compartment + 64) & 0xBF | ~(32 * LOBYTE(v17[404])) & 0x40,
            *(_OWORD *)(Compartment + 4) = *(_OWORD *)&v17[405],
            v10 = IppNotifyCompartmentChangeToNlClients(Compartment, v9),
            v7 = v10,
            v10 < 0) )
      {
        IppDereferenceCompartment((PVOID)Compartment);
        Compartment = 0LL;
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 32);
        v14 = a2;
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        if ( (int)NsiGetAllParameters(0LL, v11, 2LL, &v14, 4, &si128, 16, 0LL, 0, 0LL, 0) >= 0
          && (int)IppValidateCompartmentRwParameters(&si128) >= 0 )
        {
          IppUpdateCompartment(
            Compartment,
            si128.m128i_i32[2],
            -1,
            -1,
            si128.m128i_i32[0],
            0,
            si128.m128i_i8[4],
            si128.m128i_i8[5],
            si128.m128i_i8[12],
            si128.m128i_i8[13],
            si128.m128i_i8[14],
            255,
            -1);
        }
        RtlAcquireWriteLock(v2 + 16, &LockHandle);
        v12 = IppFindCompartmentByIdUnderLock(v2, a2);
        if ( v12 )
        {
          IppDereferenceCompartment((PVOID)Compartment);
          Compartment = v12;
        }
        else
        {
          IppInsertCompartment(Compartment);
        }
        ++*(_DWORD *)(Compartment + 184);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v7 = 0;
      }
    }
    else
    {
      v7 = -102;
    }
    if ( (byte_1402339C3 & 0x10) != 0 )
      McTemplateK0qqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&IP_COMPARTMENT_CREATION,
        (__int64)&MICROSOFT_TCPIP_PROVIDER,
        a2,
        *(_WORD *)(a1 + 28),
        0,
        v7);
  }
  return Compartment;
}
