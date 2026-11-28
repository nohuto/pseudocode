/*
 * XREFs of _lambda_62b08c1472a6f2bd17c7d77eb408d9c7_::operator() @ 0x1803680B4
 * Callers:
 *     ?GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z @ 0x1801D101C (-GetSpecialTextColor@CProperTreeHost@@AEAAKW4ColorIndex@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801C0304 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 */

__int64 __fastcall lambda_62b08c1472a6f2bd17c7d77eb408d9c7_::operator()(__int64 a1)
{
  HTHEME v2; // rax
  unsigned int v3; // ebx
  int v4; // r8d
  HRESULT ThemeColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = OpenThemeData(*(HWND *)(*(_QWORD *)a1 + 400LL), L"ItemsView");
  v8 = v2;
  if ( v2 )
  {
    if ( **(_BYTE **)(a1 + 8) )
      v4 = *((_DWORD *)&unk_18063EB70 + 6 * **(int **)(a1 + 16) + 4);
    else
      v4 = *((_DWORD *)&unk_18063EB70 + 6 * **(int **)(a1 + 16) + 5);
    ThemeColor = GetThemeColor(v2, 4, v4, 3803, *(COLORREF **)(a1 + 24));
    v3 = ThemeColor;
    if ( ThemeColor >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD58,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)ThemeColor);
  }
  else
  {
    v3 = -2147023728;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v8);
  return v3;
}
