/*
 * XREFs of ?Remove@?$Set@VDMMVIDPN@@@@QEAAPEAVDMMVIDPN@@QEBV2@@Z
 * Callers:
 *     ??1DMMVIDPN@@UEAA@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Set<DMMVIDPN>::Remove(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v5; // rcx
  bool v7; // zf
  __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax

  v2 = a1 + 24;
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 != a1 + 24 )
  {
    v7 = v3 == 8;
    v8 = v3 - 8;
    v5 = v8;
    if ( !v7 )
    {
      while ( v5 != a2 )
      {
        v12 = *(_QWORD *)(v5 + 8);
        v5 = v12 - 8;
        if ( v12 == v2 )
        {
          v5 = 0LL;
        }
        if ( !v5 )
        {
          return 0LL;
        }
      }
      while ( v8 )
      {
        if ( v8 == v5 )
        {
          v9 = (_QWORD *)(v5 + 8);
          v10 = *(_QWORD *)(v5 + 8);
          if ( *(_QWORD *)(v10 + 8) != v5 + 8 || (v11 = *(_QWORD **)(v5 + 16), (_QWORD *)*v11 != v9) )
          {
            __fastfail(3u);
          }
          *v11 = v10;
          *(_QWORD *)(v10 + 8) = v11;
          *v9 = 0LL;
          *(_QWORD *)(v5 + 16) = 0LL;
          --*(_QWORD *)(a1 + 40);
          return v5;
        }
        v13 = *(_QWORD *)(v8 + 8);
        v8 = v13 - 8;
        if ( v13 == v2 )
        {
          v8 = 0LL;
        }
      }
    }
  }
  return 0LL;
}
