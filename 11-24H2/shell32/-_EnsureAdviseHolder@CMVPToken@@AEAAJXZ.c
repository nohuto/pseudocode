/*
 * XREFs of ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x180414410
 * Callers:
 *     ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x180411340 (-Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z.c)
 *     ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x180411B80 (-EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z.c)
 *     ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x180413790 (-Unadvise@CMVPToken@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::_EnsureAdviseHolder(CMVPToken *this)
{
  LPOLEADVISEHOLDER *v1; // rcx
  HRESULT result; // eax

  v1 = (LPOLEADVISEHOLDER *)((char *)this + 96);
  result = 0;
  if ( !*v1 )
    return CreateOleAdviseHolder(v1);
  return result;
}
