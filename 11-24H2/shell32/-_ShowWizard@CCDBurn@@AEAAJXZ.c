/*
 * XREFs of ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18025CEA0
 * Callers:
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18025E1EC (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x180255984 (-_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z.c)
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x180257A98 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_LockCurrentDrive@CCDBurn@@AEAAJHH@Z @ 0x18025A9C0 (-_LockCurrentDrive@CCDBurn@@AEAAJHH@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18025D0D0 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     LinkWindow_RegisterClass @ 0x1802C44C0 (LinkWindow_RegisterClass.c)
 *     PropertySheetW @ 0x18057BC90 (PropertySheetW.c)
 */

__int64 __fastcall CCDBurn::_ShowWizard(CCDBurn *this)
{
  IPropertyBag *v2; // rcx
  UINT v3; // edi
  unsigned int v4; // esi
  HPROPSHEETPAGE *v5; // r14
  HPROPSHEETPAGE PropPageFromInfo; // rax
  __int64 v7; // r8
  int v8; // esi
  IPropertyBag *v9; // rcx
  DWORD v10; // esi
  struct _DPA *v11; // rcx
  unsigned int v13[4]; // [rsp+28h] [rbp-39h] BYREF
  PROPSHEETHEADERW_V2 v14; // [rsp+38h] [rbp-29h] BYREF
  DWORD value; // [rsp+98h] [rbp+37h] BYREF

  LinkWindow_RegisterClass();
  v2 = (IPropertyBag *)*((_QWORD *)this + 86);
  *((_DWORD *)this + 178) = 0;
  v13[0] = 0;
  SHPropertyBag_ReadBOOLDef(v2, L"Erase", (BOOL *)v13, 0);
  if ( v13[0] )
    v3 = 5;
  else
    v3 = (unsigned int)CCDBurn::_StagingAreaHasFiles((const unsigned __int16 *)this + 66) == 0 ? 0xC : 0;
  v4 = 0;
  v5 = (HPROPSHEETPAGE *)((char *)this + 800);
  do
  {
    PropPageFromInfo = _CreatePropPageFromInfo(
                         (const struct CDBURN_WIZPAGE *)((char *)&unk_1806174F0 + 16 * (int)v4++),
                         (LPARAM)this);
    *v5++ = PropPageFromInfo;
  }
  while ( v4 < 0xD );
  v13[0] = 0;
  v8 = CCDBurn::_FillExtensionDPA(this, (struct _PSP **)this + 113, v7, v13);
  if ( v8 >= 0 )
  {
    memset_0(&v14, 0, sizeof(v14));
    v14.hInstance = g_hinst;
    v14.dwSize = 96;
    v14.dwFlags = 16418;
    v14.pszCaption = (LPCWSTR)12579;
    GetStockIcon(SIID_DRIVECD, 0x101u, &v14.hIcon);
    v14.ppsp = (LPCPROPSHEETPAGEW)((char *)this + 800);
    v14.nPages = v13[0] + 13;
    v14.nStartPage = v3;
    PropertySheetW(&v14);
    v9 = (IPropertyBag *)*((_QWORD *)this + 86);
    value = 0;
    v10 = -2147467259;
    if ( PSPropertyBag_ReadDWORD(v9, L"HR", &value) >= 0 )
      v10 = value;
    v8 = v10 >> 31;
    if ( v14.hIcon )
      DestroyIcon(v14.hIcon);
  }
  v11 = (struct _DPA *)*((_QWORD *)this + 99);
  if ( v11 )
    DPA_DestroyCallback(v11, (PFNDAENUMCALLBACK)ReleaseCallback, 0LL);
  CCDBurn::_LockCurrentDrive(this, 0, 0);
  CCDBurn::s_hwndWiz = 0LL;
  return (unsigned int)v8;
}
