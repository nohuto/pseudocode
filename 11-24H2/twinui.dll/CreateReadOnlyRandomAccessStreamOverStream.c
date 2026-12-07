/*
 * XREFs of ?CreateReadOnlyRandomAccessStreamOverStream@@YAJPEAUIStream@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?CreateReadOnlyRandomAccessStreamFromHBITMAP@@YAJPEAUHBITMAP__@@AEBU_GUID@@PEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIRandomAccessStream@Streams@Storage@Windows@@UIInputStream@567@UIOutputStream@567@UIClosable@Foundation@7@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@V1@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCReadOnlyRandomAccessStream@@AEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCReadOnlyRandomAccessStream@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CreateReadOnlyRandomAccessStreamOverStream(
        struct IStream *a1,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  int RandomAccessStreamOverStream; // ebx
  IUnknown *v5; // rax
  CReadOnlyRandomAccessStream *v7; // [rsp+48h] [rbp+28h] BYREF
  IUnknown *v8; // [rsp+50h] [rbp+30h] BYREF
  IUnknown *v9; // [rsp+58h] [rbp+38h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  RandomAccessStreamOverStream = CreateRandomAccessStreamOverStream(
                                   (__int64)a1,
                                   0LL,
                                   (__int64)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   (__int64)&v8);
  if ( RandomAccessStreamOverStream >= 0 )
  {
    v5 = v8;
    *a2 = 0LL;
    v7 = 0LL;
    v9 = v5;
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease((__int64 *)&v7);
    RandomAccessStreamOverStream = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream * &>(
                                     &v7,
                                     &v9);
    if ( RandomAccessStreamOverStream >= 0 )
    {
      RandomAccessStreamOverStream = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>>(
                                       (__int64)v7,
                                       &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                       a2);
    }
    Microsoft::WRL::ComPtr<CReadOnlyRandomAccessStream>::InternalRelease((__int64 *)&v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)RandomAccessStreamOverStream;
}
