/*
 * XREFs of IppGetAllUnicastAddressesOnHost @ 0x1400779E4
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1400774E8 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     RtlReleaseReadLock @ 0x14004B000 (RtlReleaseReadLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireReadLock @ 0x14004E4F0 (RtlAcquireReadLock.c)
 *     IppFreeFlatAddressSet @ 0x140077968 (IppFreeFlatAddressSet.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppGetAllUnicastAddressesOnHost(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r13
  _QWORD *v7; // rsi
  __int64 v8; // rax
  __int64 Pool2; // rdi
  __int64 v10; // rax
  _QWORD *v11; // r14
  _QWORD *v12; // r15
  __int64 *v13; // rax
  __int64 v15; // r8
  PVOID *v16; // rax
  PVOID *v17; // r10
  __int64 v18; // r10
  KIRQL v19; // [rsp+20h] [rbp-58h] BYREF
  KIRQL v20; // [rsp+21h] [rbp-57h] BYREF
  KIRQL v21[2]; // [rsp+22h] [rbp-56h] BYREF
  int v22; // [rsp+24h] [rbp-54h]
  __int64 Buf2; // [rsp+28h] [rbp-50h] BYREF
  __int64 v24; // [rsp+30h] [rbp-48h]
  _DWORD *v25; // [rsp+38h] [rbp-40h]
  _OWORD v26[2]; // [rsp+40h] [rbp-38h] BYREF

  v4 = 0;
  v25 = a4;
  v24 = a1;
  v5 = a2;
  v19 = 0;
  if ( !a2 )
    v5 = a1;
  v22 = 0;
  a3[1] = a3;
  *a3 = a3;
LABEL_4:
  v20 = 0;
  v7 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 152), &v20);
  v8 = *(_QWORD *)(v5 + 168);
  if ( v8 != v5 + 168 )
  {
    v7 = (_QWORD *)(v8 - 176);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v8 - 176 + 152)) <= 1 )
      __fastfail(0xEu);
  }
  RtlReleaseReadLock(v5 + 152, v20);
  while ( 1 )
  {
    if ( !v7 )
    {
      if ( v5 == v24 )
      {
        *v25 = v22;
        return v4;
      }
      v5 = v24;
      goto LABEL_4;
    }
    memset(v26, 0, sizeof(v26));
    Buf2 = v7[2];
    Pool2 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)v7 + 94, &v19);
    v10 = *((unsigned int *)v7 + 146);
    if ( (_DWORD)v10 )
      break;
LABEL_9:
    RtlReleaseReadLock((__int64)(v7 + 47), v19);
    IppDereferenceInterface(v7);
    v21[0] = 0;
    v7 = 0LL;
    RtlAcquireReadLock((volatile signed __int32 *)(v5 + 152), v21);
    v11 = (_QWORD *)(v5 + 168);
    v12 = *(_QWORD **)(v5 + 168);
    while ( v12 != v11 )
    {
      if ( memcmp(v12 - 20, &Buf2, 8uLL) > 0 )
      {
        v7 = v12 - 22;
        if ( _InterlockedIncrement64(v12 - 3) <= 1 )
          __fastfail(0xEu);
        break;
      }
      v12 = (_QWORD *)*v12;
      v11 = (_QWORD *)(v5 + 168);
    }
    RtlReleaseReadLock(v5 + 152, v21[0]);
    if ( Pool2 )
      qsort((void *)(Pool2 + 24), *(unsigned int *)(Pool2 + 16), 8uLL, QSortLocalAddrCompProc);
  }
  Pool2 = ExAllocatePool2(64LL, 8 * v10 + 24, 1935765577LL);
  if ( Pool2 )
  {
    v13 = (__int64 *)a3[1];
    if ( (_QWORD *)*v13 != a3 )
      __fastfail(3u);
    *(_QWORD *)Pool2 = a3;
    *(_QWORD *)(Pool2 + 8) = v13;
    *v13 = Pool2;
    a3[1] = Pool2;
    while ( 1 )
    {
      v16 = IppEnumerateAdaptiveTableEntry((PVOID **)v7 + 74, (ULONG *)v26);
      if ( !v16 )
        break;
      v17 = v16 - 9;
      if ( *((int *)v16 + 8) >= 3 && ((_BYTE)v17[7] & 1) == 0 )
      {
        CarAcquireCacheAwareReference((__int64)v17[4], 1);
        *(_QWORD *)(Pool2 + 8LL * (unsigned int)(*(_DWORD *)(Pool2 + 16))++ + 24) = v18;
      }
    }
    v22 += *(_DWORD *)(Pool2 + 16);
    goto LABEL_9;
  }
  v4 = -1073741670;
  RtlReleaseReadLock((__int64)(v7 + 47), v19);
  IppDereferenceInterface(v7);
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v15,
      L"NLA set (IPNG)");
  IppFreeFlatAddressSet(a3);
  return v4;
}
