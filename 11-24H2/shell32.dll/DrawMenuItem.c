/*
 * XREFs of DrawMenuItem
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     ImageList_Draw
 *     ImageList_GetIconSize
 */

void __fastcall DrawMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // r8
  tagRECT *v11; // r12
  COLORREF SysColor; // eax
  COLORREF v13; // eax
  HBRUSH SysColorBrush; // rax
  int v15; // ecx
  COLORREF v16; // eax
  HBRUSH v17; // rax
  int v18; // ebx
  COLORREF v19; // eax
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rcx
  int v23; // edi
  int y; // ebx
  UINT fStyle; // [rsp+30h] [rbp-48h]
  int cy[2]; // [rsp+38h] [rbp-40h] BYREF
  int v27; // [rsp+40h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-30h] BYREF
  tagSIZE sz; // [rsp+58h] [rbp-20h] BYREF

  if ( (*(_BYTE *)(a1 + 12) & 3) != 0 )
  {
    v9 = -1LL;
    sz = 0LL;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a2[v10] );
    GetTextExtentPointW(*(HDC *)(a1 + 32), a2, v10, &sz);
    v11 = (tagRECT *)(a1 + 40);
    if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
    {
      SysColor = GetSysColor(13);
      SetBkColor(*(HDC *)(a1 + 32), SysColor);
      v13 = GetSysColor(14);
      SetTextColor(*(HDC *)(a1 + 32), v13);
      SysColorBrush = GetSysColorBrush(13);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), SysColorBrush);
      v15 = 17;
    }
    else
    {
      v16 = GetSysColor(7);
      SetTextColor(*(HDC *)(a1 + 32), v16);
      v17 = GetSysColorBrush(4);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), v17);
      v15 = 16;
    }
    v18 = 6;
    fStyle = 1;
    if ( (*(_BYTE *)(a1 + 16) & 6) != 0 )
    {
      fStyle = 3;
      v19 = GetSysColor(v15);
      SetTextColor(*(HDC *)(a1 + 32), v19);
    }
    v27 = 0;
    v20 = 0;
    if ( a4 )
    {
      cy[0] = 0;
      if ( ImageList_GetIconSize(a4, &v27, cy) )
      {
        ImageList_Draw(
          a4,
          (*(_DWORD *)(a1 + 16) >> 3) & 1,
          *(HDC *)(a1 + 32),
          v11->left + 6,
          *(_DWORD *)(a1 + 44) + (*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44) - cy[0]) / 2,
          fStyle);
        v20 = v27 + 6;
        v27 += 6;
      }
      else
      {
        v20 = v27;
      }
    }
    rc = *v11;
    if ( a3 != -1 || !v20 )
    {
      v21 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(0LL) + 56);
      v20 = v27;
      v18 = v21 + 12;
    }
    rc.left += v18 + v20;
    rc.right -= a5;
    do
    {
      ++v9;
    }
    while ( a2[v9] );
    DrawTextW(*(HDC *)(a1 + 32), a2, v9, &rc, 0x8024u);
    if ( a3 != -1 )
    {
      v23 = v27 + v11->left;
      y = (*(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 52) - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v22) + 60))
        / 2;
      *(_QWORD *)cy = 0LL;
      Shell_GetImageLists(0LL, (HIMAGELIST *)cy);
      ImageList_Draw(*(HIMAGELIST *)cy, a3, *(HDC *)(a1 + 32), v23 + 6, y, fStyle);
    }
  }
}
