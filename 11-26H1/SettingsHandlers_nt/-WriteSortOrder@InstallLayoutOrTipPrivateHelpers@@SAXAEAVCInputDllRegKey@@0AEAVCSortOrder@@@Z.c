/*
 * XREFs of ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x180262B94
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18025EDB4 (-Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?GetAssemblyItems@CSortOrder@@QEAAPEAV?$CList@PEAUSortOrderItem@@@@G@Z @ 0x180260244 (-GetAssemblyItems@CSortOrder@@QEAAPEAV-$CList@PEAUSortOrderItem@@@@G@Z.c)
 *     ?QuickSort@?$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z @ 0x180261760 (-QuickSort@-$CList@PEAUSortOrderItem@@@@QEAAJP6AHPEAX0@Z@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x180261FFC (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 *     ?SetValue@CInputDllRegKey@@QEAAJPEBG0@Z @ 0x180262278 (-SetValue@CInputDllRegKey@@QEAAJPEBG0@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteSortOrder(
        struct CInputDllRegKey *this,
        HKEY *a2,
        struct CSortOrder *a3)
{
  struct CSortOrder *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  _QWORD *i; // rbx
  __int64 **v9; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  _WORD *AssemblyItems; // rax
  _QWORD *v13; // rdi
  __int64 v14; // r9
  unsigned int v15; // r12d
  _QWORD *v16; // rdi
  int v17; // r14d
  unsigned __int16 *v18; // r9
  DWORD lpData; // [rsp+20h] [rbp-E0h]
  __int64 cbData; // [rsp+28h] [rbp-D8h]
  BYTE Data[8]; // [rsp+40h] [rbp-C0h] BYREF
  void **v22; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h]
  LPOLESTR lpsz; // [rsp+58h] [rbp-A8h] BYREF
  CInputDllRegKey *v25; // [rsp+60h] [rbp-A0h]
  struct CSortOrder *v26; // [rsp+68h] [rbp-98h]
  unsigned __int16 v27[12]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v28[12]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SubKey[256]; // [rsp+A0h] [rbp-60h] BYREF

  v25 = this;
  v26 = a3;
  lpsz = 0LL;
  v5 = a3;
  StringFromCLSID(&GUID_TFCAT_TIP_KEYBOARD, &lpsz);
  CInputDllRegKey::RecurseDeleteKey(this, &LocaleName, 0);
  CInputDllRegKey::RecurseDeleteKey((CInputDllRegKey *)a2, &LocaleName, 0);
  CList<SortOrderItem *>::QuickSort((__int64)v5, v6);
  for ( i = (_QWORD *)*((_QWORD *)v5 + 8); i; i = (_QWORD *)*i )
    CList<SortOrderItem *>::QuickSort(i[2] + 8LL, v7);
  v9 = *(__int64 ***)v5;
  v10 = 0;
  while ( v9 )
  {
    v11 = *(unsigned __int16 *)v9[2];
    AssemblyItems = CSortOrder::GetAssemblyItems((__int64)v5, *(_WORD *)v9[2]);
    v13 = AssemblyItems;
    if ( AssemblyItems )
    {
      if ( *((_DWORD *)AssemblyItems + 4) )
      {
        v14 = v10++;
        StringCchPrintfW(v27, 9uLL, (size_t *)L"%08d", v14);
        v15 = v11;
        StringCchPrintfW(v28, 9uLL, (size_t *)L"%08x", v11);
        CInputDllRegKey::SetValue((HKEY *)v25, (const BYTE *)v28, (const WCHAR *)v27);
        v16 = (_QWORD *)*v13;
        v17 = 0;
        if ( v16 )
        {
          do
          {
            v22 = &CInputDllEnumRegBase::`vftable';
            LODWORD(cbData) = v17;
            hKey = 0LL;
            ++v17;
            StringCchPrintfW((unsigned __int16 *)SubKey, 0x100uLL, (size_t *)L"0x%08x\\%s\\%08d", v15, lpsz, cbData);
            if ( !(unsigned int)CInputDllRegKey::Create((CInputDllRegKey *)&v22, a2[1], SubKey, v18, lpData) )
            {
              *(_DWORD *)Data = *(_DWORD *)(v16[2] + 4LL);
              RegSetValueExW(hKey, L"KeyboardLayout", 0, 4u, Data, 4u);
              CInputDllRegKey::SetValue((HKEY *)&v22, (const BYTE *)(v16[2] + 20LL), (const WCHAR *)L"CLSID");
              CInputDllRegKey::SetValue((HKEY *)&v22, (const BYTE *)(v16[2] + 98LL), (const WCHAR *)L"Profile");
            }
            v22 = &CInputDllEnumRegBase::`vftable';
            CInputDllRegKey::Close((CInputDllRegKey *)&v22);
            v16 = (_QWORD *)*v16;
          }
          while ( v16 );
          v5 = v26;
        }
      }
    }
    v9 = (__int64 **)*v9;
  }
}
