/*
 * XREFs of ?underflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGXZ @ 0x180049CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?to_int_type@?$_WChar_traits@G@std@@SAGG@Z @ 0x180049CC4 (-to_int_type@-$_WChar_traits@G@std@@SAGG@Z.c)
 */

__int64 __fastcall std::basic_stringbuf<unsigned short>::underflow(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int16 *v8; // rax

  v2 = (unsigned __int16 *)std::basic_streambuf<unsigned short>::gptr(a1);
  if ( !v2 )
    return 0xFFFFLL;
  if ( (unsigned __int64)v2 < std::basic_streambuf<unsigned short>::egptr(a1) )
    return *v2;
  v4 = std::basic_streambuf<unsigned short>::pptr(a1);
  if ( !v4 || (*(_BYTE *)(a1 + 112) & 4) != 0 )
    return 0xFFFFLL;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 < v4 )
    v5 = v4;
  if ( v5 <= (unsigned __int64)v2 )
    return 0xFFFFLL;
  *(_QWORD *)(a1 + 104) = v5;
  v6 = std::basic_streambuf<unsigned short>::gptr(a1);
  v7 = std::basic_streambuf<unsigned short>::eback(a1);
  std::basic_streambuf<unsigned short>::setg(a1, v7, v6, v5);
  v8 = (unsigned __int16 *)std::basic_streambuf<unsigned short>::gptr(a1);
  return std::_WChar_traits<unsigned short>::to_int_type(*v8);
}
