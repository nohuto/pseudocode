/*
 * XREFs of ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 * Callees:
 *     ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z
 *     ?IsNetworkItem@@YAHPEAUIShellItem@@@Z
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShowUnindexableLocationDialog
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleAddLocationHelper(
        CManageLibraryLocationBase *this,
        struct IShellItem *a2)
{
  int v2; // r14d
  unsigned int v5; // ebp
  __int64 v6; // rax
  ITEMIDLIST *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  CManageLibraryTaskBase *v12; // r15
  int v13; // eax
  int v14; // ebx
  HWND v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  HWND v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  unsigned int fuStyle; // [rsp+20h] [rbp-268h]
  CManageLibraryTaskBase *v24; // [rsp+30h] [rbp-258h] BYREF
  WCHAR cText[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v5 = -2147023673;
  if ( (*((_BYTE *)this + 36) & 1) == 0 || !(unsigned int)IsNetworkItem(a2) )
  {
    v6 = *(_QWORD *)this;
    v24 = 0LL;
    v7 = (ITEMIDLIST *)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(v6 + 128))(this);
    if ( (int)CCheckLocationIndexedTask::s_CreateInstance(v7, (IUnknown *)a2, v8, v9, &v24) >= 0 )
    {
      v12 = v24;
      v13 = CManageLibraryTaskBase::RunTask(v24, v10, v11);
      if ( v13 == -2147023673 )
      {
        v2 = 1;
      }
      else if ( v13 == 1 )
      {
        v14 = *((_DWORD *)v12 + 12);
        v15 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        if ( (unsigned int)ShowUnindexableLocationDialog(v15, v16, a2, v14) == 1 )
        {
          v2 = 1;
        }
      }
      CManageLibraryTaskBase::Release(v12);
    }
  }
  if ( !v2 )
  {
    v17 = CManageLibraryLocationBase::_AddItemToView(this, a2);
    v5 = v17;
    if ( v17 == 1 )
    {
      if ( (int)LoadCustomMessageForItem(g_hinst, a2, 0, 0x8781u, fuStyle, cText) >= 0 )
      {
        v18 = (HWND)(*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
        ShellMessageBoxW(g_hinst, v18, cText, (LPCWSTR)0x8772, 0x30u);
      }
    }
    else if ( v17 >= 0 )
    {
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView((__int64)this, 0) )
      {
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (IUnknown *)a2, 0, 0);
      }
      if ( !(unsigned int)CManageLibraryLocationBase::_HasDefaultSaveInView((__int64)this, 1) )
      {
        CManageLibraryLocationBase::OnSetDefaultSaveItem(this, (IUnknown *)a2, 1, 0);
      }
      if ( *((_DWORD *)this + 78) < 0x20u )
      {
        *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 78))++ + 14) = GetLocationType(a2, v19, v20);
      }
      v21 = *(_QWORD *)this;
      *((_DWORD *)this + 10) = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *))(v21 + 48))(this);
    }
  }
  return v5;
}
