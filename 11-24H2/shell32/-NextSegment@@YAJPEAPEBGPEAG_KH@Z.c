/*
 * XREFs of ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180042910
 * Callers:
 *     ?ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804260A0 (-ParseDisplayName@CLayoutFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18044E340 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ValidPathSegment@@YAHPEBG@Z @ 0x180042ABC (-ValidPathSegment@@YAHPEBG@Z.c)
 */

__int64 __fastcall NextSegment(const unsigned __int16 **a1, char *a2, unsigned __int64 a3, int a4)
{
  const WCHAR *v6; // rcx
  PWSTR v9; // rax
  PWSTR v10; // rdx
  unsigned __int64 v11; // rcx
  signed __int64 v12; // r9
  char *v13; // r8
  __int16 v14; // ax
  char *v15; // rax
  unsigned int v16; // ebx
  const WCHAR *v18; // r8
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r9
  char *v21; // rcx
  signed __int64 v22; // r8
  __int16 v23; // ax
  char *v24; // rax

  *(_WORD *)a2 = 0;
  v6 = *a1;
  if ( !v6 )
    return 1;
  v9 = StrChrW(v6, 0x5Cu);
  v10 = v9;
  if ( !v9 )
  {
    if ( a3 - 1 > 0x7FFFFFFE )
    {
      v16 = -2147024809;
      if ( a3 )
        *(_WORD *)a2 = 0;
    }
    else
    {
      v11 = 2147483646 - a3;
      v12 = (char *)*a1 - a2;
      v13 = a2;
      do
      {
        if ( !(v11 + a3) )
          break;
        v14 = *(_WORD *)&v13[v12];
        if ( !v14 )
          break;
        *(_WORD *)v13 = v14;
        v13 += 2;
        --a3;
      }
      while ( a3 );
      v15 = v13 - 2;
      if ( a3 )
        v15 = v13;
      v16 = a3 == 0 ? 0x8007007A : 0;
      *(_WORD *)v15 = 0;
    }
LABEL_13:
    *a1 = 0LL;
    if ( (v16 & 0x80000000) != 0 )
      return v16;
    goto LABEL_14;
  }
  v18 = *a1;
  if ( v9 <= *a1 )
  {
    v16 = -2147024809;
    goto LABEL_13;
  }
  v19 = (int)(v9 - v18);
  if ( a3 )
  {
    if ( a3 > 0x7FFFFFFF || v19 > 0x7FFFFFFE )
    {
      *(_WORD *)a2 = 0;
    }
    else
    {
      v20 = v19 - a3;
      v21 = a2;
      v22 = (char *)v18 - a2;
      do
      {
        if ( !(v20 + a3) )
          break;
        v23 = *(_WORD *)&v21[v22];
        if ( !v23 )
          break;
        *(_WORD *)v21 = v23;
        v21 += 2;
        --a3;
      }
      while ( a3 );
      v24 = v21 - 2;
      if ( a3 )
        v24 = v21;
      *(_WORD *)v24 = 0;
    }
  }
  v16 = 0;
  *a1 = (const unsigned __int16 *)((unsigned __int64)(v10 + 1) & -(__int64)(v10[1] != 0));
LABEL_14:
  if ( a4 && !(unsigned int)ValidPathSegment((const unsigned __int16 *)a2) )
  {
    *(_WORD *)a2 = 0;
    return (unsigned int)-2147024809;
  }
  return v16;
}
