/*
 * XREFs of IppNotifyInterfaceChange @ 0x14014057C
 * Callers:
 *     IppReconnectSubInterface @ 0x140099840 (IppReconnectSubInterface.c)
 *     IpFlcDeleteInterface @ 0x14009B730 (IpFlcDeleteInterface.c)
 *     IpFlcUpdateInterface @ 0x14009C7B0 (IpFlcUpdateInterface.c)
 *     IppUpdateOffloadCapabilities @ 0x14009C9FC (IppUpdateOffloadCapabilities.c)
 *     IpFlcAddInterface @ 0x1400C93A0 (IpFlcAddInterface.c)
 *     IpFlcUpdateSubInterface @ 0x1400D4DA0 (IpFlcUpdateSubInterface.c)
 *     IppRecomputeMetric @ 0x1400D4FD0 (IppRecomputeMetric.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateInterface @ 0x140103AD8 (IppUpdateInterface.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103F80 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppUpdateZoneIndices @ 0x140108C78 (IppUpdateZoneIndices.c)
 *     IppUpdateNetworkCategoryState @ 0x14010B3F0 (IppUpdateNetworkCategoryState.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x14010BB30 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppCreateSubInterface @ 0x14010FBC4 (IppCreateSubInterface.c)
 *     IppDeleteSubInterface @ 0x140110084 (IppDeleteSubInterface.c)
 *     IppAddPromiscuousReference @ 0x140112064 (IppAddPromiscuousReference.c)
 *     IppRemovePromiscuousReference @ 0x140113460 (IppRemovePromiscuousReference.c)
 *     IppDisconnectInterface @ 0x140128680 (IppDisconnectInterface.c)
 *     IppIpsNotifyNlClientsOnAllInterfaces @ 0x140182EC8 (IppIpsNotifyNlClientsOnAllInterfaces.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x14003B880 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppNotifyInterfaceChange(__int64 a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  __int64 result; // rax
  __int64 Pool2; // rbx
  __int64 v11; // r8

  result = *(_QWORD *)a1;
  if ( (*(_BYTE *)(*(_QWORD *)a1 + 64LL) & 0x40) != 0 )
  {
    Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = IppNotifyInterfaceChangeAtPassive;
      *(_QWORD *)(Pool2 + 16) = a1;
      *(_DWORD *)(Pool2 + 28) = a2;
      *(_DWORD *)(Pool2 + 56) = a5;
      *(_DWORD *)(Pool2 + 24) = a3;
      if ( a4 )
      {
        *(_OWORD *)(Pool2 + 32) = *(_OWORD *)a4;
        *(_QWORD *)(Pool2 + 48) = *(_QWORD *)(a4 + 16);
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        __fastfail(0xEu);
      if ( (byte_1402338AB & 0x10) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
          a5,
          *(_DWORD *)(a1 + 8),
          **(_DWORD **)a1,
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
          a5,
          0,
          a3);
      return NetioInsertWorkQueue(*(_QWORD *)a1 + 80LL, Pool2);
    }
    else
    {
      result = (unsigned __int8)byte_1402338A3;
      if ( byte_1402338A3 < 0 )
        result = McTemplateK0z_EtwWriteTransfer(
                   (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                   (__int64)&TCPIP_MEMORY_FAILURES,
                   v11,
                   L"notify interface change workitem (IPNG)");
      if ( (byte_1402338AB & 0x10) != 0 )
        return McTemplateK0qqqqqq_EtwWriteTransfer(
                 (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                 (__int64)&IP_INTERFACE_CHANGE_NOTIFICATION_V1,
                 v11,
                 *(_DWORD *)(a1 + 8),
                 **(_DWORD **)a1,
                 *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
                 a5,
                 3,
                 a3);
    }
  }
  return result;
}
