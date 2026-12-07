/*
 * XREFs of IppCreateMulticastSessionState
 * Callers:
 *     IppProcessAddSource
 *     IppProcessJoinRequest
 *     IppProcessSetMulticastFilter
 * Callees:
 *     _IppDereferencePath
 *     IppAddSourcesToMulticastSessionState
 *     IppCreateMulticastSessionStateComplete
 *     IppDereferenceInterface
 *     IppDestroyMulticastSessionState
 *     IppFindInterfaceByIndex
 *     IppFindOrCreateLocalMulticastAddress
 *     IppJoinPath
 *     IppMulticastTraceError
 *     McTemplateK0z_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        IN_ADDR *a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // r15
  char v11; // di
  volatile signed __int64 *InterfaceByIndex; // rbx
  _QWORD *v16; // rsi
  __int64 v17; // r8
  char *Pool2; // rax
  char *v19; // r14
  __int64 v20; // r9
  char v21; // r13
  unsigned int v22; // r8d
  int v23; // eax
  int MulticastSessionStateComplete; // edi
  __int64 result; // rax
  size_t ExtendedParametersCount; // [rsp+20h] [rbp-B9h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-A9h] BYREF
  _QWORD v28[26]; // [rsp+40h] [rbp-99h] BYREF
  int Size; // [rsp+120h] [rbp+47h]
  volatile signed __int32 *v30; // [rsp+130h] [rbp+57h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v11 = a5;
  v30 = 0LL;
  Size = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( !InterfaceByIndex )
    {
      IppMulticastTraceError(3, (int *)v10, 0LL, (unsigned __int64)a4, v11, 65);
      return 3221225793LL;
    }
LABEL_3:
    ExtendedParameters.Reserved2 = 0LL;
    ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
    v16 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x18uLL, 'gnpI', &ExtendedParameters, 1u);
    if ( v16 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'ssPI');
      v19 = Pool2;
      if ( Pool2 )
      {
        v20 = a8;
        *((_QWORD *)Pool2 + 2) = a2;
        v21 = a7;
        v22 = a7;
        *((_DWORD *)Pool2 + 6) = a6;
        *((_QWORD *)Pool2 + 5) = Pool2 + 32;
        *((_QWORD *)Pool2 + 4) = Pool2 + 32;
        LODWORD(ExtendedParametersCount) = Size;
        v23 = IppAddSourcesToMulticastSessionState(v10, (__int64)Pool2, v22, v20, ExtendedParametersCount);
        MulticastSessionStateComplete = v23;
        if ( v23 >= 0 )
        {
          v16[1] = a9;
          v16[2] = a10;
          *v16 = v19;
          MulticastSessionStateComplete = IppFindOrCreateLocalMulticastAddress(
                                            a4,
                                            (__int64)InterfaceByIndex,
                                            (__int64)v16,
                                            &v30);
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          if ( MulticastSessionStateComplete != 259 )
          {
            if ( MulticastSessionStateComplete < 0 )
            {
              IppMulticastTraceError(
                6,
                (int *)v10,
                (__int64)InterfaceByIndex,
                (unsigned __int64)a4,
                0,
                MulticastSessionStateComplete);
              IppDestroyMulticastSessionState(v19);
            }
            else
            {
              MulticastSessionStateComplete = IppCreateMulticastSessionStateComplete(
                                                (__int64)v30,
                                                (__int64)v19,
                                                MulticastSessionStateComplete);
            }
            ExFreePoolWithTag(v16, 0);
          }
          return (unsigned int)MulticastSessionStateComplete;
        }
        IppMulticastTraceError(5, (int *)v10, (__int64)InterfaceByIndex, (unsigned __int64)a4, v21, v23);
        ExFreePoolWithTag(v16, 0);
        IppDestroyMulticastSessionState(v19);
LABEL_16:
        IppDereferenceInterface((PVOID)InterfaceByIndex);
        return (unsigned int)MulticastSessionStateComplete;
      }
      ExFreePoolWithTag(v16, 0);
    }
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"multicast session state (IPNG)");
    }
    MulticastSessionStateComplete = -1073741670;
    goto LABEL_16;
  }
  memset(v28, 0, 0xA0uLL);
  v28[0] = a3;
  v28[8] = a4;
  result = IppJoinPath(v10, (__int64)v28);
  if ( (int)result >= 0 )
  {
    InterfaceByIndex = *(volatile signed __int64 **)(*(_QWORD *)v28[15] + 8LL);
    if ( _InterlockedIncrement64(InterfaceByIndex + 19) <= 1 )
    {
      __fastfail(0xEu);
    }
    IppDereferencePath(v28[15]);
    goto LABEL_3;
  }
  return result;
}
