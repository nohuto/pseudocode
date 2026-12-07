/*
 * XREFs of ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z
 * Callers:
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CMergedFolder::_CreateFolderBindCtx(CMergedFolder *this, struct IBindCtx *a2, struct IBindCtx **a3)
{
  const struct _GUID *v4; // rcx
  void *v5; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v6; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  if ( (int)GetObjectFromBindCtx(a2, L"File System Bind Data", &GUID_01e18d10_4d8b_11d2_855d_006008059367, &v5) >= 0 )
  {
    memset_0(&v6, 0, sizeof(v6));
    if ( (*(int (__fastcall **)(void *, struct _WIN32_FIND_DATAW *))(*(_QWORD *)v5 + 32LL))(v5, &v6) >= 0 )
    {
      v6.dwFileAttributes = 16;
      _CreateFileSysBindCtx(v4, &v6, a3);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
