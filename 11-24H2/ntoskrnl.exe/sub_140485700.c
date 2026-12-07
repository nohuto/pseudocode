/*
 * XREFs of sub_140485700
 * Callers:
 *     sub_1404856A0
 * Callees:
 *     sub_1404857CC
 *     sub_140485854
 */

__int64 __fastcall sub_140485700(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  _DWORD *v6; // rdx
  __int64 result; // rax
  unsigned int v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  for ( i = a1; ; a1 = i )
  {
    result = sub_1404857CC(a1, &v8);
    if ( !(_DWORD)result )
    {
      break;
    }
    v6 = (_DWORD *)(*(_QWORD *)(i + 28) + (v8 & 0xFFFFFFF));
    sub_140485854(i, v6, v8 >> 28, a3, (_DWORD *)((char *)v6 + a2));
  }
  return result;
}
