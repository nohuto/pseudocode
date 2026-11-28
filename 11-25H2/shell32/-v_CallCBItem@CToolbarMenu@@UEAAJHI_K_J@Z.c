/*
 * XREFs of ?v_CallCBItem@CToolbarMenu@@UEAAJHI_K_J@Z @ 0x180581380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CToolbarMenu::v_CallCBItem(CToolbarMenu *this, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v10; // rdi
  _DWORD v12[4]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v13; // [rsp+40h] [rbp-88h]
  int v14; // [rsp+48h] [rbp-80h]
  int v15; // [rsp+4Ch] [rbp-7Ch]
  int v16; // [rsp+50h] [rbp-78h]
  __int64 v17; // [rsp+58h] [rbp-70h]
  __int64 v18; // [rsp+78h] [rbp-50h]

  v5 = *((_QWORD *)this + 5);
  v10 = *(_QWORD *)(v5 + 288);
  if ( !v10 )
    return 1LL;
  memset_0(v12, 0, 0x50uLL);
  v12[0] = 4;
  v14 = a2;
  v15 = *(_DWORD *)(v5 + 240);
  v16 = *(_DWORD *)(v5 + 244);
  if ( v5 )
    v17 = v5 + 112;
  else
    v17 = 0LL;
  v18 = *(_QWORD *)(v5 + 328);
  v13 = *((_QWORD *)this + 2);
  return (*(__int64 (__fastcall **)(__int64, _DWORD *, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
           v10,
           v12,
           a3,
           a4,
           a5);
}
