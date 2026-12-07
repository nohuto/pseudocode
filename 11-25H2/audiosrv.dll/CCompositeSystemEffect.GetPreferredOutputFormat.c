/*
 * XREFs of ?GetPreferredOutputFormat@CCompositeSystemEffect@@UEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPreferredFormat@CCompositeSystemEffect@@AEAAJPEAUIAudioMediaType@@PEAPEAU2@@Z
 */

__int64 __fastcall CCompositeSystemEffect::GetPreferredOutputFormat(
        CCompositeSystemEffect *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType **a3)
{
  return CCompositeSystemEffect::GetPreferredFormat((CCompositeSystemEffect *)((char *)this - 64), a2, a3);
}
