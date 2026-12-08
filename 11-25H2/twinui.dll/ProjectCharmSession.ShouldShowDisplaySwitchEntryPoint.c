/*
 * XREFs of ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_ldlll
 */

unsigned __int8 __fastcall ProjectCharmSession::ShouldShowDisplaySwitchEntryPoint(ProjectCharmSession *this)
{
  __int64 v1; // rdi
  unsigned __int8 v2; // si
  __int64 (__fastcall *v4)(__int64, char *, unsigned __int8 *, char *, __int64 *); // rbx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-20h]
  int v8; // [rsp+28h] [rbp-18h]
  int v9; // [rsp+30h] [rbp-10h]
  int v10; // [rsp+38h] [rbp-8h]
  unsigned __int8 v11; // [rsp+70h] [rbp+30h] BYREF
  char v12; // [rsp+78h] [rbp+38h] BYREF
  char v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v1 = *((_QWORD *)this + 15);
  v2 = 0;
  v12 = 0;
  v11 = 0;
  v13 = 0;
  v14 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, char *, unsigned __int8 *, char *, __int64 *))(*(_QWORD *)v1 + 88LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  v5 = v4(v1, &v12, &v11, &v13, &v14);
  if ( v5 < 0 || *((_BYTE *)this + 112) && v12 || v11 )
  {
    v2 = 1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v10 = v11;
    v9 = v11;
    v8 = *((unsigned __int8 *)this + 112);
    LODWORD(v7) = v5;
    WPP_SF_ldlll(WPP_GLOBAL_Control[2].Logger, v11, *((unsigned __int8 *)this + 112), v2, v7, v8, v9, v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return v2;
}
