/*
 * XREFs of ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z
 *     ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?GetCommandsFromSite@CCommandFolder@@QEAAJPEAUIUnknown@@@Z
 *     ?s_CreateItemID@?$CItemIDFactory@UCOMMANDITEM@@$0HAGCCCJ@@@SAJPEFBUCOMMANDITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCommandFolder::ParseDisplayName(
        struct IUnknown **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int CommandsFromSite; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r9
  int v13; // [rsp+20h] [rbp-40h] BYREF
  struct _GUID v14; // [rsp+24h] [rbp-3Ch]
  int v15; // [rsp+34h] [rbp-2Ch]
  struct _ITEMID_CHILD *v16; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-20h] BYREF

  v17 = 0LL;
  *a6 = 0LL;
  if ( (unsigned int)GUIDFromStringW((__int64)a4, (__int64)&v17) )
  {
    CommandsFromSite = CCommandFolder::GetCommandsFromSite((CCommandFolder *)this, this[4]);
    if ( CommandsFromSite >= 0 )
    {
      LODWORD(v16) = 0;
      CommandsFromSite = CCommandFolder::_FindByGUID((CCommandFolder *)this, &v17, 0LL, (unsigned int *)&v16);
      if ( CommandsFromSite >= 0 )
      {
        v10 = (int)v16;
        v11 = (__int64)this[6];
        v13 = 0;
        v16 = 0LL;
        v14 = v17;
        v15 = v10;
        CommandsFromSite = CItemIDFactory<COMMANDITEM,117842473>::s_CreateItemID((__int64)&v13, v9, &v16, v11);
        if ( CommandsFromSite >= 0 )
        {
          *a6 = v16;
          if ( a7 )
          {
            CCommandFolder::GetAttributesOf(this, 1u, &v16, a7);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)CommandsFromSite;
}
