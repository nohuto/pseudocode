/*
 * XREFs of PciUpdateSavedDeviceConfiguration
 * Callers:
 *     PciDeviceStartWorker
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciGetSavedSlotInformation
 *     PciSaveSlotInformation
 */

__int64 __fastcall PciUpdateSavedDeviceConfiguration(__int64 a1)
{
  __int64 v2; // r9
  __int64 result; // rax
  __int16 v4; // cx
  __int64 v5; // xmm0_8
  _WORD v6[144]; // [rsp+40h] [rbp-138h] BYREF

  memset(v6, 0, sizeof(v6));
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 36), (const WCHAR *)L"BiosConfig", v2, v6);
  if ( (int)result >= 0 )
  {
    v4 = *(_WORD *)(a1 + 1360);
    v5 = *(_QWORD *)(a1 + 1352);
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u )
    {
      v4 = v6[11];
    }
    v6[11] = v4;
    *(_QWORD *)&v6[7] = v5;
    return PciSaveSlotInformation(a1, (wchar_t *)L"BiosConfig", 0x16u, 1, 0x120u, v6);
  }
  return result;
}
