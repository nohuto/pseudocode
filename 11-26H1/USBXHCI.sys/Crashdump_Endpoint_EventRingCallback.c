/*
 * XREFs of Crashdump_Endpoint_EventRingCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Crashdump_Endpoint_EventRingCallback(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v5; // r8d

  *a3 = 1;
  if ( *(_BYTE *)(a2 + 11) != 1 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Event Data Trb was not successful Error=%x\n", *(unsigned __int8 *)(a2 + 11));
    return 3221225473LL;
  }
  v5 = *(_DWORD *)(a2 + 12);
  if ( (v5 & 0xFC00) == 0x8000 && (v5 & 4) != 0 )
  {
    if ( *(_QWORD *)a2 != *(_QWORD *)(a1 + 168) )
    {
      DbgPrintEx(0x93u, 1u, "XHCIDUMP: Event Data Trb was not the one we were looking for.\n", a3);
      return 3221225473LL;
    }
    *(_OWORD *)(a1 + 184) = *(_OWORD *)a2;
    *a3 = 0;
  }
  return 0LL;
}
