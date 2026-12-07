/*
 * XREFs of Counter_CreateTransferRingInstance
 * Callers:
 *     TR_Create
 * Callees:
 *     __security_check_cookie
 *     RtlStringCchPrintfW
 */

NTSTATUS __fastcall Counter_CreateTransferRingInstance(__int64 *a1, int a2, PPCW_INSTANCE *a3)
{
  NTSTATUS result; // eax
  __int64 v5; // r9
  int Data; // [rsp+20h] [rbp-88h]
  int v7; // [rsp+28h] [rbp-80h]
  int v8; // [rsp+30h] [rbp-78h]
  _PCW_DATA v10; // [rsp+40h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-58h] BYREF
  wchar_t pszDest[24]; // [rsp+60h] [rbp-48h] BYREF

  result = g_WdfDriverUsbXhciContext;
  DestinationString = 0LL;
  if ( *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) && !a3[4] )
  {
    v5 = *a1;
    v8 = *((unsigned __int8 *)a1 + 106);
    v7 = *(unsigned __int16 *)(a1[2] + 132);
    Data = *(_DWORD *)(*a1 + 176);
    if ( *(_DWORD *)(*a1 + 644) == 1 )
    {
      RtlStringCchPrintfW(pszDest, 0x15uLL, L"%04X.%u.%04X.%02X.%u", *(unsigned __int16 *)(v5 + 648), Data, v7, v8, a2);
    }
    else
    {
      RtlStringCchPrintfW(pszDest, 0x15uLL, L"%S.%u.%04X.%02X.%u", v5 + 704, Data, v7, v8, a2);
    }
    RtlInitUnicodeString(&DestinationString, pszDest);
    v10.Data = a3;
    v10.Size = 40;
    return PcwCreateInstance(a3 + 4, Ctr_TransferRing, &DestinationString, 1u, &v10);
  }
  return result;
}
