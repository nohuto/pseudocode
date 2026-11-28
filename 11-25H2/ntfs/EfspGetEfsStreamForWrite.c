/*
 * XREFs of EfspGetEfsStreamForWrite @ 0x14014D7CC
 * Callers:
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks @ 0x14003813C (SetEfsData_Ge_Fix_EfsLibMemoryLeaks.c)
 *     EfsResetStreamTransition @ 0x140057680 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x14012AC00 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x14012C29C (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14012C3E8 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14012CB88 (EfsModifyEfsState.c)
 * Callees:
 *     EfspGetHeaderType @ 0x14014DE30 (EfspGetHeaderType.c)
 *     EfspAquirePFileStream @ 0x140273C54 (EfspAquirePFileStream.c)
 */

__int64 __fastcall EfspGetEfsStreamForWrite(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = a1;
  *a4 = a2;
  v9 = 0;
  result = EfspGetHeaderType(a1, a2, &v8, &v9);
  if ( (int)result >= 0 && v9 )
  {
    result = EfspAquirePFileStream(a1, a3);
    if ( (int)result >= 0 )
      *a4 -= 32;
  }
  return result;
}
