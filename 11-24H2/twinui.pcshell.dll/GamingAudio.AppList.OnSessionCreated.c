/*
 * XREFs of ?OnSessionCreated@AppList@GamingAudio@@UEAAJPEAUIAudioSessionControl@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RebuildList@AppList@GamingAudio@@QEAAX_N@Z
 */

__int64 __fastcall GamingAudio::AppList::OnSessionCreated(GamingAudio::AppList *this, struct IAudioSessionControl *a2)
{
  GamingAudio::AppList::RebuildList((GamingAudio::AppList *)((char *)this - 8), 1);
  return 0LL;
}
