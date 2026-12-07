/*
 * XREFs of RaUnitResetBusSrb
 * Callers:
 *     RaDriverScsiIrp
 *     RaUnitScsiIrp
 * Callees:
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     RaidUnitSubmitResetRequest
 */

__int64 __fastcall RaUnitResetBusSrb(__int64 a1, __int64 a2)
{
  if ( (byte_140176514 & 1) != 0 )
  {
    McTemplateK0zqjujssstq_EtwWriteTransfer(
      a1,
      *(_QWORD *)(a1 + 24) + 5064LL,
      a1 + 177,
      *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
      *(_QWORD *)(a1 + 24) + 5064LL,
      *(_BYTE *)(a1 + 104),
      a1 + 2104,
      (const char *)(a1 + 168),
      (const char *)(a1 + 177),
      (const char *)(a1 + 242),
      *(_BYTE *)(a1 + 506) & 1,
      1);
  }
  return RaidUnitSubmitResetRequest(a1, a2);
}
