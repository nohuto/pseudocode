/*
 * XREFs of ?IsManifestEvent@CEventSourceHandler@Performance@Windows@Microsoft@@QEBA_NAEBU_EVENT_DESCRIPTOR@@@Z @ 0x18011BD30
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18034AF4C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Windows::Performance::CEventSourceHandler::IsManifestEvent(
        Microsoft::Windows::Performance::CEventSourceHandler *this,
        const struct _EVENT_DESCRIPTOR *a2)
{
  bool result; // al

  if ( a2->Id != 0xFFFE )
    return 0;
  if ( a2->Task != 0xFFFE )
    return 0;
  if ( a2->Opcode != 0xFE )
    return 0;
  result = 1;
  if ( a2->Version != 1 )
    return 0;
  return result;
}
