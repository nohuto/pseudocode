/*
 * XREFs of ?IsSameGeometry@CRegionGeometry@@UEBA_NPEBVCGeometry@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??9@YA_NAEBUtagRECT@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CRegionGeometry::IsSameGeometry(CRegionGeometry *this, const struct CGeometry *a2)
{
  char v2; // bl
  char *v5; // r9
  char *v6; // rcx
  _DWORD *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = 0;
  if ( a2 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(const struct CGeometry *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 104LL) )
    {
      v5 = (char *)*((_QWORD *)this + 18);
      v6 = (char *)*((_QWORD *)this + 17);
      v7 = (_DWORD *)*((_QWORD *)a2 + 17);
      if ( *((_QWORD *)a2 + 18) - (_QWORD)v7 == v5 - v6 )
      {
        v2 = 1;
        while ( v6 != v5 )
        {
          if ( operator!=(v6, v7) )
          {
            return 0;
          }
          v6 = (char *)(v9 + 16);
          v7 = (_DWORD *)(v8 + 16);
        }
      }
    }
  }
  return v2;
}
