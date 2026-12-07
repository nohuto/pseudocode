/*
 * XREFs of ??_G?$__func@V_lambda_c9e6b286004cfa29dd84f46700aaa2e8_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_c9e6b286004cfa29dd84f46700aaa2e8_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (enum Windows::Internal::Shell::Holographic::UserDisplayContext const &)>::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}
