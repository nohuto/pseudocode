/*
 * XREFs of GrePatBlt
 * Callers:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 *     ?MNDrawMenu3DHotTracking@@YAXPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     EraseBitmap
 *     MNEraseBackground
 *     xxxDrawCaptionBar
 *     xxxDrawState
 *     xxxMNDrawFullNC
 *     xxxPaintMenuBar
 *     xxxSoundSentry
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GrePatBlt(Gre::Base *a1, LONG a2, unsigned int a3, int a4, int a5, int a6)
{
  __int64 v10; // r8
  DC *v11; // rcx
  unsigned int locked; // ebx
  ROP4 v13; // edi
  LONG right; // edx
  DC *v15; // rbx
  LONG left; // r8d
  LONG top; // r9d
  int v18; // eax
  __int64 v19; // rax
  LONG bottom; // r10d
  int v21; // eax
  DC *v22; // rcx
  int v23; // eax
  DC *v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  DC *v27; // rcx
  struct SURFACE *v28; // rbx
  __int64 v29; // rdx
  LONG v31; // eax
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  DC *v33; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+A0h] [rbp-60h]
  _OWORD v38[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v39[2]; // [rsp+C8h] [rbp-38h] BYREF
  char v40; // [rsp+E8h] [rbp-18h]
  Gre::Base *v41; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v42; // [rsp+100h] [rbp+0h] BYREF
  int v43; // [rsp+108h] [rbp+8h]
  struct Gre::Base::SESSION_GLOBALS *v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  int v46; // [rsp+120h] [rbp+20h]
  _OWORD v47[2]; // [rsp+128h] [rbp+28h] BYREF
  _OWORD v48[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v49; // [rsp+168h] [rbp+68h]
  __int16 v50; // [rsp+170h] [rbp+70h]
  _BYTE v51[144]; // [rsp+180h] [rbp+80h] BYREF
  struct _RECTL v52; // [rsp+210h] [rbp+110h] BYREF

  v35 = Gre::Base::Globals(a1);
  v36 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v37 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v38);
  XDCOBJ::vLock((XDCOBJ *)&v33, (__int64)a1, v10);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v39);
  v11 = v33;
  v40 = 1;
  if ( !v33 )
  {
    goto LABEL_47;
  }
  if ( *((_WORD *)v33 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)v33);
    v11 = v33;
    if ( *((_WORD *)v33 + 6) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
      v11 = 0LL;
      v33 = 0LL;
    }
  }
  if ( v11 )
  {
    locked = 0;
    v13 = (BYTE2(a6) << 8) | BYTE2(a6);
    if ( ((BYTE2(a6) ^ (unsigned __int8)(4 * BYTE2(a6))) & 0xCC) == 0 )
    {
      DC::QuickInitXform((__int64)v11, (__int64)&v41, 516LL);
      if ( (*((_BYTE *)v41 + 32) & 1) != 0 )
      {
        right = a4 + a2;
        v15 = v33;
        left = a2;
        v52.left = a2;
        top = a3;
        v52.top = a3;
        v52.right = a4 + a2;
        v52.bottom = a3 + a5;
        if ( (*((_BYTE *)v41 + 32) & 0x43) == 0x43
          || (v18 = bCvtPts1((__int64)v41, (__int64)&v52, 2LL, a3),
              right = v52.right,
              top = v52.top,
              left = v52.left,
              v18) )
        {
          v19 = *((_QWORD *)v15 + 122);
          locked = 1;
          if ( (*(_BYTE *)(v19 + 108) & 1) != 0 )
          {
            ++left;
            ++right;
            v52.left = left;
            v52.right = right;
          }
        }
        else
        {
          locked = 1;
        }
        if ( left > right )
        {
          v31 = left;
          v52.left = right;
          left = right;
          v52.right = v31;
          right = v31;
        }
        bottom = v52.bottom;
        if ( top > v52.bottom )
        {
          v52.top = v52.bottom;
          v52.bottom = top;
          top = bottom;
        }
        if ( left == right || (v21 = 0, top == v52.bottom) )
        {
          v21 = 1;
        }
        if ( !v21 )
        {
          v22 = v33;
          v23 = *((_DWORD *)v33 + 9);
          if ( (v23 & 0xE0) != 0 )
          {
            if ( (v23 & 0x20) != 0 )
            {
              if ( left < *((_DWORD *)v33 + 266) )
              {
                *((_DWORD *)v33 + 266) = left;
                right = v52.right;
                top = v52.top;
                left = v52.left;
              }
              if ( top < *((_DWORD *)v22 + 267) )
              {
                *((_DWORD *)v22 + 267) = top;
                right = v52.right;
                top = v52.top;
                left = v52.left;
              }
              if ( right > *((_DWORD *)v22 + 268) )
              {
                *((_DWORD *)v22 + 268) = right;
                right = v52.right;
                top = v52.top;
                left = v52.left;
              }
              if ( v52.bottom > *((_DWORD *)v22 + 269) )
              {
                *((_DWORD *)v22 + 269) = v52.bottom;
                right = v52.right;
                top = v52.top;
                left = v52.left;
              }
            }
            v24 = v33;
            if ( (*((_DWORD *)v33 + 9) & 0x80u) != 0 )
            {
              if ( left < *((_DWORD *)v33 + 274) )
              {
                *((_DWORD *)v33 + 274) = left;
                right = v52.right;
                top = v52.top;
              }
              if ( top < *((_DWORD *)v24 + 275) )
              {
                *((_DWORD *)v24 + 275) = top;
                right = v52.right;
              }
              if ( right > *((_DWORD *)v24 + 276) )
              {
                *((_DWORD *)v24 + 276) = right;
              }
              if ( v52.bottom > *((_DWORD *)v24 + 277) )
              {
                *((_DWORD *)v24 + 277) = v52.bottom;
              }
            }
          }
          if ( ((gajRop3[BYTE2(a6)] | gajRop3[(unsigned __int64)((BYTE2(a6) << 8) | (unsigned int)BYTE2(a6)) >> 8]) & 0xB2) != 0 )
          {
            bSpDwmValidateSurface((struct XDCOBJ *)&v33, a2, a3, a4, a5);
          }
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v51);
          v25 = DEVLOCKOBJ::bLock((__int64)v51, (__int64)&v33, 0LL);
          v27 = v33;
          if ( v25 )
          {
            v28 = (struct SURFACE *)*((_QWORD *)v33 + 62);
            if ( v28 )
            {
              v29 = *((_QWORD *)v33 + 122);
              if ( (*(_DWORD *)(v29 + 152) & 0x1000) != 0 )
              {
                GreDCSelectBrush((__int64)v33, *(_QWORD *)(v29 + 160));
                v27 = v33;
              }
              locked = GrePatBltLockedDC(
                         &v33,
                         (struct EXFORMOBJ *)*(unsigned int *)(*((_QWORD *)v27 + 122) + 188LL),
                         &v52,
                         v13,
                         v28,
                         *(_DWORD *)(*((_QWORD *)v27 + 122) + 184LL),
                         *(_DWORD *)(*((_QWORD *)v27 + 122) + 176LL),
                         *(_DWORD *)(*((_QWORD *)v27 + 122) + 188LL),
                         *(_DWORD *)(*((_QWORD *)v27 + 122) + 180LL));
            }
            else
            {
              locked = 1;
            }
          }
          else if ( *((_QWORD *)v33 + 62) && !DC::bInFullScreen(v33) )
          {
            locked = 0;
          }
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v51, v26);
        }
      }
      else
      {
        v32 = Gre::Base::Globals(v41);
        v45 = 0LL;
        v44 = v32;
        v42 = 0LL;
        v43 = 0;
        v46 = 0;
        UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v47);
        UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v48);
        v49 = 0LL;
        v50 = 1;
        locked = GrepMaskBlt(&v33, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)&v42, 0, 0, 0LL, 0, 0, v13 << 16, 0);
        if ( (_BYTE)v50 )
        {
          XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v42);
        }
        v42 = 0LL;
        PopThreadGuardedObject((__int64)v48);
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v42);
        PopThreadGuardedObject((__int64)v47);
      }
    }
    if ( v40 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
    }
    v33 = 0LL;
    PopThreadGuardedObject((__int64)v39);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v33);
    PopThreadGuardedObject((__int64)v38);
    return locked;
  }
  else
  {
LABEL_47:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v33);
    return 0LL;
  }
}
