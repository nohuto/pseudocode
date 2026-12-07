/*
 * XREFs of Register_UpdateKBLUSB2PMCTRLRegister
 * Callers:
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 * Callees:
 *     Register_IsVendorMmioOffsetAccessible
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

char __fastcall Register_UpdateKBLUSB2PMCTRLRegister(__int64 a1, unsigned __int8 a2)
{
  int v2; // esi
  char result; // al
  __int64 v5; // rbx
  int Ulong; // eax

  v2 = a2;
  result = Register_IsVendorMmioOffsetAccessible(a1, 0x81C4u, 4u);
  if ( result )
  {
    v5 = *(_QWORD *)(a1 + 24);
    Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(v5 + 33220));
    return XilRegister_WriteUlong(a1, (_DWORD *)(v5 + 33220), v2 | Ulong & 0xFFFFFFFC);
  }
  return result;
}
