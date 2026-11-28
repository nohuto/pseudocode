/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x180151140
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString_::_1_::dtor$0 @ 0x1803545BA (_Microsoft--Diagnostics--ScenarioObjectCache--DeserializeCompressedString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$2 @ 0x1803661A9 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::dtor$0 @ 0x180369C4D (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--dtor$0.c)
 * Callees:
 *     inflateEnd @ 0x180151158 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
