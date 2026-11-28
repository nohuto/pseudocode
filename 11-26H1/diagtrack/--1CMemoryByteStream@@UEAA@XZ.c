/*
 * XREFs of ??1CMemoryByteStream@@UEAA@XZ @ 0x1801244F8
 * Callers:
 *     ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180123B68 (--1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123BCC (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ??_ECMemoryByteStream@@UEAAPEAXI@Z @ 0x180306310 (--_ECMemoryByteStream@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::XmlWriterFacade::XmlWriterFacade_::_1_::dtor$0 @ 0x180372082 (_Microsoft--Diagnostics--XmlWriterFacade--XmlWriterFacade_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CMemoryByteStream::~CMemoryByteStream(CMemoryByteStream *this, const struct std::nothrow_t *a2)
{
  void **v2; // rdi
  void *v4; // rcx

  v2 = (void **)((char *)this + 8);
  *(_QWORD *)this = &CMemoryByteStream::`vftable';
  v4 = (void *)*((_QWORD *)this + 1);
  *v2 = 0LL;
  if ( v4 )
    operator delete(v4, a2);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(v2, a2);
}
