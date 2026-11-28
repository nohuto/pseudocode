/*
 * XREFs of PciQueryRootBusInterface @ 0x140086054
 * Callers:
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciSendPnpIrp @ 0x140074BE4 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryRootBusInterface(__int64 a1)
{
  _OWORD *Pool2; // rbx
  int v3; // esi
  __int64 v4; // rcx
  _DEVICE_OBJECT *v5; // rcx
  __int64 v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  void (__fastcall *v8)(_QWORD); // rax
  __int128 v9; // xmm0
  _QWORD v11[10]; // [rsp+28h] [rbp-59h] BYREF
  _OWORD v12[6]; // [rsp+78h] [rbp-9h] BYREF

  memset(v11, 0, 0x48uLL);
  Pool2 = (_OWORD *)ExAllocatePool2(64LL, 88LL, 1114202960LL);
  if ( !Pool2 )
  {
    v3 = -1073741670;
LABEL_5:
    *(_QWORD *)(a1 + 32) = 0LL;
    return (unsigned int)v3;
  }
  v4 = *(_QWORD *)(a1 + 16);
  v11[4] = 0LL;
  LOWORD(v11[0]) = 2075;
  v11[1] = &GUID_PCI_BUS_INTERFACE_STANDARD2;
  v5 = *(_DEVICE_OBJECT **)(v4 + 280);
  LODWORD(v11[2]) = 131160;
  v11[3] = Pool2;
  v3 = PciSendPnpIrp(v5, (__int64)v11);
  if ( v3 < 0 )
  {
    ExFreePoolWithTag(Pool2, 0x42696350u);
    goto LABEL_5;
  }
  memset(v12, 0, 0x58uLL);
  v6 = *(_QWORD *)(a1 + 16);
  v11[4] = 0LL;
  v11[1] = &GUID_PCI_BUS_INTERFACE_STANDARD;
  LOWORD(v11[0]) = 2075;
  v7 = *(_DEVICE_OBJECT **)(v6 + 280);
  LODWORD(v11[2]) = 65616;
  v11[3] = v12;
  v3 = PciSendPnpIrp(v7, (__int64)v11);
  if ( v3 >= 0 )
  {
    if ( v12[2] == Pool2[2] )
    {
      if ( *((_QWORD *)&v12[1] + 1) )
        (*((void (__fastcall **)(_QWORD))&v12[1] + 1))(*((_QWORD *)&v12[0] + 1));
    }
    else
    {
      v8 = (void (__fastcall *)(_QWORD))*((_QWORD *)Pool2 + 3);
      if ( v8 )
        v8(*((_QWORD *)Pool2 + 1));
      *Pool2 = v12[0];
      Pool2[1] = v12[1];
      Pool2[2] = v12[2];
      Pool2[3] = v12[3];
      v9 = v12[4];
      *((_QWORD *)Pool2 + 10) = 0LL;
      Pool2[4] = v9;
    }
  }
  *(_QWORD *)(a1 + 32) = Pool2;
  return (unsigned int)v3;
}
