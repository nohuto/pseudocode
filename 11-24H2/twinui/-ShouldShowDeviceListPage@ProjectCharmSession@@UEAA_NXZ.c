/*
 * XREFs of ?ShouldShowDeviceListPage@ProjectCharmSession@@UEAA_NXZ @ 0x1802FE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ProjectCharmSession::ShouldShowDeviceListPage(ProjectCharmSession *this)
{
  char v2; // si
  __int64 v3; // rdi
  int (__fastcall *v4)(__int64, char *, char *, char *, __int64 *); // rbx
  bool v5; // al
  char v7; // [rsp+60h] [rbp+30h] BYREF
  char v8; // [rsp+68h] [rbp+38h] BYREF
  char v9; // [rsp+70h] [rbp+40h] BYREF
  __int64 v10; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 80LL))(*((_QWORD *)this + 15)) )
  {
    v3 = *((_QWORD *)this + 15);
    v7 = 0;
    v9 = 0;
    v8 = 0;
    v10 = 0LL;
    v4 = *(int (__fastcall **)(__int64, char *, char *, char *, __int64 *))(*(_QWORD *)v3 + 88LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
    if ( v4(v3, &v7, &v9, &v8, &v10) >= 0 )
    {
      v5 = v7 || v10 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10) == 3;
      if ( v8 && (!v5 || *((_BYTE *)this + 112)) )
        v2 = 1;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  }
  return v2;
}
