/*
 * XREFs of FlAttachNsiClient @ 0x140199600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rbx
  _QWORD *Pool2; // rax

  v7 = a2 - 520;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 56LL, 1131244614LL);
  if ( !Pool2 )
    return 3221225626LL;
  Pool2[1] = a5;
  *Pool2 = a4;
  Pool2[5] = v7;
  Pool2[3] = a1;
  *a6 = Pool2;
  *a7 = v7 + 608;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 224), (signed __int64)Pool2, 0LL) )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 3221225473LL;
  }
  else
  {
    *(_DWORD *)(v7 + 232) = 2;
    return 0LL;
  }
}
