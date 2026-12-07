/*
 * XREFs of ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z
 * Callers:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?SFC_TrayCommand@@YAXPEBG@Z
 * Callees:
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z
 *     ?SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfile@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHGetPrivateProfileString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned int a6,
        __int64 a7)
{
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF

  v13 = 0LL;
  v9 = SHGetCachedPrivateProfile(a7, 0, &v13);
  if ( v9 >= 0 )
  {
    v9 = SHGetPrivateProfileStringEx(a1, a2, v10, v11, a5, a6, v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v9;
}
