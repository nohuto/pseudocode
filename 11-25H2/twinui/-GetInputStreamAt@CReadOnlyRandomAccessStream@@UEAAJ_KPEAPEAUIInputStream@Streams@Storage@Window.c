/*
 * XREFs of ?GetInputStreamAt@CReadOnlyRandomAccessStream@@UEAAJ_KPEAPEAUIInputStream@Streams@Storage@Windows@@@Z @ 0x18012E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetInputStreamAt(
        CReadOnlyRandomAccessStream *this,
        __int64 a2,
        struct Windows::Storage::Streams::IInputStream **a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v9 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  v7 = v6(v4, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Storage::Streams::IInputStream **))(*(_QWORD *)v9 + 64LL))(
           v9,
           a2,
           a3);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return (unsigned int)v7;
}
