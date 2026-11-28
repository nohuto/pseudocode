/*
 * XREFs of ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ @ 0x18041C890
 * Callers:
 *     ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z @ 0x1804197C0 (-Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z.c)
 *     ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z @ 0x18041A000 (-EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z.c)
 *     ?Unadvise@CMVPToken@@UEAAJK@Z @ 0x18041BC10 (-Unadvise@CMVPToken@@UEAAJK@Z.c)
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
