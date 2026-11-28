/*
 * XREFs of ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x180121AD0
 * Callers:
 *     ?ProviderName@PublisherManifestResource@@QEBAPEB_WXZ @ 0x180121370 (-ProviderName@PublisherManifestResource@@QEBAPEB_WXZ.c)
 * Callees:
 *     Find_ProvAttribsId_ProvAttribsResource__PublisherManifestResource::FindProvAttrib_::_2_::ProvAttribsComparator_ @ 0x18034FC20 (Find_ProvAttribsId_ProvAttribsResource__PublisherManifestResource--FindProvAttrib_--_2_--ProvAtt.c)
 */

__int64 __fastcall PublisherManifestResource::FindProvAttrib(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
    return Find_ProvAttribsId_ProvAttribsResource__PublisherManifestResource::FindProvAttrib_::_2_::ProvAttribsComparator_(
             &v4,
             v2 + 12,
             *(unsigned int *)(v2 + 8));
  else
    return 0LL;
}
