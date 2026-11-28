/*
 * XREFs of ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x180568AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1801712D4 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x180221C80 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18035C524 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056DE90 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805740B0 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFlyoutMenuCallback::CallbackSM(
        CFlyoutMenuCallback *this,
        struct tagSMDATA *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rsi
  int v13; // eax
  HWND *v14; // rbx
  const struct _ITEMID_CHILD *pidlItem; // rdx
  int v16; // eax
  unsigned int ButtonCmd; // eax
  struct IBDATA *v18; // rax
  int v19; // ebx
  struct _ITEMID_CHILD *v21; // [rsp+30h] [rbp-18h] BYREF
  int v22; // [rsp+60h] [rbp+18h] BYREF

  v5 = 1;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 3;
    if ( v7 )
    {
      v8 = v7 - 45;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v5 = 0;
            v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 280LL);
            *a4 = *(_DWORD *)(v10 + 88);
            *a5 = *(_DWORD *)(v10 + 96);
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)this + 1) + 572LL) = 1;
        }
      }
      else
      {
        PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
      }
    }
    else
    {
      v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 288LL);
      return (*(unsigned int (__fastcall **)(__int64, struct tagSMDATA *, __int64))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               9LL);
    }
  }
  else
  {
    v12 = a5;
    v5 = 0;
    v13 = a5[2];
    if ( (v13 & 8) != 0 )
      a5[2] = v13 & 0xFFFFFFF7;
    v14 = (HWND *)*((_QWORD *)this + 1);
    pidlItem = (const struct _ITEMID_CHILD *)a2->pidlItem;
    v22 = 0;
    if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)v14, pidlItem, 0LL, &v22, &v21) >= 0 )
    {
      v16 = CMenuSFToolbar::v_DPAIndexToTBIndex((CMenuSFToolbar *)v14, v22);
      ButtonCmd = GetButtonCmd(v14[30], v16);
      v18 = CSFToolbar::_IDToPibData((CSFToolbar *)v14, ButtonCmd, 0LL);
      if ( v18 )
      {
        v19 = *((_DWORD *)v18 + 3);
        IBDATA::Release(v18);
        if ( (v19 & 0x400) == 0 )
          v12[2] |= 0x80u;
      }
    }
  }
  return v5;
}
