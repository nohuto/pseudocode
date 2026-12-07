/*
 * XREFs of ?_EnsureAdviseHolder@CMVPToken@@AEAAJXZ
 * Callers:
 *     ?Advise@CMVPToken@@UEAAJPEAUIAdviseSink@@PEAK@Z
 *     ?EnumAdvise@CMVPToken@@UEAAJPEAPEAUIEnumSTATDATA@@@Z
 *     ?Unadvise@CMVPToken@@UEAAJK@Z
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
  {
    return CreateOleAdviseHolder(v1);
  }
  return result;
}
