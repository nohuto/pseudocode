/*
 * XREFs of ?ndisMSendPacketCompleteToOpen@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 */

void __fastcall ndisMSendPacketCompleteToOpen(void *a1, struct _NDIS_PACKET *a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r10
  struct _NDIS_STACK_RESERVED *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  NDIS_STACK_RESERVED_FROM_PACKET(a2, &v9);
  --*(_DWORD *)&a2[-1].ProtocolReserved[4];
  *((_DWORD *)v9 + 2) = 0;
  if ( (byte_140120104 & 2) != 0 )
  {
    McTemplateK0pp_EtwWriteTransfer(v7, v6, (const GUID *)(v8 + 4008), a1, a2);
  }
  (*((void (__fastcall **)(_QWORD, struct _NDIS_PACKET *, _QWORD))a1 + 85))(*((_QWORD *)a1 + 66), a2, a3);
  ndisMDereferenceOpenUnlocked((struct _NDIS_OPEN_BLOCK *)a1, 9u);
}
