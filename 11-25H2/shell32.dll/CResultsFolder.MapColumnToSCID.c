/*
 * XREFs of ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDetailsFolder@CResultsFolder@@AEAAJXZ
 *     ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z
 *     ?MapColumnToSCIDImpl@@YAJPEBUCOLUMN_INFO@@IIPEAU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CResultsFolder::MapColumnToSCID(CResultsFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  struct _tagpropertykey *v5; // r8
  __int64 result; // rax
  unsigned int v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  if ( (unsigned int)CResultsFolder::_MapColIndex(this, &v7) )
  {
    return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180657810, 3u, v7, v5);
  }
  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 32));
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _tagpropertykey *))(**((_QWORD **)this + 16) + 152LL))(
             *((_QWORD *)this + 16),
             v7,
             a3);
  }
  return result;
}
