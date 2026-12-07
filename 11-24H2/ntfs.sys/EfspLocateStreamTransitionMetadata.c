/*
 * XREFs of EfspLocateStreamTransitionMetadata
 * Callers:
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 * Callees:
 *     EfspTraceLogAssert
 *     EfspValidateStreamTransitionMetadata
 */

__int64 __fastcall EfspLocateStreamTransitionMetadata(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v7; // r8d
  _DWORD *v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 result; // rax

  if ( a2 < 0x48 )
  {
    v7 = 8664;
LABEL_8:
    EfspTraceLogAssert(a1, 6, v7, 0xC000090B);
    return 3221227787LL;
  }
  v8 = (_DWORD *)(a2 + a1 - 24);
  v9 = (unsigned int)v8[3];
  if ( (unsigned int)v9 >= a2 || (v10 = a2 - v9, a2 - (unsigned int)v9 < 0x48) )
  {
    v7 = 8678;
    goto LABEL_8;
  }
  v11 = a1 + v9;
  result = EfspValidateStreamTransitionMetadata(a1 + v9, v8, v10);
  if ( (int)result >= 0 )
  {
    *a3 = v11;
    *a4 = v8;
    *a5 = v10;
    return 0LL;
  }
  return result;
}
