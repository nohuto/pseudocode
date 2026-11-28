/*
 * XREFs of ?CalcMetaFileSize@@YAXPEAUHDC__@@PEBUPACKEDMETA@@PEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x18022003C
 * Callers:
 *     ?CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1801BF064 (-CreateMetaFileFromClipboardProperty@@YAJPEAEIUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CalcMetaFileSize(HDC hdc, const struct PACKEDMETA *a2, const struct tagSIZE *a3, struct tagRECT *a4)
{
  int x; // eax
  int y; // eax
  tagPOINT pt; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&a4->left = 0LL;
  if ( *((_WORD *)a2 + 1) && *((_WORD *)a2 + 2) )
  {
    SetMapMode(hdc, *(unsigned __int16 *)a2);
    if ( (unsigned __int16)(*(_WORD *)a2 - 7) <= 1u )
    {
      SetWindowExtEx(hdc, *((unsigned __int16 *)a2 + 1), *((unsigned __int16 *)a2 + 2), 0LL);
      SetViewportExtEx(hdc, *((unsigned __int16 *)a2 + 1), *((unsigned __int16 *)a2 + 2), 0LL);
    }
    pt.x = *((unsigned __int16 *)a2 + 1);
    pt.y = *((unsigned __int16 *)a2 + 2);
    LPtoDP(hdc, &pt, 1);
    x = -pt.x;
    if ( pt.x > 0 )
      x = pt.x;
    a4->right = x;
    y = -pt.y;
    if ( pt.y > 0 )
      y = pt.y;
    a4->bottom = y;
  }
  else
  {
    *(struct tagSIZE *)&a4->right = *a3;
  }
}
