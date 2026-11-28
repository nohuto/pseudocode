/*
 * XREFs of EfspLocateStreamTransitionMetadata @ 0x14012DD7C
 * Callers:
 *     EfspGetSetPFileInfo @ 0x14014DFF8 (EfspGetSetPFileInfo.c)
 *     EfspGetSetEfsInfo @ 0x140281090 (EfspGetSetEfsInfo.c)
 * Callees:
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EfspValidateStreamTransitionMetadata @ 0x14012DF0C (EfspValidateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfspLocateStreamTransitionMetadata(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        __int64 *a4,
        unsigned int *a5)
{
  int v7; // r8d
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 result; // rax

  if ( a2 < 0x48 )
  {
    v7 = 8664;
LABEL_8:
    EfspTraceLogAssert(a1, 6, v7, -1073739509);
    return 3221227787LL;
  }
  v8 = a2 + a1 - 24;
  v9 = *(unsigned int *)(v8 + 12);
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
