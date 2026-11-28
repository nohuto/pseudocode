/*
 * XREFs of ?Seek@CReadOnlyRandomAccessStream@@UEAAJ_K@Z @ 0x18012EFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::Seek(CReadOnlyRandomAccessStream *this, __int64 a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v4)(__int64, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 11);
  v7 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  v5 = v4(v2, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 88LL))(v7, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)v5;
}
