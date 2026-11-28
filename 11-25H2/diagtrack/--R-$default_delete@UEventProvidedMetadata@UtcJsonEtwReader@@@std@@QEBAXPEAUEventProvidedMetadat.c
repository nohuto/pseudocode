/*
 * XREFs of ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180137300
 * Callers:
 *     ??1?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x1801873E8 (--1-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMetadat.c)
 * Callees:
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x18004ED84 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()(
        __int64 a1,
        UtcJsonEtwReader::EventProvidedMetadata *a2)
{
  if ( a2 )
  {
    UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x98);
  }
}
