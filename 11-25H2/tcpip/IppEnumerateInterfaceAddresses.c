/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x14004DD30
 * Callers:
 *     IpEnumerateAllMulticastAddresses @ 0x14004D5A0 (IpEnumerateAllMulticastAddresses.c)
 *     IpEnumerateAllAnycastAddresses @ 0x14004D720 (IpEnumerateAllAnycastAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x14004D8A0 (IpEnumerateAllUnicastAddresses.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFillMulticastAddressStructs @ 0x14000D220 (IppFillMulticastAddressStructs.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFillUnicastAddressStructs @ 0x140019850 (IppFillUnicastAddressStructs.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E210 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int *a5)
{
  __int64 v5; // rbx
  __int64 v7; // rcx
  unsigned int v8; // ebp
  KIRQL v12; // r13
  unsigned int v13; // esi
  __int64 Pool2; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r8
  void *v18; // r13
  __int64 v19; // r14
  unsigned int *v20; // rax
  unsigned int v21; // edi
  __int64 *v22; // rsi
  __int64 v23; // rbp
  __int64 v24; // r8
  __int128 v25; // xmm0
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // [rsp+20h] [rbp-98h]
  int v30; // [rsp+24h] [rbp-94h]
  __int64 v31; // [rsp+28h] [rbp-90h]
  void *Base; // [rsp+30h] [rbp-88h]
  __int64 v33; // [rsp+40h] [rbp-78h]
  int *v34; // [rsp+48h] [rbp-70h]
  _OWORD v35[2]; // [rsp+50h] [rbp-68h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)a4;
  v8 = 0;
  v31 = *(_QWORD *)(a4 + 16);
  v30 = *(_DWORD *)(a4 + 88);
  memset(v35, 0, sizeof(v35));
  v29 = 0;
  v34 = *(int **)(v7 + 32);
  v33 = v5;
  v12 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  v13 = *(_DWORD *)(a2 + 16);
  if ( v13 )
  {
    Pool2 = ExAllocatePool2(64LL, 8LL * v13, 1735290953LL);
    Base = (void *)Pool2;
    if ( Pool2 )
    {
      v15 = (_QWORD *)Pool2;
      do
      {
        v16 = IppEnumerateAdaptiveTableEntry(a2, v35);
        if ( !v16 )
          break;
        v17 = *(_QWORD *)(v16 - 40);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v17
                                          + (unsigned int)(*(_DWORD *)(v17 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v17 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v17 + 24), 2uLL);
        *v15 = v16 - 72;
        ++v8;
        ++v15;
      }
      while ( v8 < v13 );
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      KeLowerIrql(v12);
      v18 = Base;
      v19 = v8;
      qsort(Base, v8, 8uLL, IppAddressCompare);
      v20 = a5;
      v21 = *a5;
      if ( v8 )
      {
        v22 = (__int64 *)Base;
        do
        {
          v23 = *v22;
          if ( v30 == v21 )
          {
            v29 = 261;
          }
          else
          {
            if ( a3 == 1 )
            {
              IppFillUnicastAddressStructs(*v22, v21, (_QWORD *)a4);
            }
            else if ( a3 == 3 )
            {
              IppFillMulticastAddressStructs(*v22, v21, a4);
            }
            if ( v34 == &Ipv4Global )
            {
              v27 = 2LL * v21;
              *(_OWORD *)(v31 + 8 * v27) = 0LL;
              *(_DWORD *)(v31 + 8 * v27 + 8) = ***(_DWORD ***)(v23 + 16);
              *(_QWORD *)(v31 + 8 * v27) = v33;
            }
            else
            {
              v24 = v31 + 24LL * v21;
              *(_OWORD *)v24 = 0LL;
              *(_QWORD *)(v24 + 16) = 0LL;
              v25 = *(_OWORD *)**(_QWORD **)(v23 + 16);
              *(_QWORD *)v24 = v33;
              *(_OWORD *)(v24 + 8) = v25;
            }
            ++v21;
          }
          IppDereferenceLocalAddress(v23);
          ++v22;
          --v19;
        }
        while ( v19 );
        v18 = Base;
        v20 = a5;
      }
      *v20 = v21;
      ExFreePoolWithTag(v18, 0x676E7049u);
      return v29;
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
      KeLowerIrql(v12);
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v28,
          L"local address array (IPNG)");
      return 3221225626LL;
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
    KeLowerIrql(v12);
    return 0LL;
  }
}
