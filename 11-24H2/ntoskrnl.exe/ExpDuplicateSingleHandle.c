/*
 * XREFs of ExpDuplicateSingleHandle
 * Callers:
 *     ExDupHandleTable
 * Callees:
 *     ExpGetHandleExtraInfo
 *     ExpSetHandleExtraInfo
 *     ExUnlockHandleTableEntry
 *     ObInheritObjectHandle
 */

__int64 __fastcall ExpDuplicateSingleHandle(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        volatile signed __int64 *a4,
        __int64 a5,
        _OWORD *a6,
        char a7)
{
  __int64 HandleExtraInfo; // rax
  __int64 result; // rax
  int v13; // ebx

  *a6 = *(_OWORD *)a4;
  *(_QWORD *)a6 &= 0xFFFFFFFFFFFE0001uLL;
  *(_QWORD *)a6 |= 1uLL;
  if ( a3[1]
    && (HandleExtraInfo = ExpGetHandleExtraInfo(a3, a2)) != 0
    && (*(_DWORD *)HandleExtraInfo || *(_DWORD *)(HandleExtraInfo + 4))
    && (v13 = ExpSetHandleExtraInfo(a5, a2, (_QWORD *)HandleExtraInfo), v13 < 0) )
  {
    ExUnlockHandleTableEntry((__int64)a3, a4);
  }
  else
  {
    result = ObInheritObjectHandle(a1, a2, (__int64)a3, (__int64)a4);
    v13 = result;
    if ( (int)result >= 0 )
    {
      return result;
    }
    if ( !a7 )
    {
      v13 = 263;
    }
  }
  result = (unsigned int)v13;
  *a6 = 0LL;
  return result;
}
