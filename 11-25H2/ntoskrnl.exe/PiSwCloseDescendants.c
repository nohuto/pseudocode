/*
 * XREFs of PiSwCloseDescendants
 * Callers:
 *     PiSwCloseDescendants
 *     PiSwIrpCleanup
 *     PiSwProcessParentRemoveIrp
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PiSwCloseDescendants
 *     PiSwCloseDevice
 *     PiSwFindBusRelations
 */

void __fastcall PiSwCloseDescendants(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *BusRelations; // rdi
  __int64 v7; // r8
  _QWORD **v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8

  BusRelations = (char *)PiSwFindBusRelations(a1);
  if ( BusRelations )
  {
    if ( (byte_140EF0314 & 0x40) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_CloseDescendants,
        v7,
        *(const wchar_t **)(a1 + 8));
    }
    v8 = (_QWORD **)(BusRelations + 16);
    v9 = *v8;
    while ( v9 != v8 )
    {
      v10 = (__int64)(v9 - 12);
      v9 = (_QWORD *)*v9;
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0 && (!a2 || *(_QWORD *)(v10 + 128) == v10 + 128) )
      {
        LOBYTE(v4) = a2;
        PiSwCloseDescendants(v10 + 72, v4);
        PiSwCloseDevice(v10, v11, v12);
      }
    }
  }
}
