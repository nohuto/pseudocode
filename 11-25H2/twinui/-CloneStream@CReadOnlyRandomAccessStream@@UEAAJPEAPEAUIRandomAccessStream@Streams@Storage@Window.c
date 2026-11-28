/*
 * XREFs of ?CloneStream@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x18012DE90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@@PEAU2345@@Details@WRL@Microsoft@@YAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@$$QEAPEAU3456@@Z @ 0x18012CB48 (--$MakeAndInitialize@VCReadOnlyRandomAccessStream@@UIRandomAccessStream@Streams@Storage@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::CloneStream(
        CReadOnlyRandomAccessStream *this,
        struct Windows::Storage::Streams::IRandomAccessStream **a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, struct Windows::Storage::Streams::IRandomAccessStream **); // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct Windows::Storage::Streams::IRandomAccessStream **); // [rsp+50h] [rbp+28h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v10; // [rsp+58h] [rbp+30h] BYREF
  __int64 v11; // [rsp+60h] [rbp+38h] BYREF
  struct Windows::Storage::Streams::IRandomAccessStream *v12; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  v11 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  v5 = v4(v3, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v11);
  if ( v5 >= 0 )
  {
    v6 = v11;
    v10 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IRandomAccessStream **))(*(_QWORD *)v11 + 96LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    v5 = v7(v6, &v10);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v12 = v10;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CReadOnlyRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IRandomAccessStream *>(
             &v9,
             &v12);
      if ( v5 >= 0 )
        v5 = (**v9)(v9, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, a2);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return (unsigned int)v5;
}
