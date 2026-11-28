/*
 * XREFs of ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x1802E9700
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x1801FB0EC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::SetBaseTimestamp(
        Microsoft::Diagnostics::ETWConsumer *this,
        signed __int64 *a2,
        unsigned __int64 *a3,
        const __int64 *a4)
{
  JsonEventReaderBase::EnableRawTimestamp((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1048), a2, a3, a4);
  return 0LL;
}
