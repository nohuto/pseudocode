/*
 * XREFs of wil::details::ScopeExitFn__lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb___::_ScopeExitFn__lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb___ @ 0x180214F70
 * Callers:
 *     __lambda_728fd27f1057c4a9223bc20c9be20198_::operator()_::_1_::dtor$2 @ 0x1803BCE80 (__lambda_728fd27f1057c4a9223bc20c9be20198_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb_::operator() @ 0x1802154E0 (_lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb___::_ScopeExitFn__lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb_::operator()();
  }
  return result;
}
