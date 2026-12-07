/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UEAAKXZ
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ
 *     ?Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ
 *     ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ
 *     ?Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CReadOnlyRandomAccessStream::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::Release(this);
}
