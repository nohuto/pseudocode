/*
 * XREFs of WfpIsOffloadPossibleEx @ 0x14007A100
 * Callers:
 *     InetInspectOffload @ 0x140079F90 (InetInspectOffload.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppInspectAcquireNexthopInterface @ 0x14002331C (IppInspectAcquireNexthopInterface.c)
 *     IpNlpDereferenceNextHop @ 0x140026830 (IpNlpDereferenceNextHop.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     WfpIsLayerOffloadPossible @ 0x14005CCC0 (WfpIsLayerOffloadPossible.c)
 *     WfpAleInitializeEpochContext @ 0x14006E9C0 (WfpAleInitializeEpochContext.c)
 *     IPsecSaOnConnectionOffloaded @ 0x140078AFC (IPsecSaOnConnectionOffloaded.c)
 *     IPSecLsoOffloadDisabled @ 0x140141BCC (IPSecLsoOffloadDisabled.c)
 */

__int64 __fastcall WfpIsOffloadPossibleEx(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int16 a5,
        __int64 *a6,
        volatile signed __int64 *a7,
        char a8,
        volatile signed __int64 *P)
{
  volatile signed __int64 *v9; // r15
  volatile signed __int64 *v10; // rbx
  __int64 *v12; // r12
  __int64 IsLayerOffloadPossible; // rdi
  PKSPIN_LOCK v15; // rbp
  void *v16; // rsi
  char IsLsoOffloadPossibleV4; // al
  unsigned __int16 v19; // dx
  char v20; // al
  unsigned __int16 v21; // dx
  __int64 v22; // rax
  unsigned __int16 v23; // dx
  char v24; // cl
  bool v25; // al
  __int64 v26; // rax
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-58h] BYREF
  int v30; // [rsp+C8h] [rbp+10h] BYREF
  unsigned __int16 v31; // [rsp+D8h] [rbp+20h]

  v31 = a4;
  v9 = a7;
  v10 = P;
  v12 = a6;
  v30 = 0;
  IsLayerOffloadPossible = 0LL;
  P = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( !a7 )
  {
    v26 = IppInspectAcquireNexthopInterface((__int64)a6, &P);
    a4 = v31;
    v16 = (void *)v26;
    v9 = P;
  }
  *((_BYTE *)v10 + 2) = 0;
  *((_BYTE *)v10 + 2) |= 9u;
  if ( a2 == 2 )
  {
    IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV4();
  }
  else
  {
    if ( a2 != 23 )
      goto LABEL_16;
    IsLsoOffloadPossibleV4 = KfdIsLsoOffloadPossibleV6();
  }
  if ( IsLsoOffloadPossibleV4 )
  {
    *((_BYTE *)v10 + 2) |= 1u;
    goto LABEL_7;
  }
  a4 = v31;
LABEL_16:
  if ( SpinLock && *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    if ( (SpinLock[6] & 0x1000) != 0 )
    {
      v15 = SpinLock + 45;
    }
    else
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpGetEpochContext");
      _m_prefetchw(SpinLock + 6);
      v27 = *((_DWORD *)SpinLock + 12);
      do
      {
        v28 = v27;
        v27 = _InterlockedCompareExchange((volatile signed __int32 *)SpinLock + 12, v27 | 0x1000, v27);
      }
      while ( v28 != v27 );
      v15 = SpinLock + 45;
      if ( (v27 & 0x1000) == 0 )
        WfpAleInitializeEpochContext(a2, 6, 0, 0, 0, (__int64)(SpinLock + 45));
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
    if ( v15 )
    {
      KfdGetOffloadEpoch(&v30);
      if ( *((_DWORD *)v15 + 15) == v30 )
      {
        v24 = *((_BYTE *)v15 + 68);
        *((_BYTE *)v10 + 2) = v24;
        if ( (SpinLock[25] & 0x800) != 0 && (*((_BYTE *)v15 + 68) & 8) != 0 )
        {
          *((_BYTE *)v10 + 2) = v24 | 1;
        }
        else if ( (*((_BYTE *)v15 + 68) & 2) != 0 )
        {
          if ( *((_BYTE *)v10 + 1)
            && !(unsigned __int8)IPSecLsoOffloadDisabled()
            && (v25 = IPsecSaOnConnectionOffloaded(
                        a2,
                        (int)v12,
                        (__int64)&a8,
                        v31,
                        a5,
                        (__int64)SpinLock,
                        v15[9],
                        v15[10]),
                v24 = *((_BYTE *)v10 + 2),
                v25) )
          {
            *((_BYTE *)v10 + 2) = v24 | 5;
          }
          else
          {
            *((_BYTE *)v10 + 2) = v24 & 0xFA;
          }
        }
        goto LABEL_7;
      }
    }
    a4 = v31;
  }
  v19 = 16;
  if ( a2 != 2 )
    v19 = 18;
  IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                             a2,
                             v19,
                             16,
                             6LL,
                             a4,
                             a5,
                             v12,
                             (__int64)v9,
                             (__int64)&a8,
                             (__int64)SpinLock,
                             0,
                             v10);
  if ( !IsLayerOffloadPossible )
  {
    v20 = *((_BYTE *)v10 + 2);
    if ( (v20 & 1) != 0 && (v20 & 8) != 0 )
    {
      v21 = 4;
      if ( a2 != 2 )
        v21 = 6;
      v22 = WfpIsLayerOffloadPossible(
              a2,
              v21,
              10,
              6LL,
              v31,
              a5,
              v12,
              (__int64)v9,
              (__int64)&a8,
              (__int64)SpinLock,
              IsLayerOffloadPossible,
              v10);
      IsLayerOffloadPossible = v22;
      if ( !v22 && (*((_BYTE *)v10 + 2) & 8) != 0 )
      {
        v23 = 71;
        if ( a2 == 2 )
          v23 = 70;
        IsLayerOffloadPossible = WfpIsLayerOffloadPossible(
                                   a2,
                                   v23,
                                   12,
                                   6LL,
                                   v31,
                                   a5,
                                   v12,
                                   (__int64)v9,
                                   (__int64)&a8,
                                   (__int64)SpinLock,
                                   v22,
                                   v10);
      }
    }
  }
LABEL_7:
  if ( v16 )
    IppDereferenceInterface(v16);
  if ( P )
    IpNlpDereferenceNextHop(P);
  if ( !IsLayerOffloadPossible && v15 )
  {
    *((_DWORD *)v15 + 15) = v30;
    *((_BYTE *)v15 + 68) = *((_BYTE *)v10 + 2);
  }
  return (unsigned int)IsLayerOffloadPossible;
}
