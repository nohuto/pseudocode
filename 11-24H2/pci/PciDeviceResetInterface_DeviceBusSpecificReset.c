/*
 * XREFs of PciDeviceResetInterface_DeviceBusSpecificReset @ 0x14002C2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciQueryParentResetInterface @ 0x140060840 (PciQueryParentResetInterface.c)
 */

__int64 __fastcall PciDeviceResetInterface_DeviceBusSpecificReset(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _BYTE *a4,
        __int64 a5)
{
  unsigned int v9; // esi
  unsigned int ParentResetInterface; // r14d
  __int64 v12; // rcx
  signed __int32 v13; // edi
  _QWORD v14[10]; // [rsp+30h] [rbp-68h] BYREF

  memset(v14, 0, sizeof(v14));
  v9 = 0;
  ParentResetInterface = -1073741637;
  if ( !a3 )
    return 3221225485LL;
  if ( ((a3 - 1) & a3) != 0 )
    return ParentResetInterface;
  v12 = *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1 - *a2;
  if ( *(_QWORD *)&GUID_BUS_TYPE_PCI.Data1 == *a2 )
    v12 = *(_QWORD *)GUID_BUS_TYPE_PCI.Data4 - a2[1];
  if ( v12 )
    return ParentResetInterface;
  if ( (a3 & 0x10) != 0 )
  {
    v13 = 5;
  }
  else if ( (a3 & 1) != 0 )
  {
    v13 = 1;
  }
  else if ( (a3 & 4) != 0 )
  {
    v13 = 2;
  }
  else
  {
    if ( (a3 & 8) == 0 )
    {
      if ( (a3 & 2) != 0 )
      {
        ParentResetInterface = PciQueryParentResetInterface(a1, 3LL, v14);
        if ( (ParentResetInterface & 0x80000000) == 0 )
        {
          if ( v14[8] && WORD1(v14[0]) >= 2u )
            ParentResetInterface = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, _BYTE *, __int64))v14[8])(
                                     v14[1],
                                     &GUID_BUS_TYPE_ACPI,
                                     a3,
                                     a4,
                                     a5);
          else
            ParentResetInterface = -1073741637;
          if ( v14[3] )
            ((void (__fastcall *)(_QWORD))v14[3])(v14[1]);
        }
      }
      return ParentResetInterface;
    }
    v13 = 4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 2256), v13, 0) )
    return 2147483665LL;
  if ( (*a4 & 1) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1688), 0x1000000000000uLL);
    v9 = 4;
  }
  IoRequestDeviceRemovalForReset(*(_QWORD *)(a1 + 128), v9);
  return 259LL;
}
