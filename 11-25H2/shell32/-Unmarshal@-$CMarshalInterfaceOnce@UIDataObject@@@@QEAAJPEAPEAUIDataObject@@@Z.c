/*
 * XREFs of ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z @ 0x18021116C
 * Callers:
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x180211060 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 *     ?s_DropThread@CCDBurn@@CAKPEAX@Z @ 0x18025B0A0 (-s_DropThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1804C2B2C (-_CopyThreadProc@CCopyThread@@AEAAJXZ.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18013F1AC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CMarshalInterfaceOnce<IDataObject>::Unmarshal(CMarshaledInterface *a1, void **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500037LL;
  if ( *(_QWORD *)a1 )
    return CMarshaledInterface::_Unmarshal(a1, &GUID_0000010e_0000_0000_c000_000000000046, a2, 1);
  return result;
}
