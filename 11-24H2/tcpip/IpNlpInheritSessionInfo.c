/*
 * XREFs of IpNlpInheritSessionInfo @ 0x14001FC30
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x14001F330 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetInheritSessionInformationAf @ 0x14001FBA0 (InetInheritSessionInformationAf.c)
 *     TcpCreateAndConnectTcb @ 0x1400E374C (TcpCreateAndConnectTcb.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppAddPromiscuousReference @ 0x140111DC4 (IppAddPromiscuousReference.c)
 *     IppAddAllMulticastReference @ 0x140177644 (IppAddAllMulticastReference.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 Pool2; // r14
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  size_t v12; // rdi
  void *v13; // rax
  __int64 v14; // r8
  void *v15; // rax
  __int64 v16; // r8
  void *v17; // rax
  __int64 v18; // r8
  void *v19; // rcx

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) == 0 )
    return 3221225485LL;
  v3 = a1[1];
  if ( !v3 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(66LL, 128LL, 1936937033LL);
  if ( Pool2 )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v3 + 112));
    v7 = (_OWORD *)a1[1];
    *(_OWORD *)Pool2 = *v7;
    *(_OWORD *)(Pool2 + 16) = v7[1];
    *(_OWORD *)(Pool2 + 32) = v7[2];
    *(_OWORD *)(Pool2 + 48) = v7[3];
    *(_OWORD *)(Pool2 + 64) = v7[4];
    *(_OWORD *)(Pool2 + 80) = v7[5];
    *(_OWORD *)(Pool2 + 96) = v7[6];
    *(_OWORD *)(Pool2 + 112) = v7[7];
    KeInitializeSpinLock((PKSPIN_LOCK)(Pool2 + 112));
    *(_DWORD *)(Pool2 + 120) = 0;
    *(_QWORD *)(Pool2 + 96) = Pool2 + 88;
    *(_QWORD *)(Pool2 + 88) = Pool2 + 88;
    if ( *(_QWORD *)Pool2 )
    {
      v12 = (unsigned int)(4 * **(_DWORD **)Pool2 + 4);
      v13 = (void *)ExAllocatePool2(66LL, v12, 1735290953LL);
      *(_QWORD *)Pool2 = v13;
      if ( !v13 )
      {
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v14,
            L"session state interface list (IPNG)");
        goto LABEL_21;
      }
      memmove(v13, *(const void **)v3, v12);
    }
    if ( *(_QWORD *)(Pool2 + 56) )
    {
      v15 = (void *)ExAllocatePool2(66LL, *(unsigned __int16 *)(Pool2 + 52), 1735290953LL);
      *(_QWORD *)(Pool2 + 56) = v15;
      if ( !v15 )
      {
        if ( byte_1402339C3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v16,
            L"session state hop by hop options (IPNG)");
LABEL_39:
        if ( *(_QWORD *)Pool2 )
          ExFreePoolWithTag(*(PVOID *)Pool2, 0);
LABEL_21:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
        KeLowerIrql(0);
        ExFreePoolWithTag((PVOID)Pool2, 0x73735049u);
        return 3221225626LL;
      }
      memmove(v15, *(const void **)(v3 + 56), *(unsigned __int16 *)(Pool2 + 52));
      *((_BYTE *)a1 + 24) = 1;
    }
    if ( !*(_QWORD *)(Pool2 + 72) )
      goto LABEL_9;
    v17 = (void *)ExAllocatePool2(66LL, *(unsigned __int16 *)(Pool2 + 66), 1735290953LL);
    *(_QWORD *)(Pool2 + 72) = v17;
    if ( v17 )
    {
      memmove(v17, *(const void **)(v3 + 72), *(unsigned __int16 *)(Pool2 + 66));
      *((_BYTE *)a1 + 24) = 1;
LABEL_9:
      v8 = *(_QWORD *)(Pool2 + 8);
      if ( v8 && _InterlockedIncrement64((volatile signed __int64 *)(v8 + 152)) <= 1 )
        __fastfail(0xEu);
      v9 = *(_QWORD *)(Pool2 + 16);
      if ( v9 && _InterlockedIncrement64((volatile signed __int64 *)(v9 + 152)) <= 1 )
        __fastfail(0xEu);
      v10 = *(_QWORD *)(Pool2 + 24);
      if ( v10 )
      {
        IppAddPromiscuousReference(v10, *(unsigned __int8 *)(Pool2 + 50), 0LL, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(Pool2 + 24) + 152LL)) <= 1 )
          __fastfail(0xEu);
      }
      v11 = *(_QWORD *)(Pool2 + 32);
      if ( v11 )
      {
        IppAddAllMulticastReference(v11, *(unsigned __int8 *)(Pool2 + 51), 0LL, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(Pool2 + 32) + 152LL)) <= 1 )
          __fastfail(0xEu);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(0);
      result = 0LL;
      a1[2] = Pool2;
      return result;
    }
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v18,
        L"session state routing header (IPNG)");
    v19 = *(void **)(Pool2 + 56);
    if ( v19 )
      ExFreePoolWithTag(v19, 0);
    goto LABEL_39;
  }
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v5,
      L"session state (IPNG)");
  return 3221225626LL;
}
