/*
 * XREFs of ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180273060
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180273198 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180273288 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::StringBufferBuilder::SetLength(Common::StringBufferBuilder *this, unsigned int a2)
{
  unsigned int v3; // edi
  Common::StringBuffer *v4; // rcx
  unsigned int v5; // r9d
  unsigned int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = (Common::StringBuffer *)*((_QWORD *)this + 2);
  v5 = *((_DWORD *)v4 + 4) != 0 ? *((_DWORD *)v4 + 4) - 1 : 0;
  if ( a2 > v5 )
  {
    v6 = 2 * v5;
    if ( v5 <= 0x7FFFFFFF && v6 >= a2 && v6 <= 0x3FFFFFFF )
      a2 = 2 * v5;
    v7 = Common::StringBuffer::SetCapacity(v4, a2);
    if ( v7 < 0 )
    {
      v8 = 314LL;
LABEL_8:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (__int64)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  v7 = Common::StringBuffer::SetLength(*((Common::StringBuffer **)this + 2), v3);
  if ( v7 < 0 )
  {
    v8 = 316LL;
    goto LABEL_8;
  }
  return 0LL;
}
