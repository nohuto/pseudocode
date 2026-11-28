/*
 * XREFs of ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18051A8F0
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18051A72C (-_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z @ 0x1802C93D8 (-IsNetworkItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1805187B8 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x180518CD4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x180519008 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x180519A48 (-_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x18051AC0C (-_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z.c)
 *     ShowUnindexableLocationDialog @ 0x180522FAC (ShowUnindexableLocationDialog.c)
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x18052423C (-Release@CManageLibraryTaskBase@@QEAAKXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x180524274 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x180524DA8 (-s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleAddLocationHelper(
        CManageLibraryLocationBase *this,
        struct IShellItem *a2)
{
  int v2; // r14d
  unsigned int v5; // ebp
  __int64 v6; // rax
  HWND v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  CManageLibraryTaskBase *v10; // r15
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  HWND v16; // rax
  __int64 v17; // rdx
  int v18; // r8d
  __int64 v19; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-268h]
  CManageLibraryTaskBase *v22; // [rsp+30h] [rbp-258h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)this + 36) & 1) == 0 || !(unsigned int)IsNetworkItem(a2) )
  {
    v6 = *(_QWORD *)this;
    v22 = 0LL;
    v7 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(v6 + 128))(this);
    if ( (int)CCheckLocationIndexedTask::s_CreateInstance(v7, a2, v8, v9, &v22) >= 0 )
    {
      v10 = v22;
      v11 = CManageLibraryTaskBase::RunTask(v22);
      if ( v11 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v11 == 1 )
      {
        v12 = *((_DWORD *)v10 + 12);
        v13 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        if ( (unsigned int)ShowUnindexableLocationDialog(v13, v14, a2, v12) == 1 )
          v2 = 1;
      }
      CManageLibraryTaskBase::Release(v10);
    }
  }
  if ( !v2 )
  {
    v15 = CManageLibraryLocationBase::_AddItemToView(this, a2);
    v5 = v15;
    if ( v15 == 1 )
    {
      if ( (int)LoadCustomMessageForItem(g_hinst, a2, 0, 0x8781u, fuStyle, cText) >= 0 )
      {
        v16 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        ShellMessageBoxW(g_hinst, v16, cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    else if ( v15 >= 0 )
    {
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView(this, 0LL) )
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (__int64)a2, 0, 0);
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView(this, 1LL) )
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (__int64)a2, 1u, 0);
      if ( *((_DWORD *)this + 78) < 0x20u )
        *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 78))++ + 14) = GetLocationType(a2, v17, v18);
      v19 = *(_QWORD *)this;
      *((_DWORD *)this + 10) = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *))(v19 + 48))(this);
    }
  }
  return v5;
}
