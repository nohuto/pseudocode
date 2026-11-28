/*
 * XREFs of ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1801895B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z @ 0x1801BAAB0 (-SetIconsOnlyPerWorkArea@CListViewHost@@AEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::RefreshSettings(IUnknown **this)
{
  _BYTE *v1; // rbx
  int v3; // eax
  unsigned int *v4; // rbx
  unsigned int v5; // edx
  bool v6; // zf
  unsigned int v7; // edx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // [rsp+30h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v13; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  ppvOut = 0LL;
  v1 = this + 95;
  if ( IUnknown_QueryService(*(this - 8), &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _BYTE *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v1);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  memset(&v13, 0, sizeof(v13));
  SHGetSetSettings(&v13, 0x1000008u, 0);
  if ( (*((_BYTE *)&v13 + 28) & 0x10) == 0 || (*v1 & 2) != 0 )
    v3 = 0;
  else
    v3 = 8;
  v4 = (unsigned int *)(this + 102);
  v5 = v3 | (_DWORD)this[102] & 0xFFFFFFF7;
  v6 = ((_BYTE)this[120] & 0x20) == 0;
  *((_DWORD *)this + 204) = v5;
  if ( v6 )
  {
    v11 = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
      L"ShowEncryptCompressedColor",
      0,
      &v11);
    v7 = *v4 & 0xFFFFFFFB | (4 * (v11 & 1));
  }
  else
  {
    v7 = v5 & 0xFFFFFFFB;
  }
  *v4 = v7;
  if ( !this[110] )
    return 0LL;
  v9 = CListViewHost::SetIconsOnlyPerWorkArea((CListViewHost *)(this - 9), (v7 & 8) != 0);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x142A,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
