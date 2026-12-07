/*
 * XREFs of ?SetRenderEndpoint@CBtAudioResourceManager@@UEAAJPEAVCEndpointCharacteristics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckBtAudioStreamContextSupported@CBtAudioResourceManager@@AEBAJXZ
 *     ?FindAudioControllerInterface@CBtAudioResourceManager@@AEAAJPEAVCEndpointCharacteristics@@@Z
 *     ?SetRenderEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 */

__int64 __fastcall CBtAudioResourceManager::SetRenderEndpoint(
        CBtAudioResourceManager *this,
        struct CEndpointCharacteristics *a2)
{
  if ( (int)CBtAudioResourceManager::FindAudioControllerInterface((void **)this - 1, a2) >= 0
    && (int)CBtAudioResourceManager::CheckBtAudioStreamContextSupported((LPCWSTR *)this - 1) >= 0 )
  {
    *((_DWORD *)this + 127) = 1;
  }
  return CBtAudioResourceManagerBase::SetRenderEndpoint(this, a2);
}
