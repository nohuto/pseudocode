/*
 * XREFs of TcpStartInetModule @ 0x14014DE50
 * Callers:
 *     <none>
 * Callees:
 *     TcpComputeSynRcvdLimit @ 0x1400BF43C (TcpComputeSynRcvdLimit.c)
 *     NetioRingBufferInitialize @ 0x1401115DC (NetioRingBufferInitialize.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 *     PplCreateLookasideList @ 0x140146218 (PplCreateLookasideList.c)
 *     TcpInitializeHashFunctionState @ 0x14014DD44 (TcpInitializeHashFunctionState.c)
 *     InetCreateCompartmentSet @ 0x1401B443C (InetCreateCompartmentSet.c)
 *     InetWakeCreatePortPool @ 0x1401B4D6C (InetWakeCreatePortPool.c)
 *     InetInitializeTransport @ 0x1401B4FCC (InetInitializeTransport.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  int v1; // eax
  __int64 v2; // r8
  _DWORD SystemInformation[16]; // [rsp+50h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  CompartmentSet = InetInitializeTransport(
                     (int)&NPI_MS_TCP_MODULEID,
                     6,
                     (int)TcpInitializeAf,
                     (int)TcpCleanupAf,
                     (__int64)TcpDetachAf,
                     (__int64)RawInitializeClient,
                     (__int64)RawNlClientAddInterface,
                     &TcpInetTransport);
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_565d34bde32b3233cc5c427ecae51e15_Traceguids,
        CompartmentSet);
    }
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = TcpInitializeHashFunctionState();
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_565d34bde32b3233cc5c427ecae51e15_Traceguids,
        CompartmentSet);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    goto LABEL_22;
  }
  TcpWakePortPool = (PVOID)InetWakeCreatePortPool(6LL);
  if ( !TcpWakePortPool )
    goto LABEL_21;
  CompartmentSet = InetCreateCompartmentSet(&TcpCompartmentSet, TcpCreateCompartment, TcpDeleteCompartment);
  if ( CompartmentSet >= 0 )
  {
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
    {
      ReassemblyLimit = (SystemInformation[3] * (unsigned __int64)SystemInformation[2]) >> 6;
      v1 = TcpComputeSynRcvdLimit(SystemInformation);
    }
    else
    {
      ReassemblyLimit = 0x40000LL;
      v1 = 256;
    }
    SynRcvdLimit = v1;
    *(_OWORD *)&TcpFailureTraceRingBuffer = 0LL;
    KeInitializeSpinLock((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    TcpFailureTraceRingBuffer = (PVOID)ExAllocatePool2(64LL, 1560LL, 1179804500LL);
    CompartmentSet = NetioRingBufferInitialize((__int64)TcpFailureTraceRingBuffer, 1560LL, 16, 96);
    if ( CompartmentSet < 0 )
      goto LABEL_22;
    SendTrackerTransmitLookaside = (PVOID)PplCreateLookasideList(
                                            0,
                                            0,
                                            v2,
                                            (POOL_TYPE)512,
                                            0,
                                            0x58uLL,
                                            0x78546354u,
                                            0,
                                            0x78546354u);
    if ( SendTrackerTransmitLookaside )
    {
      TcpStartedModules |= 1uLL;
      return 0LL;
    }
LABEL_21:
    CompartmentSet = -1073741801;
LABEL_22:
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  InetDereferenceTransport(&TcpInetTransport);
  ExFreePoolWithTag(TcpWakePortPool, 0);
  return (unsigned int)CompartmentSet;
}
