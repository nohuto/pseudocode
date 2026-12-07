/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     ResultFromKnownLastError
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON a1, unsigned int a2, HBITMAP *a3)
{
  __int64 v6; // r8
  signed int HaveAlpha; // ebx
  HBITMAP hbmColor; // rcx
  bool v10; // al
  HBITMAP v11; // rax
  signed int BitmapFromIcon; // eax
  bool v13; // [rsp+30h] [rbp-29h] BYREF
  LONG v14[2]; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _OWORD pv[2]; // [rsp+60h] [rbp+7h] BYREF

  *a3 = 0LL;
  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( GetIconInfo(a1, &piconinfo) || (HaveAlpha = ResultFromKnownLastError(), HaveAlpha >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v10 = 0;
    v13 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v13);
      if ( HaveAlpha < 0 )
      {
        goto LABEL_14;
      }
      hbmColor = piconinfo.hbmColor;
      v10 = v13;
    }
    if ( v10 )
    {
      memset(pv, 0, sizeof(pv));
      if ( GetObjectW(hbmColor, 32, pv) )
      {
        HaveAlpha = 0;
      }
      else
      {
        HaveAlpha = ResultFromKnownLastError();
        if ( HaveAlpha < 0 )
        {
LABEL_14:
          if ( piconinfo.hbmColor )
          {
            DeleteObject(piconinfo.hbmColor);
          }
          goto LABEL_16;
        }
      }
      if ( __PAIR64__(DWORD1(pv[0]), a2) == *(_QWORD *)((char *)pv + 4) )
      {
        v11 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
        *a3 = v11;
LABEL_16:
        DeleteObject(piconinfo.hbmMask);
        return (unsigned int)HaveAlpha;
      }
      BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
    }
    else
    {
      v14[0] = a2;
      v14[1] = a2;
      BitmapFromIcon = CreateBitmapFromIcon(a1, 0, v6, v14, a3);
    }
    HaveAlpha = BitmapFromIcon;
    goto LABEL_14;
  }
  return (unsigned int)HaveAlpha;
}
