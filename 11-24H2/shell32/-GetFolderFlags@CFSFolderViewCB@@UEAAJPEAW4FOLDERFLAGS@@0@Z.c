/*
 * XREFs of ?GetFolderFlags@CFSFolderViewCB@@UEAAJPEAW4FOLDERFLAGS@@0@Z @ 0x180190610
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSFolderViewCB::GetFolderFlags(CFSFolderViewCB *this, enum FOLDERFLAGS *a2, enum FOLDERFLAGS *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax
  enum FOLDERFLAGS v7; // ecx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 9);
  v8 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 96LL))(v3, &v8);
  if ( (int)result >= 0 )
  {
    v7 = FWF_USESEARCHFOLDER|FWF_NOBROWSERVIEWSTATE;
    if ( !v8 )
      v7 = FWF_USESEARCHFOLDER;
    *a2 = v7;
    *a3 = v7;
  }
  return result;
}
