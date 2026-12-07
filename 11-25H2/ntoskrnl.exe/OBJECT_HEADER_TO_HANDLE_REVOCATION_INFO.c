/*
 * XREFs of OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 * Callers:
 *     ExpSetTimerObject2
 *     IopUnloadSafeCompletion
 *     NtSignalAndWaitForSingleObject
 *     ObHandleRevocationBlockAddObject
 *     ObpDereferenceNamedObject
 *     ObpProcessRemoveObjectQueue
 * Callees:
 *     <none>
 */

__int64 __fastcall OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  if ( (*(_BYTE *)(a1 + 26) & 0x40) == 0 )
  {
    return 0LL;
  }
  result = 0LL;
  v2 = *(_QWORD *)(a1 - ObpInfoMaskToOffset[*(_BYTE *)(a1 + 26) & 0x7F]);
  if ( *(_BYTE *)(v2 + 24) )
  {
    return v2;
  }
  return result;
}
