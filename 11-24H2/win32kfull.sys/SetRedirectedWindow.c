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
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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

__int64 __fastcall SetRedirectedWindow(struct tagWND *a1, __int64 a2)
{
  int v2; // r14d
  struct tagTHREADINFO *v4; // rax
  int v5; // r12d
  int v6; // r15d
  unsigned int v7; // r14d
  AtomicExecutionCheck *v8; // rcx
  __int64 v9; // rdx
  int v10; // ebx
  HBITMAP v11; // rbx
  _QWORD *v12; // rax
  _QWORD *v13; // r8
  const struct tagRECT *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  __int64 v20; // rax
  __int64 Prop; // rax
  HBRUSH SpriteFillBrush; // r12
  __m128i v24; // xmm0
  __int64 v25; // rax
  __int64 v26; // r13
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  BOOL v31; // ebx
  __int64 RedirectionBitmap; // rbx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  RECT v35; // [rsp+20h] [rbp-20h] BYREF
  __int64 v36; // [rsp+30h] [rbp-10h] BYREF
  __int64 v37; // [rsp+38h] [rbp-8h] BYREF
  bool v38; // [rsp+88h] [rbp+48h] BYREF
  HBITMAP v39; // [rsp+90h] [rbp+50h] BYREF

  v39 = 0LL;
  v2 = a2;
  v4 = PtiCurrent((__int64)a1, a2);
  v36 = gSmartObjNullRef;
  v5 = 0;
  v6 = v2 & 0x10;
  v7 = v2 & 0xFFFFFFEF;
  v37 = *((_QWORD *)v4 + 221);
  *((_QWORD *)v4 + 221) = &v37;
  if ( GetRedirectionBitmap((__int64)a1) )
  {
    if ( v7 == 1 )
    {
      RedirectionBitmap = GetRedirectionBitmap((__int64)a1);
      UserSessionState = W32GetUserSessionState(v33);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), a1, RedirectionBitmap, 0);
    }
LABEL_14:
    if ( !v6 )
    {
      AtomicExecutionCheck::EnforceConsistency(v8);
      CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v18, v17);
      ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
      xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
      --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    }
    v20 = W32GetUserSessionState(v8);
    Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v20 + 42558), 1u);
    *(_DWORD *)(Prop + 32) |= v7;
    v10 = 0;
    goto LABEL_17;
  }
  SmartObjStackRefBase<tagCLS>::operator=(&v36, *((_QWORD *)a1 + 17));
  if ( *(char *)(*(_QWORD *)(*(_QWORD *)v36 + 8LL) + 8LL) < 0
    || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v36 + 8LL) + 8LL) & 0x40) != 0 )
  {
    v31 = 0;
    if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
    {
      v31 = v7 == 1;
    }
    if ( (IsTopLevelWindow((__int64)a1) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v36 + 8LL) + 8LL) & 0x40) != 0 || v7 != 1)
      && !v31 )
    {
      v10 = -2143420411;
      goto LABEL_17;
    }
  }
  v10 = CreateOrGetRedirectionBitmap(a1, 0, 0, (__int64 *)&v39);
  if ( v10 >= 0 )
  {
    v11 = v39;
    if ( !(unsigned int)SetRedirectionBitmap((void **)a1, (Gre::Base *)v39, 0) )
    {
      DeleteOrSetRedirectionBitmap((__int64)a1, (__int64)v11, 0);
      v10 = -1073741801;
      goto LABEL_17;
    }
    SetOrClrWF(1, a1, 0xB20u, 1);
    v12 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
    UpdateWindowSpriteMonitor((Gre::Base **)a1, v12);
    if ( v7 == 2 )
    {
      IncrementCompositedCount((__int64)a1);
    }
    else if ( v7 == 1 )
    {
      v13 = (_QWORD *)*((_QWORD *)a1 + 5);
      v14 = (const struct tagRECT *)(v13 + 11);
      v15 = v13[11] - v13[13];
      if ( !v15 )
      {
        v15 = v13[12] - v13[14];
      }
      if ( (v15 || v13[21]) && !IsRectEmptyInl(v14) )
      {
        v38 = 0;
        SpriteFillBrush = (HBRUSH)GetSpriteFillBrush(a1, 1, &v38);
        v24 = *(__m128i *)(*((_QWORD *)a1 + 5) + 88LL);
        v35.bottom = v24.m128i_i32[3] - v24.m128i_i32[1];
        v35.top = 0;
        v35.right = v24.m128i_i32[2] - _mm_cvtsi128_si32(v24);
        v35.left = 0;
        v25 = W32GetUserSessionState(0LL);
        v26 = GreSelectBitmap(*(_QWORD *)(v25 + 44440), (__int64)v11);
        v28 = W32GetUserSessionState(v27);
        FillRect(*(HDC *)(v28 + 44440), &v35, SpriteFillBrush);
        if ( v38 )
        {
          GreDeleteObject((__int64)SpriteFillBrush);
        }
        v30 = W32GetUserSessionState(v29);
        GreSelectBitmap(*(_QWORD *)(v30 + 44440), v26);
        v5 = 1;
      }
      v16 = W32GetUserSessionState(v14);
      HintSpriteShape(*(HDEV *)(*(_QWORD *)(v16 + 44480) + 48LL), a1, (__int64)v11, v5);
    }
    RedirectDCEs((__int64)a1);
    goto LABEL_14;
  }
LABEL_17:
  SmartObjStackRefBase<tagCLS>::~SmartObjStackRefBase<tagCLS>(&v36, v9);
  return (unsigned int)v10;
}
