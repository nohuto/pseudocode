/*
 * XREFs of ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?SHGetDetailsOfInfo@@YAJPEAUHINSTANCE__@@PEBUCOLUMN_INFO@@IIPEAU_SHELLDETAILS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::GetDetailsOf(
        CResultsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF

  v7 = a3;
  if ( a2 )
  {
    return DetailsOfFromDetailsEx(
             (struct IShellFolder2 *)((unsigned __int64)this & -(__int64)(this != (CResultsFolder *)32)),
             a2,
             a3,
             a4);
  }
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v7) )
  {
    return SHGetDetailsOfInfo(g_hinst, (const struct COLUMN_INFO *)&off_180640530, 3u, v7, a4);
  }
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _SHELLDETAILS *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             0LL,
             v7,
             a4);
  }
  return result;
}
