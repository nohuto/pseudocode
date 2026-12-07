/*
 * XREFs of ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z
 * Callers:
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ImageList_GetIcon
 */

_BOOL8 __fastcall SetSmallIcon(HWND *a1, struct IAssocInfo *a2, int a3)
{
  HICON Icon; // rdi
  HICON v5; // rax
  HWND DlgItem; // rax
  int i; // [rsp+30h] [rbp-28h] BYREF
  HIMAGELIST phimlSmall; // [rsp+38h] [rbp-20h] BYREF

  Icon = 0LL;
  i = 0;
  if ( a3 )
  {
    if ( a2 )
    {
      if ( (*(int (__fastcall **)(struct IAssocInfo *, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, 1LL, &i) >= 0 )
      {
        phimlSmall = 0LL;
        Shell_GetImageLists(0LL, &phimlSmall);
        if ( phimlSmall )
        {
          Icon = ImageList_GetIcon(phimlSmall, i, 0);
        }
      }
    }
  }
  v5 = (HICON)SendDlgItemMessageW(a1[2], 13108, 0x170u, (WPARAM)Icon, 0LL);
  if ( v5 )
  {
    DestroyIcon(v5);
  }
  DlgItem = GetDlgItem(a1[2], 13108);
  EnableAndShowWindow((__int64)DlgItem, Icon != 0LL);
  return Icon != 0LL;
}
