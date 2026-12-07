/*
 * XREFs of DrawTextExWorker
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?AddEllipsisAndDrawLine@@YAHPEAUHDC__@@HPEAGHKPEAUDRAWTEXTDATA@@H@Z
 *     ?DT_InitDrawTextInfo@@YAHPEAUHDC__@@PEAUtagRECT@@IPEAUDRAWTEXTDATA@@PEAUtagDRAWTEXTPARAMS@@@Z
 *     __security_check_cookie
 *     GreExtSelectClipRgn
 *     GreGetRandomRgn
 *     GreGetTextAlign
 *     GreSetTextAlign
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall DrawTextExWorker(
        Gre::Base *a1,
        __m128i *a2,
        int a3,
        struct tagRECT *a4,
        unsigned int a5,
        struct tagDRAWTEXTPARAMS *a6)
{
  __int64 v6; // rdi
  __int64 v10; // rbx
  int top; // esi
  int v12; // eax
  int v13; // eax
  int v14; // esi
  int v15; // edi
  LONG v16; // ecx
  __int64 result; // rax
  __int64 RectRgn; // rax
  int TextAlign; // eax
  int v20; // [rsp+40h] [rbp-B8h]
  int v22; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v23[24]; // [rsp+54h] [rbp-A4h] BYREF
  int v24; // [rsp+6Ch] [rbp-8Ch]
  int v25; // [rsp+90h] [rbp-68h]

  LODWORD(v6) = a3;
  v22 = 0;
  memset_0(v23, 0, 0x44uLL);
  v20 = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 == -1 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( a2->m128i_i16[v6] );
    }
  }
  else if ( a2->m128i_i16[0] )
  {
    return 1LL;
  }
  if ( a6 && a6->cbSize != 20 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  if ( !(unsigned int)DT_InitDrawTextInfo((__int64)a1, a4, a5, (struct DRAWTEXTDATA *)&v22, a6) )
  {
    return 0LL;
  }
  v25 = -1;
  if ( (a5 & 0x20000) != 0 )
  {
    TextAlign = GreGetTextAlign((__int64)a1);
    v20 = GreSetTextAlign((__int64)a1, TextAlign | 0x100u);
  }
  if ( (a5 & 0x100) != 0 )
  {
    v10 = 0LL;
  }
  else
  {
    RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
    v10 = RectRgn;
    if ( RectRgn )
    {
      if ( (unsigned int)GreGetRandomRgn((__int64)a1, RectRgn, 1) != 1 )
      {
        GreDeleteObject(v10);
        v10 = -1LL;
      }
      GreIntersectClipRect((__int64)a1, *(_QWORD *)&a4->left, HIDWORD(*(_QWORD *)&a4->left));
    }
  }
  top = a4->top;
  v12 = a5 & 0xC;
  if ( v12 == 4 )
  {
    top += (a4->bottom - top - v24) / 2;
  }
  else if ( v12 == 8 )
  {
    top = a4->bottom - v24;
  }
  v13 = AddEllipsisAndDrawLine(a1, top, a2, v6, a5, (struct DRAWTEXTDATA *)&v22);
  v14 = v24 + top;
  v15 = (_DWORD)a2 + 2 * v13;
  if ( v10 )
  {
    if ( v10 == -1 )
    {
      GreExtSelectClipRgn((__int64)a1, 0LL);
    }
    else
    {
      GreExtSelectClipRgn((__int64)a1, v10);
      GreDeleteObject(v10);
    }
  }
  if ( (a5 & 0x20000) != 0 )
  {
    GreSetTextAlign((__int64)a1, v20);
  }
  if ( a6 )
  {
    a6->uiLengthDrawn = (unsigned int)(v15 - (_DWORD)a2) >> 1;
  }
  v16 = a4->top;
  result = (unsigned int)(v14 - v16);
  if ( v14 == v16 )
  {
    return 1LL;
  }
  return result;
}
