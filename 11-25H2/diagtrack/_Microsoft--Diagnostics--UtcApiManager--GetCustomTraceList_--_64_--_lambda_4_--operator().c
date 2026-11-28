/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_64_::_lambda_4_::operator() @ 0x18023B304
 * Callers:
 *     ?GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z @ 0x180248360 (-GetCustomTraceList@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAPEAPEA_WPEAK@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::GetCustomTraceList_::_64_::_lambda_4_::operator()(void ***a1)
{
  unsigned int v1; // edi
  __int64 v3; // rdx
  void *v4; // rcx

  v1 = 0;
  v3 = ((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 5;
  if ( v3 )
  {
    v3 = 0LL;
    do
    {
      v4 = (void *)*((_QWORD *)*a1[1] + v3);
      if ( !v4 )
        break;
      operator delete(v4, (const struct std::nothrow_t *)v3);
      v3 = ++v1;
    }
    while ( v1 < (unsigned __int64)(((_BYTE *)(*a1)[1] - (_BYTE *)**a1) >> 5) );
  }
  operator delete(*a1[1], (const struct std::nothrow_t *)v3);
}
