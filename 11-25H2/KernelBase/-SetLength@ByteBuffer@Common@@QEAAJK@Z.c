/*
 * XREFs of ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x180124060
 * Callers:
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18008543C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18008592C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@ByteBuffer@Common@@QEAAJK@Z @ 0x180154EC0 (-SetCapacity@ByteBuffer@Common@@QEAAJK@Z.c)
 */

__int64 __fastcall Common::ByteBuffer::SetLength(Common::ByteBuffer *this, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 <= *((_DWORD *)this + 4) || (v4 = Common::ByteBuffer::SetCapacity(this, a2), v5 = v4, v4 >= 0) )
  {
    *(_DWORD *)this = a2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x57,
      (int)"onecore\\base\\appmodel\\common\\bytebuffer.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
