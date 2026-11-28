/*
 * XREFs of ?Release@BufferOverBlob@details@wil@@UEAAKXZ @ 0x1801490F0
 * Callers:
 *     ?Release@BufferOverBlob@details@wil@@W7EAAKXZ @ 0x180149100 (-Release@BufferOverBlob@details@wil@@W7EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBA@EAAKXZ @ 0x180149110 (-Release@BufferOverBlob@details@wil@@WBA@EAAKXZ.c)
 *     ?Release@BufferOverBlob@details@wil@@WBI@EAAKXZ @ 0x180149120 (-Release@BufferOverBlob@details@wil@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::details::BufferOverBlob::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IBuffer,Windows::Storage::Streams::IBufferByteAccess,Microsoft::WRL::FtmBase>::Release(this);
}
