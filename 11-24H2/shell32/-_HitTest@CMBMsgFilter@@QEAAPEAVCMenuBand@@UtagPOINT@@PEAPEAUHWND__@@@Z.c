/*
 * XREFs of ?_HitTest@CMBMsgFilter@@QEAAPEAVCMenuBand@@UtagPOINT@@PEAPEAUHWND__@@@Z @ 0x180557A10
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805577A8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

struct CMenuBand *__fastcall CMBMsgFilter::_HitTest(CMBMsgFilter *this, POINT a2, HWND *a3)
{
  int v3; // eax
  __int64 v4; // rdi
  HWND v5; // r12
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rbp
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  v5 = 0LL;
  if ( v3 > 0 )
  {
    v9 = v3 - 1;
    v10 = 48 * v9;
    while ( v9 >= 0 )
    {
      v11 = *((_QWORD *)this + 3);
      Rect = 0LL;
      GetWindowRect(*(HWND *)(v10 + v11 + 16), &Rect);
      if ( PtInRect(&Rect, a2) )
      {
        v4 = *(_QWORD *)(v10 + v11);
        v5 = *(HWND *)(v10 + v11 + 8);
        break;
      }
      --v9;
      v10 -= 48LL;
    }
  }
  if ( a3 )
    *a3 = v5;
  if ( v4 )
    ++*(_DWORD *)(v4 + 64);
  return (struct CMenuBand *)v4;
}
