/*
 * XREFs of ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803B1270
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18000E1C8 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800716C4 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1801678F8 (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1801D53B0 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B1210 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1803B15DC (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B4230 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1803B4388 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int DisplayName; // ebx
  const struct _IDCONTROL *v9; // rax
  const struct _IDCONTROL *v10; // r14
  int Module; // eax
  char v13[80]; // [rsp+30h] [rbp-6B8h] BYREF
  WCHAR psz[528]; // [rsp+80h] [rbp-668h] BYREF
  unsigned __int16 v15[264]; // [rsp+4A0h] [rbp-248h] BYREF

  DisplayName = -2147024809;
  v9 = CControlPanelFolder::_IsValid(a2);
  v10 = v9;
  if ( !v9 )
  {
    if ( !a2 || (unsigned int)ILIsEmpty(a2) )
      return 1;
    return (unsigned int)DisplayName;
  }
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    DisplayName = CControlPanelFolder::GetDisplayName(v9, psz);
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    if ( !CControlPanelFolder::_IsWowCPL(v10) )
      goto LABEL_14;
    Module = CPL_ModifyWowDisplayName((char *)psz, 0x20Bu);
  }
  else
  {
    if ( (int)GetStringProperty(
                (struct IShellFolder2 *)(this & -(__int64)(this != 32)),
                a2,
                (const struct _tagpropertykey *)&PKEY_Software_AppId,
                psz,
                0x20Bu) >= 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        DisplayName = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v15);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = StringCchCopyW(v13, 39LL, (char *)psz);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        Module = StringCchPrintfW(psz, 523LL, L"%s\\%s", v15, v13);
        goto LABEL_13;
      }
LABEL_14:
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
    Module = CControlPanelFolder::GetModule(v10, psz, 0x20Bu);
  }
LABEL_13:
  DisplayName = Module;
  if ( Module >= 0 )
    goto LABEL_14;
  return (unsigned int)DisplayName;
}
