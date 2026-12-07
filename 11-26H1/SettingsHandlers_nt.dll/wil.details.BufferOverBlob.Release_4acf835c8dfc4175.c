/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@UEAAKXZ
 * Callers:
 *     ?Release@BufferOverBlob@details@wil@@W7EAAKXZ
 *     ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ
 *     ?Release@BufferOverBlob@details@wil@@WBI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBuffer@Streams@Storage@Windows@@UIBufferByteAccess@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(
           this,
           a2);
}
