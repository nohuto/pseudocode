/*
 * XREFs of ??$Read@F@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAF@Z @ 0x18023C4BC
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@H@?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x18023B59C (--$Deserialize@UBuiltInProtocols@bond@@H@-$value@FAEAV-$CompactBinaryReader@VInputBuffer@bond@@@.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z @ 0x18023BC94 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@G@bond@@YAXAEAVInputBuffer@0@AEAG@Z.c)
 */

__int16 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::Read<short>(unsigned int *a1, _WORD *a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // r8
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  char *v8; // r8
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // cx
  __int16 v11; // ax
  __int16 result; // ax
  unsigned __int16 v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1[6];
  v3 = a1[4];
  v13 = 0;
  if ( v3 <= v2 + 2 )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned short>((bond::InputBuffer *)a1, &v13);
    v9 = v13;
  }
  else
  {
    v6 = *(_QWORD *)a1;
    v7 = *(char *)(v2 + *(_QWORD *)a1);
    v8 = (char *)(v2 + v6 + 1);
    v9 = v7 & 0x7F;
    if ( v7 >= 0x80u )
    {
      v10 = *v8++;
      v9 |= (v10 & 0x7F) << 7;
      if ( v10 >= 0x80u )
      {
        v11 = *v8;
        LODWORD(v8) = (_DWORD)v8 + 1;
        v9 |= v11 << 14;
      }
    }
    a1[6] = (_DWORD)v8 - *a1;
  }
  result = -(v9 & 1) ^ (v9 >> 1);
  *a2 = result;
  return result;
}
