/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x180151D80
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString_::_1_::dtor$0 @ 0x180355C9A (_Microsoft--Diagnostics--ScenarioObjectCache--DeserializeCompressedString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$2 @ 0x1803678D7 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile_::_1_::dtor$0 @ 0x18036B36B (_Microsoft--Diagnostics--Utils--FileSystem--ReadCompressedFile_--_1_--dtor$0.c)
 * Callees:
 *     inflateEnd @ 0x180151D98 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
