/*
 * XREFs of ObpDirectoryTeardownCallback
 * Callers:
 *     <none>
 * Callees:
 *     ObDereferenceDeviceMap
 *     ObfDereferenceObjectWithTag
 *     ObMakeTemporaryObject
 */

void __fastcall ObpDirectoryTeardownCallback(PVOID *SiloContext)
{
  volatile signed __int64 *v2; // rcx

  ObMakeTemporaryObject(*SiloContext);
  ObfDereferenceObjectWithTag(*SiloContext, 'rTbO');
  v2 = (volatile signed __int64 *)SiloContext[1];
  if ( v2 )
  {
    ObDereferenceDeviceMap(v2, 1u);
  }
}
