/*
 * XREFs of SetRedirectedWindow
 * Callers:
 *     _SetLayeredWindowAttributes
 *     xxxCreateWindowEx
 *     xxxPrintWindow
 *     xxxSetWindowStyle
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagCLS@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagCLS@@@@IEAAAEAV0@QEAUtagCLS@@@Z
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetSpriteFillBrush@@YAPEAUHBRUSH__@@PEAUtagWND@@_NPEA_N@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetRedirectionBitmap@@YAHPEAUtagWND@@QEAUHBITMAP__@@H@Z
 *     _GetProp
 *     _IsTopLevelWindow
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     FillRect
 *     GetRedirectionBitmap
 *     HintSpriteShape
 *     IncrementCompositedCount
 *     IsToplevelWindowDesktopComposed
 *     RedirectDCEs
 *     SetOrClrWF
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 */

__int64 __fastcall SetRedirectedWindow(struct tagWND *a1, int a2)
{
  struct tagTHREADINFO *v4; // rax
  int v5; // r12d
  int v6; // r15d
  unsigned int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ebx
  HBITMAP v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  const struct tagRECT *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 Prop; // rax
  HBRUSH SpriteFillBrush; // r12
  __m128i v23; // xmm0
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  BOOL v33; // ebx
  __int64 RedirectionBitmap; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 UserSessionState; // rax
  RECT v38; // [rsp+20h] [rbp-30h] BYREF
  __int64 v39; // [rsp+30h] [rbp-20h] BYREF
  __int64 v40; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v41[8]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v42; // [rsp+48h] [rbp-8h]
  bool v43; // [rsp+98h] [rbp+48h] BYREF
  HBITMAP v44; // [rsp+A0h] [rbp+50h] BYREF

  v44 = 0LL;
  v4 = PtiCurrent();
  v39 = gSmartObjNullRef;
  v5 = 0;
  v6 = a2 & 0x10;
  v7 = a2 & 0xFFFFFFEF;
  v40 = *((_QWORD *)v4 + 221);
  *((_QWORD *)v4 + 221) = &v40;
  if ( GetRedirectionBitmap((__int64)a1) )
  {
    if ( v7 == 1 )
    {
      RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
      UserSessionState = W32GetUserSessionState(v36, v35);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), a1, RedirectionBitmap, 0);
    }
LABEL_14:
    if ( !v6 )
    {
      v41[0] = 0;
      v42 = 0LL;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v41);
      xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
      if ( v41[0] )
      {
        --*(_DWORD *)(v42 + 28);
      }
    }
    v19 = W32GetUserSessionState(v9, v8);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v19 + 42558), 1u);
    v11 = 0;
    *(_DWORD *)(Prop + 32) |= v7;
    goto LABEL_18;
  }
  SmartObjStackRefBase<tagCLS>::operator=(&v39, *((_QWORD *)a1 + 17));
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)v39 + 8LL) + 8LL) < 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v39 + 8LL) + 8LL) & 0x40) != 0 )
  {
    v33 = 0;
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
    {
      v33 = v7 == 1;
    }
    if ( (IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v39 + 8LL) + 8LL) & 0x40) != 0 || v7 != 1)
      && !v33 )
    {
      v11 = -2143420411;
      goto LABEL_18;
    }
  }
  v11 = CreateOrGetRedirectionBitmap(a1, 0, 0, (__int64 *)&v44);
  if ( v11 >= 0 )
  {
    v12 = v44;
    if ( !(unsigned int)SetRedirectionBitmap((void **)a1, (Gre::Base *)v44, 0) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v12, 0);
      v11 = -1073741801;
      goto LABEL_18;
    }
    SetOrClrWF(1, a1, 0xB20u, 1);
    v13 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((Gre::Base **)a1, v13);
    if ( v7 == 2 )
    {
      IncrementCompositedCount((__int64)a1, v14);
    }
    else if ( v7 == 1 )
    {
      v15 = (_QWORD *)*((_QWORD *)a1 + 5);
      v16 = (const struct tagRECT *)(v15 + 11);
      v17 = v15[11] - v15[13];
      if ( !v17 )
      {
        v17 = v15[12] - v15[14];
      }
      if ( (v17 || v15[21]) && !IsRectEmptyInl(v16) )
      {
        v43 = 0;
        LOBYTE(v17) = 1;
        SpriteFillBrush = (HBRUSH)GetSpriteFillBrush(a1, v17, &v43);
        v23 = *(__m128i *)(*((_QWORD *)a1 + 5) + 88LL);
        v24 = _mm_cvtsi128_si32(v23);
        v38.bottom = v23.m128i_i32[3] - v23.m128i_i32[1];
        v38.top = 0;
        v38.right = v23.m128i_i32[2] - v24;
        v38.left = 0;
        v25 = W32GetUserSessionState(0LL, (unsigned int)-v24);
        v26 = GreSelectBitmap(*(_QWORD *)(v25 + 44440), (__int64)v12);
        v29 = W32GetUserSessionState(v28, v27);
        FillRect(*(HDC *)(v29 + 44440), &v38, SpriteFillBrush);
        if ( v43 )
        {
          GreDeleteObject((__int64)SpriteFillBrush);
        }
        v32 = W32GetUserSessionState(v31, v30);
        GreSelectBitmap(*(_QWORD *)(v32 + 44440), v26);
        v5 = 1;
      }
      v18 = W32GetUserSessionState(v16, v17);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(v18 + 44480) + 48LL), a1, (__int64)v12, v5);
    }
    RedirectDCEs((__int64)a1, v14);
    goto LABEL_14;
  }
LABEL_18:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v39, v10);
  return (unsigned int)v11;
}
