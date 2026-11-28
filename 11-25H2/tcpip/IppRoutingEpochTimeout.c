/*
 * XREFs of IppRoutingEpochTimeout @ 0x1400459DC
 * Callers:
 *     IppCompartmentSetTimeout @ 0x1400453E0 (IppCompartmentSetTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppRoutingEpochTimeout(__int64 a1)
{
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v4; // r8

  result = *(_QWORD *)(a1 + 40);
  if ( *(_BYTE *)(*(_QWORD *)(result + 19528) + 54LL) )
  {
    if ( (*(_BYTE *)(a1 + 64) & 0x40) != 0 )
    {
      result = *(unsigned int *)(a1 + 20);
      if ( *(_DWORD *)(a1 + 148) != (_DWORD)result )
      {
        Pool2 = ExAllocatePool2(64LL, 64LL, 1735290953LL);
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 16) = a1;
          *(_QWORD *)(Pool2 + 8) = IppNotifyRoutingEpochChangeAtPassive;
          *(_DWORD *)(a1 + 148) = *(_DWORD *)(a1 + 20);
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
            __fastfail(0xEu);
          return NetioInsertWorkQueue(a1 + 80, Pool2);
        }
        else
        {
          result = (unsigned __int8)byte_1402338A3;
          if ( byte_1402338A3 < 0 )
            return McTemplateK0z_EtwWriteTransfer(
                     (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (__int64)&TCPIP_MEMORY_FAILURES,
                     v4,
                     L"routing epoch change notify workitem (IPNG)");
        }
      }
    }
  }
  else
  {
    result = *(unsigned int *)(a1 + 20);
    *(_DWORD *)(a1 + 148) = result;
  }
  return result;
}
