/*
 * XREFs of ?SetRenderEndpoint@CBtAudioResourceManager@@UEAAJPEAVCEndpointCharacteristics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckBtAudioStreamContextSupported@CBtAudioResourceManager@@AEBAJXZ
 *     ?FindAudioControllerInterface@CBtAudioResourceManager@@AEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?SetRenderEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 */

__int64 __fastcall CBtAudioResourceManager::SetRenderEndpoint(LPCWSTR *this, struct CEndpointCharacteristics *a2)
{
  bool v4; // bl

  v4 = 0;
  if ( (int)CBtAudioResourceManager::FindAudioControllerInterface((void **)this - 1, a2) >= 0 )
  {
    v4 = (int)CBtAudioResourceManager::CheckBtAudioStreamContextSupported(this - 1) >= 0;
  }
  *((_BYTE *)this + 484) = v4;
  return CBtAudioResourceManagerBase::SetRenderEndpoint((CBtAudioResourceManagerBase *)this, a2);
}
