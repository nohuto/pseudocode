/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x180121950
 * Callers:
 *     ??1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DAA6C (--1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x18035FF5D (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor$0 @ 0x18035FFB9 (_Microsoft--Diagnostics--EventMetadata--CProvider--CProvider_--_1_--dtor$0.c)
 * Callees:
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x180121980 (--1PublisherManifestResource@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
        PublisherManifestResource **a1)
{
  PublisherManifestResource *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    PublisherManifestResource::~PublisherManifestResource(*a1);
    operator delete(v1, (const struct std::nothrow_t *)0xC0);
  }
}
