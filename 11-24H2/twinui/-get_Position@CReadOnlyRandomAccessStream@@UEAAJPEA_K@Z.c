/*
 * XREFs of ?get_Position@CReadOnlyRandomAccessStream@@UEAAJPEA_K@Z @ 0x180130560
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadOnlyRandomAccessStream::get_Position(CReadOnlyRandomAccessStream *this, unsigned __int64 *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 11);
  v7 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v3 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  v5 = v4(v3, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, &v7);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v7 + 80LL))(v7, a2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v7);
  return (unsigned int)v5;
}
