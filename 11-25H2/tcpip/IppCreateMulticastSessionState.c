/*
 * XREFs of IppCreateMulticastSessionState @ 0x140049064
 * Callers:
 *     IppProcessJoinRequest @ 0x14004850C (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x14017BCE0 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x14017BFF4 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppCreateMulticastSessionStateComplete @ 0x140048950 (IppCreateMulticastSessionStateComplete.c)
 *     IppFindInterfaceByIndex @ 0x140049380 (IppFindInterfaceByIndex.c)
 *     IppAddSourcesToMulticastSessionState @ 0x140049480 (IppAddSourcesToMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1400494D4 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppDestroyMulticastSessionState @ 0x140110354 (IppDestroyMulticastSessionState.c)
 *     IppMulticastTraceError @ 0x140125130 (IppMulticastTraceError.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  volatile signed __int64 *InterfaceByIndex; // rbx
  _QWORD *v15; // rsi
  __int64 v16; // r8
  __int64 Pool2; // rax
  _QWORD *v18; // r14
  int v19; // eax
  int LocalMulticastAddress; // edi
  __int64 result; // rax
  size_t Size; // [rsp+20h] [rbp-B9h]
  __int64 v23; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v24; // [rsp+38h] [rbp-A1h]
  _QWORD v25[26]; // [rsp+40h] [rbp-99h] BYREF
  int v26; // [rsp+120h] [rbp+47h]

  v10 = *(_QWORD *)(a3 + 40);
  v26 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  HIDWORD(v24) = 0;
  if ( a5 )
  {
    InterfaceByIndex = (volatile signed __int64 *)IppFindInterfaceByIndex(a3, a5);
    if ( !InterfaceByIndex )
    {
      IppMulticastTraceError(3, v10, 0, (_DWORD)a4, a5, -1073741503);
      return 3221225793LL;
    }
LABEL_3:
    v24 = 0LL;
    v23 = 1LL;
    v15 = (_QWORD *)ExAllocatePool3(64LL, 24LL, 1735290953LL, &v23, 1);
    if ( v15 )
    {
      Pool2 = ExAllocatePool2(64LL, 64LL, 1936937033LL);
      v18 = (_QWORD *)Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 16) = a2;
        *(_DWORD *)(Pool2 + 24) = a6;
        *(_QWORD *)(Pool2 + 40) = Pool2 + 32;
        *(_QWORD *)(Pool2 + 32) = Pool2 + 32;
        LODWORD(Size) = v26;
        v19 = IppAddSourcesToMulticastSessionState(v10, Pool2, a7, a8, Size);
        LocalMulticastAddress = v19;
        if ( v19 >= 0 )
        {
          v15[1] = a9;
          v15[2] = a10;
          *v15 = v18;
          LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(a4);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          if ( LocalMulticastAddress != 259 )
          {
            if ( LocalMulticastAddress < 0 )
            {
              IppMulticastTraceError(6, v10, (_DWORD)InterfaceByIndex, (_DWORD)a4, 0, LocalMulticastAddress);
              IppDestroyMulticastSessionState(v18);
            }
            else
            {
              LocalMulticastAddress = IppCreateMulticastSessionStateComplete(0LL, v18, LocalMulticastAddress);
            }
            ExFreePoolWithTag(v15, 0);
          }
          return (unsigned int)LocalMulticastAddress;
        }
        IppMulticastTraceError(5, v10, (_DWORD)InterfaceByIndex, (_DWORD)a4, a7, v19);
        ExFreePoolWithTag(v15, 0);
        IppDestroyMulticastSessionState(v18);
LABEL_16:
        IppDereferenceInterface((PVOID)InterfaceByIndex);
        return (unsigned int)LocalMulticastAddress;
      }
      ExFreePoolWithTag(v15, 0);
    }
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v16,
        L"multicast session state (IPNG)");
    LocalMulticastAddress = -1073741670;
    goto LABEL_16;
  }
  memset(v25, 0, 0xA0uLL);
  v25[0] = a3;
  v25[8] = a4;
  result = IppJoinPath(v10, (__int64)v25);
  if ( (int)result >= 0 )
  {
    InterfaceByIndex = *(volatile signed __int64 **)(*(_QWORD *)v25[15] + 8LL);
    if ( _InterlockedIncrement64(InterfaceByIndex + 19) <= 1 )
      __fastfail(0xEu);
    IppDereferencePath(v25[15]);
    goto LABEL_3;
  }
  return result;
}
