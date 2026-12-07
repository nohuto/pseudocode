/*
 * XREFs of ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z
 * Callers:
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z
 *     ?v_CallCBItem@CMenuStaticToolbar@@MEAAJHI_K_J@Z
 *     ?v_ExecItem@CMenuStaticToolbar@@MEAAJH@Z
 *     ?v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CMenuStaticToolbar::CallCB(
        CMenuStaticToolbar *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  int v11; // [rsp+30h] [rbp-88h] BYREF
  __int64 v12; // [rsp+38h] [rbp-80h]
  __int64 v13; // [rsp+40h] [rbp-78h]
  int v14; // [rsp+48h] [rbp-70h]
  int v15; // [rsp+4Ch] [rbp-6Ch]
  int v16; // [rsp+50h] [rbp-68h]
  __int64 v17; // [rsp+58h] [rbp-60h]
  __int64 v18; // [rsp+78h] [rbp-40h]

  v5 = *((_QWORD *)this + 5);
  if ( !*(_QWORD *)(v5 + 288) )
  {
    return 1LL;
  }
  memset_0(&v11, 0, 0x50uLL);
  v12 = *((_QWORD *)this + 40);
  v13 = *((_QWORD *)this + 37);
  v15 = *((_DWORD *)this + 82);
  v11 = 2;
  v16 = *(_DWORD *)(v5 + 244);
  v14 = a2;
  if ( v5 )
  {
    v17 = v5 + 112;
  }
  else
  {
    v17 = 0LL;
  }
  v18 = *(_QWORD *)(v5 + 328);
  return (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**(_QWORD **)(v5 + 288) + 24LL))(
           *(_QWORD *)(v5 + 288),
           &v11,
           a3,
           a4,
           a5);
}
