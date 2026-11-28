/*
 * XREFs of ?MapPoint@CListViewHost@@UEAAJW4tagLC_POINT_TYPE@@PEBUtagPOINT@@0PEAU3@@Z @ 0x180162070
 * Callers:
 *     <none>
 * Callees:
 *     LVUtil_ClientToLV @ 0x1801C4854 (LVUtil_ClientToLV.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     LVUtil_LVToClient @ 0x18024625C (LVUtil_LVToClient.c)
 */

__int64 __fastcall CListViewHost::MapPoint(__int64 a1, int a2, tagPOINT *a3, int a4, tagPOINT *a5)
{
  __int64 v7; // rcx
  HWND v8; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-18h] BYREF

  Point = *a3;
  if ( !a2 )
  {
    if ( a4 == 1 )
    {
      ScreenToClient(*(HWND *)(a1 + 800), &Point);
      goto LABEL_4;
    }
    if ( a4 != 2 )
      goto LABEL_4;
    ScreenToClient(*(HWND *)(a1 + 800), &Point);
    v7 = *(_QWORD *)(a1 + 800);
LABEL_12:
    LVUtil_ClientToLV(v7, &Point);
    goto LABEL_4;
  }
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      if ( a4 != 2 )
        goto LABEL_4;
      v7 = *(_QWORD *)(a1 + 800);
      goto LABEL_12;
    }
    v8 = *(HWND *)(a1 + 800);
LABEL_15:
    ClientToScreen(v8, &Point);
    goto LABEL_4;
  }
  if ( !a4 )
  {
    LVUtil_LVToClient(*(_QWORD *)(a1 + 800), &Point);
    v8 = *(HWND *)(a1 + 800);
    goto LABEL_15;
  }
  if ( a4 == 1 )
    LVUtil_LVToClient(*(_QWORD *)(a1 + 800), &Point);
LABEL_4:
  *a5 = Point;
  return 0LL;
}
