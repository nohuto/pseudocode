/*
 * XREFs of ?GetKnownFolderIdFromPath@@YAJPEBGPEAU_GUID@@@Z @ 0x180182D84
 * Callers:
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180182BC0 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetKnownFolderIdFromPath(const unsigned __int16 *a1, struct _GUID *a2)
{
  HRESULT v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  void *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  *a2 = GUID_NULL;
  v4 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, __int64 *))(*(_QWORD *)v7 + 80LL))(
           v7,
           a1,
           0LL,
           &v6);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v6 + 24LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
