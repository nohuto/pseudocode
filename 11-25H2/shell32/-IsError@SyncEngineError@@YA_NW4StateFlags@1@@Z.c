/*
 * XREFs of ?IsError@SyncEngineError@@YA_NW4StateFlags@1@@Z @ 0x1803447F8
 * Callers:
 *     _anonymous_namespace_::GetGlobalItemStatusFromPropertyStore @ 0x180344444 (_anonymous_namespace_--GetGlobalItemStatusFromPropertyStore.c)
 * Callees:
 *     <none>
 */

bool __fastcall SyncEngineError::IsError(__int16 a1)
{
  bool result; // al

  result = 1;
  if ( (a1 & 1) == 0 && (a1 & 2) == 0 && (a1 & 0x80u) == 0 && (a1 & 0x200) == 0 )
    return (a1 & 0x400) != 0;
  return result;
}
