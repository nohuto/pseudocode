/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x1801A0BAC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString_::_1_::dtor$0 @ 0x180374ECD (_Microsoft--Diagnostics--ScenarioObjectCache--DeserializeCompressedString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::dtor$0 @ 0x180374EDF (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$2 @ 0x18037596E (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$2.c)
 * Callees:
 *     inflateEnd @ 0x180309C68 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
