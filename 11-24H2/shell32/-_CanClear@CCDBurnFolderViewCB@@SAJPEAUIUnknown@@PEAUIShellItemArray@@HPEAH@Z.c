/*
 * XREFs of ?_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803F4250
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18024F7F8 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::_CanClear(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a4 = 2;
  if ( (int)CDBurn_GetTaskInfo((unsigned int)a1[12].lpVtbl[8].Release, 0LL, &v6, 0LL, 0LL) >= 0 && v6 )
    *a4 = 0;
  return 0LL;
}
