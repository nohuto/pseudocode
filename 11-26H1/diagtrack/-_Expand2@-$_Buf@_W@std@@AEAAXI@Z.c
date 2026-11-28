/*
 * XREFs of ?_Expand2@?$_Buf@_W@std@@AEAAXI@Z @ 0x18026FDF4
 * Callers:
 *     ?_Insert2@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1801F621C (-_Insert2@-$_Buf@_W@std@@QEAAX_W@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Buf<wchar_t>::_Expand2(__int64 a1)
{
  int v1; // edx
  unsigned int v3; // ecx
  unsigned int v4; // ebx
  __int64 result; // rax

  v1 = 16;
  v3 = *(_DWORD *)a1;
  if ( v3 >> 1 > 0x10 )
    v1 = v3 >> 1;
  if ( ~v1 <= v3 )
    v4 = -1;
  else
    v4 = v3 + v1;
  if ( v4 == v3 || (result = _o_realloc(*(_QWORD *)(a1 + 8), 2LL * v4)) == 0 )
  {
    std::_Xregex_error(9LL);
    __debugbreak();
    JUMPOUT(0x18026FE68LL);
  }
  *(_DWORD *)a1 = v4;
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
