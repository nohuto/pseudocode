/*
 * XREFs of ?ndisAoAcWriteRefcountRundown@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_AOAC@@@Z
 * Callers:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 * Callees:
 *     McTemplateK0jqx_EtwWriteTransfer
 *     McTemplateK0xq_EtwWriteTransfer
 *     McTemplateK0xqq_EtwWriteTransfer
 */

void __fastcall ndisAoAcWriteRefcountRundown(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_MINIPORT_AOAC *a2)
{
  _GUID *p_InterfaceGuid; // r14
  unsigned int v5; // ebx
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  p_InterfaceGuid = &a1->InterfaceGuid;
  if ( (byte_140123103 & 4) != 0 )
  {
    LODWORD(v8) = a1->IfIndex;
    McTemplateK0jqx_EtwWriteTransfer(
      (__int64)a1,
      &NicActiveRefRundownBegin,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      v8,
      a1->NetLuid.Value);
  }
  v5 = 0;
  v6 = (_DWORD *)((char *)a2 + 468);
  do
  {
    v7 = (unsigned int)*v6;
    if ( (int)v7 > 0 && (byte_140123103 & 4) != 0 )
    {
      LODWORD(v9) = *v6;
      LODWORD(v8) = v5;
      McTemplateK0xqq_EtwWriteTransfer(v7, (__int64)a2, p_InterfaceGuid, a1->NetLuid.Value, v8, v9);
    }
    ++v5;
    ++v6;
  }
  while ( v5 < 0x11 );
  if ( (byte_140123103 & 4) != 0 )
  {
    LODWORD(v8) = *((_DWORD *)a2 + 95);
    McTemplateK0xq_EtwWriteTransfer(v7, &NicActiveRefRundownEnd, p_InterfaceGuid, a1->NetLuid.Value, v8);
  }
}
