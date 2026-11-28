/*
 * XREFs of ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ @ 0x1802FE580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_ldlll @ 0x1802FEBE4 (WPP_SF_ldlll.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall ProjectCharmSession::ShouldShowDisplaySwitchEntryPoint(ProjectCharmSession *this)
{
  __int64 v1; // rdi
  unsigned __int8 v2; // si
  __int64 (__fastcall *v4)(__int64, char *, unsigned __int8 *, char *, __int64 *); // rbx
  int v5; // eax
  unsigned __int8 v7; // [rsp+70h] [rbp+30h] BYREF
  char v8; // [rsp+78h] [rbp+38h] BYREF
  char v9; // [rsp+80h] [rbp+40h] BYREF
  __int64 v10; // [rsp+88h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  v8 = 0;
  v7 = 0;
  v9 = 0;
  v10 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, char *, unsigned __int8 *, char *, __int64 *))(*(_QWORD *)v1 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  v5 = v4(v1, &v8, &v7, &v9, &v10);
  if ( v5 < 0 || *((_BYTE *)this + 112) && v8 || v7 )
    v2 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ldlll(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v7,
      *((unsigned __int8 *)this + 112),
      v2,
      v5,
      *((unsigned __int8 *)this + 112),
      v7,
      v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  return v2;
}
