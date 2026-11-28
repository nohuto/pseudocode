/*
 * XREFs of Find_ProvAttribsId_ProvAttribsResource__PublisherManifestResource::FindProvAttrib_::_2_::ProvAttribsComparator_ @ 0x18034E540
 * Callers:
 *     ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x180120E90 (-FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall Find_ProvAttribsId_ProvAttribsResource__PublisherManifestResource::FindProvAttrib_::_2_::ProvAttribsComparator_(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 v3; // r9
  _DWORD *result; // rax

  while ( a3 )
  {
    v3 = a3 >> 1;
    result = (_DWORD *)(a2 + 8 * v3);
    if ( *a1 >= *result )
    {
      if ( *a1 == *result )
        return result;
      a2 += 8LL * (unsigned int)(v3 + 1);
      a3 += -1 - v3;
    }
    else
    {
      a3 >>= 1;
    }
  }
  return 0LL;
}
