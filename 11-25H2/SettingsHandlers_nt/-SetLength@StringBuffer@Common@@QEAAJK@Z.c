/*
 * XREFs of ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x1802C4E54
 * Callers:
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18016B960 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x1802C4D90 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x1802C4EDC (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180040DB4 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetLength(Common::StringBuffer *this, unsigned int a2)
{
  __int64 v3; // rbx
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a2 <= ((*((_DWORD *)this + 4) - 1) & (unsigned int)-(*((_DWORD *)this + 4) != 0))
    || (v4 = Common::StringBuffer::SetCapacity(this, a2), v5 = v4, v4 >= 0) )
  {
    *(_DWORD *)this = v3;
    if ( (_DWORD)v3 )
      *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      565LL,
      (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
