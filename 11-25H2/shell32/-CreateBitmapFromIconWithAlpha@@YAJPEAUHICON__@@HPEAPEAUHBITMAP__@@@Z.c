/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180023748
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800D9080 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800222B0 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     CreateBitmapFromIcon @ 0x1800A08B4 (CreateBitmapFromIcon.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1800A0BF0 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON a1, unsigned int a2, HBITMAP *a3)
{
  int v5; // r14d
  int v6; // r8d
  signed int HaveAlpha; // ebx
  HBITMAP hbmColor; // rcx
  bool v10; // al
  HBITMAP v11; // rax
  signed int BitmapFromIcon; // eax
  bool v13; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v14[2]; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _OWORD pv[2]; // [rsp+60h] [rbp+7h] BYREF

  *a3 = 0LL;
  v5 = (int)a1;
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
        goto LABEL_14;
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
            DeleteObject(piconinfo.hbmColor);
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
      BitmapFromIcon = CreateBitmapFromIcon(v5, 0, v6, (unsigned int)v14, (__int64)a3);
    }
    HaveAlpha = BitmapFromIcon;
    goto LABEL_14;
  }
  return (unsigned int)HaveAlpha;
}
