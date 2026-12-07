/*
 * XREFs of ?CompatFolderChangeCallback@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBW4FolderChangeEvent@wil@@PEBG@Z
 * Callers:
 *     wistd::__function::__func__lambda_51ba67eea9e80e77fb7b287e3585ad78__void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)_::operator()
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?BackupAppCompatInfoAsync@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetCompatJsonFileNameForThisUser@AppBackupListener@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::CompatFolderChangeCallback(
        winrt::Windows::Internal::Shell::implementation::AppBackupListener *this,
        const enum wil::FolderChangeEvent *a2,
        WCHAR *a3)
{
  char v6; // si
  __int64 v7; // rbx
  unsigned __int64 v8; // r8
  void **v9; // rax
  const WCHAR *v10; // rbx
  const WCHAR *CompatJsonFileNameForThisUser; // rax
  int v12; // ebx
  char v13; // bl
  char *v14; // rax
  const WCHAR *v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  int v18; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR *v19; // [rsp+38h] [rbp-B0h] BYREF
  LPCWCH lpString2[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-98h]
  void *v22[2]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-78h]
  unsigned __int64 v24; // [rsp+78h] [rbp-70h]
  void *v25[2]; // [rsp+80h] [rbp-68h] BYREF
  int cchCount2[4]; // [rsp+90h] [rbp-58h]
  void *v27[4]; // [rsp+A0h] [rbp-48h] BYREF

  v19 = a3;
  v6 = 0;
  v18 = 0;
  try
  {
    std::wstring::wstring((char **)v22, a3);
    std::wstring::wstring((char **)v25, L"Backup");
    if ( CompareStringOrdinal(a3, cchCount2[0], L"Backup", cchCount2[0], 1) != 2 || v23 <= *(_QWORD *)cchCount2 )
    {
      goto LABEL_15;
    }
    v7 = *(_QWORD *)cchCount2 + 1LL;
    *(_OWORD *)lpString2 = 0LL;
    v21 = 0LL;
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)v22, *(_QWORD *)cchCount2 + 1LL);
    v8 = -1LL;
    if ( v23 - v7 != -1LL )
    {
      v8 = v23 - v7;
    }
    v9 = v22;
    if ( v24 > 7 )
    {
      v9 = (void **)v22[0];
    }
    std::wstring::_Construct<1,unsigned short const *>(lpString2, (char *)v9 + 2 * v7, v8);
    v6 = 3;
    v18 = 3;
    v10 = (const WCHAR *)lpString2;
    if ( *((_QWORD *)&v21 + 1) > 7uLL )
    {
      v10 = lpString2[0];
    }
    CompatJsonFileNameForThisUser = (const WCHAR *)winrt::Windows::Internal::Shell::implementation::AppBackupListener::GetCompatJsonFileNameForThisUser(
                                                     (__int64)this,
                                                     v27);
    if ( *((_QWORD *)CompatJsonFileNameForThisUser + 3) > 7uLL )
    {
      CompatJsonFileNameForThisUser = *(const WCHAR **)CompatJsonFileNameForThisUser;
    }
    v12 = CompareStringOrdinal(CompatJsonFileNameForThisUser, -1, v10, -1, 1);
    std::wstring::_Tidy_deallocate(v27);
    if ( v12 == 2 && ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) == 0 )
    {
      v13 = 1;
    }
    else
    {
LABEL_15:
      v13 = 0;
    }
    if ( (v6 & 1) != 0 )
    {
      std::wstring::_Tidy_deallocate((void **)lpString2);
    }
    if ( v13 )
    {
      v14 = std::operator+<unsigned short>((char *)v27, (_QWORD *)this + 54, L"\\");
      std::operator+<unsigned short>((__int64)lpString2, v14, a3);
      std::wstring::_Tidy_deallocate(v27);
      winrt::Windows::Internal::Shell::implementation::AppBackupListener::BackupAppCompatInfoAsync(v15, lpString2);
      std::wstring::_Tidy_deallocate((void **)lpString2);
    }
    std::wstring::_Tidy_deallocate(v25);
    std::wstring::_Tidy_deallocate(v22);
  }
  catch ( ... )
  {
    v16 = winrt::to_hresult(&v18);
    CAppBackupListenerTelemetry::Callback_Error<unsigned short const (&)[46],winrt::hresult,unsigned short const * &>(
      v17,
      v16,
      (const WCHAR **)&v19);
  }
}
