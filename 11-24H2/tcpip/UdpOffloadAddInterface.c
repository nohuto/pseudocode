/*
 * XREFs of UdpOffloadAddInterface @ 0x1401292F0
 * Callers:
 *     UdpNlClientAddInterface @ 0x1401292D0 (UdpNlClientAddInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     UdpReferenceOffloadAfInfo @ 0x140038940 (UdpReferenceOffloadAfInfo.c)
 *     InetQueryInterfacePropertyAf @ 0x14006880C (InetQueryInterfacePropertyAf.c)
 *     UdpOffloadCopyUsoCharacteristics @ 0x1401160F4 (UdpOffloadCopyUsoCharacteristics.c)
 *     UdpOffloadCopyUroCharacteristics @ 0x14011617C (UdpOffloadCopyUroCharacteristics.c)
 *     UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock @ 0x14012F164 (UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall UdpOffloadAddInterface(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  KIRQL v11; // al
  __int64 *v12; // rdx
  KIRQL i; // si
  __int64 *v14; // rax
  __int64 v15; // rax
  int v16; // eax
  int v17[4]; // [rsp+40h] [rbp-118h] BYREF
  int v18[56]; // [rsp+50h] [rbp-108h] BYREF

  memset(v18, 0, 0xDCuLL);
  v17[0] = 220;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 96LL, 1232102485LL);
  v8 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[3] = 1LL;
    Pool2[5] = a1;
    Pool2[4] = a2;
    UdpReferenceOffloadAfInfo((__int64)Pool2);
    UdpOffloadCopyUroCharacteristics(v9, v8, a3);
    UdpOffloadCopyUsoCharacteristics(a1, v10, a3);
    if ( (int)InetQueryInterfacePropertyAf(a1, *(_QWORD *)(v8 + 32), 0, 7, -67042803, v18, v17) >= 0
      && BYTE1(v18[0]) >= 8u
      && HIWORD(v18[0]) >= 0xD9u )
    {
      *(_BYTE *)(v8 + 84) = v18[54];
    }
    *(_QWORD *)(a2 + 32) = v8;
    v11 = KeAcquireSpinLockRaiseToDpc(&qword_14022D768);
    v12 = (__int64 *)qword_14022D758;
    for ( i = v11; v12 != &qword_14022D758; v12 = (__int64 *)*v12 )
    {
      if ( *(_QWORD *)(v12[4] + 16) > *(_QWORD *)(a2 + 16) )
        break;
    }
    v14 = (__int64 *)v12[1];
    if ( (__int64 *)*v14 != v12 )
      __fastfail(3u);
    *(_QWORD *)v8 = v12;
    *(_QWORD *)(v8 + 8) = v14;
    *v14 = v8;
    v12[1] = v8;
    v15 = *(_QWORD *)(a3 + 40);
    if ( v15 )
    {
      if ( *(_DWORD *)(v15 + 16) == 14 )
      {
        v16 = dword_14022A3A0 + 1;
        *(_BYTE *)(v8 + 91) = 1;
        dword_14022A3A0 = v16;
        if ( v16 == 1 )
          UdpOffloadScheduleUroStateChangeAllInterfacesUnderLock(37LL);
      }
    }
    KeReleaseSpinLock(&qword_14022D768, i);
  }
  else if ( byte_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v7,
      L"udp offload interface");
  }
}
