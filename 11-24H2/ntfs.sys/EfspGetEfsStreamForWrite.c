/*
 * XREFs of EfspGetEfsStreamForWrite
 * Callers:
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 * Callees:
 *     EfspAquirePFileStream
 *     EfspGetHeaderType
 */

__int64 __fastcall EfspGetEfsStreamForWrite(_DWORD *a1, unsigned int a2, _QWORD *a3, unsigned int *a4)
{
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  char v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = a1;
  *a4 = a2;
  v9 = 0;
  result = EfspGetHeaderType(a1, a2, &v8, &v9);
  if ( (int)result >= 0 && v9 )
  {
    result = EfspAquirePFileStream((UUID *)a1, a3);
    if ( (int)result >= 0 )
    {
      *a4 -= 32;
    }
  }
  return result;
}
