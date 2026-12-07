/*
 * XREFs of RootHub_IsPortConnected
 * Callers:
 *     RootHub_D0Exit
 * Callees:
 *     XilRegister_ReadUlong
 */

bool __fastcall RootHub_IsPortConnected(__int64 a1, int a2)
{
  __int16 Ulong; // ax
  int v3; // eax
  bool result; // al

  Ulong = XilRegister_ReadUlong(
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 88LL),
            (unsigned int *)(*(_QWORD *)(a1 + 40) + 16LL * (unsigned int)(a2 - 1)));
  result = (Ulong & 0x201) == 0x201 && (v3 = Ulong & 0x1E0, v3 != 192) && v3 != 128 && v3 != 320;
  return result;
}
