/*
 * XREFs of PciUpdateSavedDeviceConfiguration @ 0x140071DB4
 * Callers:
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     memset @ 0x140034780 (memset.c)
 *     PciGetSavedSlotInformation @ 0x140072B94 (PciGetSavedSlotInformation.c)
 *     PciSaveSlotInformation @ 0x140073AD4 (PciSaveSlotInformation.c)
 */

__int64 __fastcall PciUpdateSavedDeviceConfiguration(__int64 a1)
{
  int v2; // r9d
  __int64 result; // rax
  int v4; // r9d
  __int16 v5; // cx
  __int64 v6; // xmm0_8
  _WORD v7[144]; // [rsp+40h] [rbp-138h] BYREF

  memset(v7, 0, sizeof(v7));
  result = PciGetSavedSlotInformation(*(_QWORD *)(a1 + 144), *(_DWORD *)(a1 + 36), (int)L"BiosConfig", v2, v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = 1;
    v5 = *(_WORD *)(a1 + 1360);
    v6 = *(_QWORD *)(a1 + 1352);
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 52) - 1) <= 1u )
      v5 = v7[11];
    v7[11] = v5;
    *(_QWORD *)&v7[7] = v6;
    return PciSaveSlotInformation(a1, (int)L"BiosConfig", 22, v4, 0x120u, v7);
  }
  return result;
}
