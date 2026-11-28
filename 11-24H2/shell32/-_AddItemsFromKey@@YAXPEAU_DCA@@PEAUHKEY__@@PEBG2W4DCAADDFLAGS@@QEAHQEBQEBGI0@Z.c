/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430
 * Callers:
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x18002AF9C (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 *     ?_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z @ 0x18002B5DC (-_IsHandlerAvailable@CExplorerCommandStateOverIContextMenu@@AEAAJPEAUIShellItemArray@@PEA_N@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18002B758 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x18008CD94 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180188694 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     Printer_AddPrinterPropPages @ 0x180260220 (Printer_AddPrinterPropPages.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x180306A70 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 * Callees:
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x18002C8B8 (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x18002CA78 (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerDefault@@YA_NPEBG@Z @ 0x1800801A0 (-_IsMenuHandlerDefault@@YA_NPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1801EA968 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x18053277C (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     ?_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z @ 0x180532AB0 (-_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        int *a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        int *a6,
        unsigned __int16 **a7,
        unsigned int a8,
        struct _DCA *a9)
{
  const WCHAR *v10; // rbx
  LSTATUS result; // eax
  DWORD v12; // r15d
  DWORD i; // edx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  char v17; // di
  bool IsMenuHandlerOptIn; // bl
  LSTATUS Value; // ebx
  DWORD cbData[2]; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v21; // [rsp+38h] [rbp-C8h]
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  RESTRICTIONS pvData; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h]
  HKEY v26; // [rsp+60h] [rbp-A0h]
  unsigned __int16 **v27; // [rsp+68h] [rbp-98h]
  int *v28; // [rsp+70h] [rbp-90h]
  struct _GUID v29; // [rsp+78h] [rbp-88h] BYREF
  GUID v30; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Name[64]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v32[40]; // [rsp+120h] [rbp+20h] BYREF

  phkResult = 0LL;
  v28 = a6;
  v10 = a4;
  v27 = a7;
  v26 = a2;
  v21 = a4;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &phkResult);
  if ( !result )
  {
    v25 = *a1;
    v30 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringEx(phkResult, 0LL, 0LL, 2, v32, 0x27u) >= 0 )
      GUIDFromStringW(v32, &v30);
    v12 = 0;
    for ( i = 0; ; i = v12 )
    {
      if ( RegEnumKeyW(phkResult, i, Name, 0x40u) )
        return RegCloseKey(phkResult);
      hKey = 0LL;
      if ( !RegOpenKeyExW(phkResult, Name, 0, 0x20019u, &hKey) )
        break;
LABEL_17:
      ++v12;
    }
    pvData = REST_NONE;
    cbData[0] = 4;
    if ( !SHGetValueW(hKey, 0LL, L"SuppressionPolicy", 0LL, &pvData, cbData) && SHRestricted(pvData) )
    {
LABEL_16:
      RegCloseKey(hKey);
      goto LABEL_17;
    }
    v17 = 0;
    *(_QWORD *)cbData = 0LL;
    v29 = 0LL;
    if ( !RegOpenKeyExW(hKey, L"CoCreateCLSIDOOP", 0, 1u, (PHKEY)cbData) )
    {
      RegCloseKey(*(HKEY *)cbData);
      v17 = 1;
    }
    if ( !(unsigned int)GUIDFromStringW(Name, &v29) )
    {
      cbData[0] = 128;
      IsMenuHandlerOptIn = 0;
      if ( RegQueryValueW(hKey, 0LL, Name, (PLONG)cbData) || !(unsigned int)GUIDFromStringW(Name, &v29) )
        goto LABEL_40;
      v10 = v21;
    }
    if ( v10 )
    {
      *(_QWORD *)cbData = 0LL;
      if ( !RegOpenKeyExW(v26, v10, 0, 1u, (PHKEY)cbData) )
      {
        Value = RegQueryValueExW(*(HKEY *)cbData, Name, 0LL, 0LL, 0LL, 0LL);
        RegCloseKey(*(HKEY *)cbData);
        if ( !Value )
        {
LABEL_39:
          IsMenuHandlerOptIn = 0;
          goto LABEL_40;
        }
      }
    }
    IsMenuHandlerOptIn = 1;
    if ( !a8 || (IsMenuHandlerOptIn = _ContainsInvokeVerbs(Name, v28, (const unsigned __int16 *const *const)v27, a8)) )
    {
      if ( (a5 & 1) != 0 )
        IsMenuHandlerOptIn = _IsMenuHandlerOptIn(Name);
      if ( IsMenuHandlerOptIn )
      {
        if ( ((a5 & 8) == 0 || !_IsMenuHandlerRegisteredForNonWoWArchitecture(Name) && !v17)
          && ((a5 & 4) == 0 || !_IsMenuHandlerRegisteredForNativeCpu(Name) && !v17) )
        {
LABEL_4:
          v14 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&v30.Data1;
          if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&v30.Data1 )
            v14 = *(_QWORD *)v29.Data4 - *(_QWORD *)v30.Data4;
          v15 = 0x7FFFFFFF;
          if ( !v14 )
            v15 = v25;
          if ( DCA_InsertItem((struct _DCA *)a1, v15, &v29) && a9 )
          {
            v16 = *(_QWORD *)&v29.Data1 - *(_QWORD *)&v30.Data1;
            if ( *(_QWORD *)&v29.Data1 == *(_QWORD *)&v30.Data1 )
              v16 = *(_QWORD *)v29.Data4 - *(_QWORD *)v30.Data4;
            if ( v16 )
            {
              if ( v17 )
                DCA_InsertItem(a9, 0x7FFFFFFF, &v29);
            }
          }
LABEL_15:
          v10 = v21;
          goto LABEL_16;
        }
        goto LABEL_39;
      }
    }
LABEL_40:
    if ( (a5 & 0x10) != 0 )
      IsMenuHandlerOptIn = _IsMenuHandlerDefault(Name);
    if ( !IsMenuHandlerOptIn )
      goto LABEL_15;
    goto LABEL_4;
  }
  return result;
}
