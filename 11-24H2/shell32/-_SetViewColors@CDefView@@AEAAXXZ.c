/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x1800A3F0C
 * Callers:
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x1800A3EB0 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x1801AF5A8 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1801B3EF4 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180225AB4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z @ 0x1800A43B0 (-GetColor@CListViewHost@@UEAAJW4VPCOLORFLAGS@@PEAK@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800A4BB8 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800A5178 (-IsHighContrast@@YAHXZ.c)
 *     ?SetTransparentBackground@CListViewHost@@UEAAJH@Z @ 0x1800A5480 (-SetTransparentBackground@CListViewHost@@UEAAJH@Z.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x1800A54B8 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180469D40 (-QueryInterface@CListViewHost@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_SetViewColors(CDefView *this)
{
  DWORD SysColor; // esi
  unsigned int v3; // r12d
  unsigned int v4; // r13d
  DWORD v5; // r15d
  DWORD v6; // edi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, CListViewHost **); // rcx
  __int64 (__fastcall *v8)(_QWORD, GUID *, CListViewHost **); // rax
  int v9; // eax
  int v10; // ebx
  __int64 (__fastcall *v11)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *); // rax
  int Color; // eax
  HWND v13; // rcx
  CListViewHost *v14; // rcx
  __int64 (__fastcall *v15)(CListViewHost *__hidden, int); // rax
  int v16; // eax
  DWORD v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-30h]
  DWORD v19; // [rsp+24h] [rbp-2Ch]
  DWORD v20; // [rsp+28h] [rbp-28h] BYREF
  CListViewHost *v21; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-18h] BYREF
  int pvParam; // [rsp+3Ch] [rbp-14h] BYREF

  pvParam = 0;
  if ( !*((_QWORD *)this + 162) )
    return;
  if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
  {
    SysColor = GetSysColor(5);
    v3 = SysColor;
    v4 = -16777216;
    v5 = GetSysColor(8);
    v6 = SysColor;
    if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)) & 0x100) != 0 )
      v6 = -1;
    goto LABEL_5;
  }
  Shell_SysColorChange();
  v17 = GetSysColor(1);
  SysColor = v17;
  v4 = -16777216;
  v3 = -16777216;
  v5 = 0;
  if ( BYTE2(v17) + 5 * BYTE1(v17) + 2 * (unsigned int)(unsigned __int8)v17 <= 0x400 )
    v5 = 0xFFFFFF;
  if ( !(unsigned int)CDefView::_CanDesktopUseSolidBackgroundColor((CDefView *)(unsigned __int8)v17) )
  {
    v6 = -1;
LABEL_40:
    if ( SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
      v6 = GetSysColor(1);
    goto LABEL_5;
  }
  v6 = GetSysColor(1);
  if ( v6 == -1 )
    goto LABEL_40;
LABEL_5:
  v18 = v3;
  v19 = v5;
  v22 = v6;
  v20 = SysColor;
  if ( (*((_DWORD *)this + 222) & 0x1800) != 0x800 && !(unsigned int)IsHighContrast() )
  {
    SysColor = *((_DWORD *)this + 226);
    v6 = SysColor;
    if ( SysColor == -1879048193 )
    {
      v6 = v22;
      SysColor = v20;
    }
    v5 = *((_DWORD *)this + 227);
    if ( v5 == -1879048193 )
      v5 = v19;
    v3 = *((_DWORD *)this + 228);
    if ( v3 == -1879048193 )
      v3 = v18;
    else
      v4 = *((_DWORD *)this + 229);
  }
  v21 = 0LL;
  v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, CListViewHost **))*((_QWORD *)this + 162);
  v8 = **v7;
  if ( (char *)v8 == (char *)CListViewHost::QueryInterface )
    v9 = CListViewHost::QueryInterface(v7, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v21);
  else
    v9 = v8(v7, &GUID_e693cf68_d967_4112_8763_99172aee5e5a, &v21);
  if ( v9 >= 0 )
  {
    if ( v6 != -1 || pvParam )
    {
      v10 = (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 40LL))(*((_QWORD *)this + 162), 0LL) >= 0;
      v20 = 0;
      if ( (*(int (__fastcall **)(CListViewHost *, __int64, DWORD *))(*(_QWORD *)v21 + 40LL))(v21, 2LL, &v20) >= 0
        && v20 != v6 )
      {
        v10 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, 2LL, v6) >= 0;
      }
      if ( (*(int (__fastcall **)(CListViewHost *, __int64, DWORD *))(*(_QWORD *)v21 + 40LL))(v21, 5LL, &v20) >= 0
        && v20 != SysColor )
      {
        v10 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, 5LL, SysColor) >= 0;
      }
      if ( (*(int (__fastcall **)(CListViewHost *, __int64, DWORD *))(*(_QWORD *)v21 + 40LL))(v21, 3LL, &v20) >= 0
        && v20 != v3 )
      {
        v10 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, 3LL, v3) >= 0;
      }
      if ( (*(int (__fastcall **)(CListViewHost *, __int64, DWORD *))(*(_QWORD *)v21 + 40LL))(v21, 4LL, &v20) >= 0
        && v20 != v4 )
      {
        v10 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, 4LL, v4) >= 0;
      }
    }
    else
    {
      v14 = (CListViewHost *)*((_QWORD *)this + 162);
      v15 = *(__int64 (__fastcall **)(CListViewHost *__hidden, int))(*(_QWORD *)v14 + 40LL);
      if ( v15 == CListViewHost::SetTransparentBackground )
        v16 = CListViewHost::SetTransparentBackground(v14, 1);
      else
        v16 = v15(v14, 1);
      v10 = v16 >= 0;
    }
    v22 = 0;
    v11 = *(__int64 (__fastcall **)(CListViewHost *__hidden, enum VPCOLORFLAGS, unsigned int *))(*(_QWORD *)v21 + 40LL);
    if ( v11 == CListViewHost::GetColor )
      Color = CListViewHost::GetColor(v21, VPCF_TEXT, &v22);
    else
      Color = v11(v21, VPCF_TEXT, &v22);
    if ( Color >= 0 && v22 != v5 )
      v10 |= (*(int (__fastcall **)(CListViewHost *, __int64, _QWORD))(*(_QWORD *)v21 + 32LL))(v21, 1LL, v5) >= 0;
    if ( v10 )
    {
      v13 = (HWND)*((_QWORD *)this + 91);
      if ( v13 )
        InvalidateRect(v13, 0LL, 1);
    }
  }
  if ( v21 )
    (*(void (__fastcall **)(CListViewHost *))(*(_QWORD *)v21 + 16LL))(v21);
}
