/*
 * XREFs of ?StDmEtwRegionRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     SmEtwEnabled
 *     SmEtwLogRegionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmEtwRegionRundown(__int64 a1)
{
  unsigned int v2; // ebx
  ULONGLONG *v3; // rbp
  unsigned int v4; // edi
  __int64 v5; // rax
  char v6; // dl

  v2 = 0;
  v3 = SmEtwEnabled(3);
  if ( v3 )
  {
    v4 = 0;
    if ( *(_DWORD *)(a1 + 788) )
    {
      do
      {
        if ( (*(_WORD *)(*(_QWORD *)(a1 + 1416) + 2LL * v4) & 0x1FFF) != 0 )
        {
          v5 = *(_QWORD *)(a1 + 1432);
          if ( v5 )
          {
            v6 = *(_BYTE *)(v5 + v4);
          }
          else
          {
            v6 = 0;
          }
          SmEtwLogRegionOp(v3, 10, a1, v4, 0, *(_BYTE *)(*(_QWORD *)(a1 + 1416) + 2LL * v4), v6);
        }
        ++v4;
      }
      while ( v4 != *(_DWORD *)(a1 + 788) );
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
