/*
 * XREFs of IopIrpHasExtensionType
 * Callers:
 *     IoClearAdapterCryptoEngineExtension
 *     IoClearFsTrackOffsetState
 *     IoGetAdapterCryptoEngineExtension
 *     IoMakeAssociatedIrpPriv
 *     IopFreeCopyObjectsFromIrp
 *     IopPerfCompleteRequest
 *     IoPropagateIrpExtensionEx
 *     IoReuseIrp
 *     IoSetFsZeroingOffset
 *     IoSetFsZeroingOffsetRequired
 * Callees:
 *     <none>
 */

bool __fastcall IopIrpHasExtensionType(PIRP a1, unsigned int a2)
{
  __int64 v2; // rax
  int v3; // ecx

  v2 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  if ( (a1->AllocationFlags & 0x80u) != 0 )
  {
    return a2 == 2;
  }
  if ( v2 )
  {
    v3 = *(unsigned __int16 *)(v2 + 2);
    if ( _bittest(&v3, a2) )
    {
      return 1;
    }
  }
  return 0;
}
