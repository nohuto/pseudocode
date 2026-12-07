/*
 * XREFs of ?GrepPatBlt@@YAHAEAVXDCOBJ@@HHHHK@Z
 * Callers:
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     DxgkEngColorFillViaGDI
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GrepPatBlt(struct XDCOBJ *a1, LONG a2, unsigned int a3, int a4, int a5, unsigned int a6)
{
  unsigned int v6; // ebx
  ROP4 v11; // r14d
  __int64 v12; // rsi
  LONG right; // edx
  LONG left; // r8d
  LONG top; // r9d
  LONG bottom; // r10d
  _DWORD *v18; // rax
  int v19; // ecx
  _DWORD *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  struct SURFACE *v23; // rsi
  __int64 v24; // rdx
  unsigned int locked; // eax
  int v27; // eax
  LONG v28; // eax
  Gre::Base *v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  int v31; // [rsp+88h] [rbp-78h]
  struct Gre::Base::SESSION_GLOBALS *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  int v34; // [rsp+A0h] [rbp-60h]
  _OWORD v35[2]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v36[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int16 v38; // [rsp+F0h] [rbp-10h]
  struct _RECTL v39; // [rsp+110h] [rbp+10h] BYREF

  v6 = 0;
  v11 = (BYTE2(a6) << 8) | BYTE2(a6);
  if ( ((BYTE2(a6) ^ (unsigned __int8)(4 * BYTE2(a6))) & 0xCC) == 0 )
  {
    DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v29, 516LL);
    v6 = 1;
    if ( (*((_BYTE *)v29 + 32) & 1) != 0 )
    {
      v39.left = a2;
      v12 = *(_QWORD *)a1;
      right = a2 + a4;
      v39.bottom = a5 + a3;
      left = a2;
      v39.right = a2 + a4;
      top = a3;
      v39.top = a3;
      if ( (*((_BYTE *)v29 + 32) & 0x43) == 0x43
        || (v27 = bCvtPts1((__int64)v29, (__int64)&v39, 2LL, a3), right = v39.right, top = v39.top, left = v39.left, v27) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v12 + 976) + 108LL) & 1) != 0 )
        {
          ++left;
          ++right;
          v39.left = left;
          v39.right = right;
        }
      }
      if ( left > right )
      {
        v28 = left;
        v39.left = right;
        left = right;
        v39.right = v28;
        right = v28;
      }
      bottom = v39.bottom;
      if ( top > v39.bottom )
      {
        v39.top = v39.bottom;
        v39.bottom = top;
        top = bottom;
      }
      if ( top != v39.bottom && left != right )
      {
        v18 = *(_DWORD **)a1;
        v19 = *(_DWORD *)(*(_QWORD *)a1 + 36LL);
        if ( (v19 & 0xE0) != 0 )
        {
          if ( (v19 & 0x20) != 0 )
          {
            if ( left < v18[266] )
            {
              v18[266] = left;
              right = v39.right;
              top = v39.top;
              left = v39.left;
            }
            if ( top < v18[267] )
            {
              v18[267] = top;
              right = v39.right;
              top = v39.top;
              left = v39.left;
            }
            if ( right > v18[268] )
            {
              v18[268] = right;
              right = v39.right;
              top = v39.top;
              left = v39.left;
            }
            if ( v39.bottom > v18[269] )
            {
              v18[269] = v39.bottom;
              right = v39.right;
              top = v39.top;
              left = v39.left;
            }
          }
          v20 = *(_DWORD **)a1;
          if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x80u) != 0 )
          {
            if ( left < v20[274] )
            {
              v20[274] = left;
              right = v39.right;
              top = v39.top;
            }
            if ( top < v20[275] )
            {
              v20[275] = top;
              right = v39.right;
            }
            if ( right > v20[276] )
            {
              v20[276] = right;
            }
            if ( v39.bottom > v20[277] )
            {
              v20[277] = v39.bottom;
            }
          }
        }
        if ( ((gajRop3[BYTE2(a6)] | gajRop3[(unsigned __int64)((BYTE2(a6) << 8) | (unsigned int)BYTE2(a6)) >> 8]) & 0xB2) != 0 )
        {
          bSpDwmValidateSurface(a1, a2, a3, a4, a5);
        }
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v30);
        if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)&v30, (__int64)a1, 0LL) )
        {
          v22 = *(_QWORD *)a1;
          v23 = *(struct SURFACE **)(*(_QWORD *)a1 + 496LL);
          if ( !v23 )
          {
LABEL_41:
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v30, v21);
            return v6;
          }
          v24 = *(_QWORD *)(v22 + 976);
          if ( (*(_DWORD *)(v24 + 152) & 0x1000) != 0 )
          {
            GreDCSelectBrush(v22, *(_QWORD *)(v24 + 160));
          }
          locked = GrePatBltLockedDC(
                     (DC **)a1,
                     *(struct EXFORMOBJ **)(*(_QWORD *)a1 + 976LL),
                     &v39,
                     v11,
                     v23,
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 184LL),
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 176LL),
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 188LL),
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 180LL));
        }
        else
        {
          locked = XDCOBJ::bFullScreen(a1);
        }
        v6 = locked;
        goto LABEL_41;
      }
    }
    else
    {
      v32 = Gre::Base::Globals(v29);
      v33 = 0LL;
      v30 = 0LL;
      v31 = 0;
      v34 = 0;
      UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v35);
      UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v36);
      v37 = 0LL;
      v38 = 1;
      v6 = GrepMaskBlt((DC **)a1, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)&v30, 0, 0, 0LL, 0, 0, v11 << 16, 0);
      if ( (_BYTE)v38 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v30);
      }
      v30 = 0LL;
      PopThreadGuardedObject((__int64)v36);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v30);
      PopThreadGuardedObject((__int64)v35);
    }
  }
  return v6;
}
