/*
 * XREFs of ?GenerateStreamIdentifier@@YA_JXZ
 * Callers:
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG_N@Z
 *     ?RuntimeClassInitialize@CAudioStream@@QEAAJPEAUIAudioProcess@@_NKPEAUVadServerSettings@@W4SYSTEM_AUDIO_STREAM_TYPE@@PEBUtWAVEFORMATEX@@PEBG@Z
 * Callees:
 *     <none>
 */

__int64 GenerateStreamIdentifier(void)
{
  __int64 result; // rax

  do
  {
    result = _InterlockedIncrement64(&CAudioStream::s_llStreamIdentifier);
  }
  while ( !result );
  return result;
}
