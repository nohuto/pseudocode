/*
 * XREFs of PktMonClientComponentRegister
 * Callers:
 *     ndisPktMonFilterRegister
 *     ndisPktMonMiniportRegister
 *     ndisPktMonOpenRegister
 * Callees:
 *     MediaTypeToPacketType
 *     PktMonClientComponentRegisterEx
 */

__int64 __fastcall PktMonClientComponentRegister(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  int v5; // eax
  __int64 v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r11

  v5 = MediaTypeToPacketType(a5);
  return PktMonClientComponentRegisterEx(v9, v8, v6, v7, v5);
}
