/*
 * XREFs of ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18004ED4C
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801061D0 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 * Callees:
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x18004ED84 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::reset(
        UtcJsonEtwReader::EventProvidedMetadata **a1,
        UtcJsonEtwReader::EventProvidedMetadata *a2)
{
  UtcJsonEtwReader::EventProvidedMetadata *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(v2);
    operator delete(v2, (const struct std::nothrow_t *)0x98);
  }
}
