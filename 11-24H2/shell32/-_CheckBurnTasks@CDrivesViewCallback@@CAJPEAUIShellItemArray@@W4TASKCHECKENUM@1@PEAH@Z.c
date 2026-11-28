/*
 * XREFs of ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1804802C4
 * Callers:
 *     ?_CanBurnDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180480140 (-_CanBurnDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180480160 (-_CanClearStagingArea@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanCloseUDFSession@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180480180 (-_CanCloseUDFSession@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804801C0 (-_CanEraseDisc@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18001DAF8 (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18024F7F8 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z @ 0x180480474 (-_GetDriveNumber@CDrivesViewCallback@@CAJPEAUIShellItemArray@@PEAH@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_CheckBurnTasks(struct IShellItemArray *a1, int a2, _DWORD *a3)
{
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int *v8; // r8
  int *v9; // rdx
  int *v11; // r8
  int *v12; // rdx
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 2;
  v13 = 0;
  if ( (int)CDrivesViewCallback::_GetDriveNumber(a1, &v13) < 0 )
    return 0LL;
  v5 = a2 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        if ( v7 != 1 )
          return 0LL;
        v8 = &v14;
        v9 = 0LL;
      }
      else
      {
        v8 = 0LL;
        v9 = &v14;
      }
      v14 = 0;
      CDBurn_GetLiveFSDiscInfo(v13, v9, v8);
      goto LABEL_8;
    }
    v11 = &v14;
    v12 = 0LL;
  }
  else
  {
    v11 = 0LL;
    v12 = &v14;
  }
  v14 = 0;
  if ( (int)CDBurn_GetTaskInfo(v13, v12, v11, 0LL, 0LL) < 0 )
    return 0LL;
LABEL_8:
  if ( v14 )
    *a3 = 0;
  return 0LL;
}
