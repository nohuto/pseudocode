/*
 * XREFs of ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180420B10
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z @ 0x1801ADB78 (-MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ @ 0x180421F8C (-_GetDetailsFolder@CResultsFolder@@AEAAJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z @ 0x1804222A0 (-_MapColIndex@CResultsFolder@@AEAAHPEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::MapColumnToSCID(CResultsFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  struct _tagpropertykey *v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v7) )
    return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180640530, 3u, v7, v5);
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 16) + 152LL))(
             *((_QWORD *)this + 16),
             v7,
             a3);
  return result;
}
