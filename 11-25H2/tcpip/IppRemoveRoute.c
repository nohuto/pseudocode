/*
 * XREFs of IppRemoveRoute @ 0x140123998
 * Callers:
 *     IppDeleteUnicastRoute @ 0x14013E5EC (IppDeleteUnicastRoute.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppRemoveRoute(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 result; // rax
  _QWORD *v4; // rcx

  v2 = (_QWORD *)(a1 + 8);
  if ( PtGetData(a1) == a1 )
    PtSetData(a1, *v2 - 8LL);
  result = *v2;
  if ( *(_QWORD **)(*v2 + 8LL) != v2 || (v4 = (_QWORD *)v2[1], (_QWORD *)*v4 != v2) )
    __fastfail(3u);
  *v4 = result;
  *(_QWORD *)(result + 8) = v4;
  v2[1] = v2;
  *v2 = v2;
  return result;
}
