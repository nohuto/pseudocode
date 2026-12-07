/*
 * XREFs of ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     FillRect
 *     GetStyleWindow
 *     GreWatchVisRgnChange
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRgn
 *     SetOrClrWF
 *     xxxCalcClientRect
 *     xxxDrawWindowFrame
 *     xxxInternalInvalidate
 */

void __fastcall xxxRedrawHungWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int64 v9; // rdi
  unsigned __int64 RectRgnIndirect; // rdi
  __int64 v11; // rcx
  HDC DCEx; // rax
  __int64 v13; // rcx
  Gre::Base *v14; // r14
  __int64 UserSessionState; // rax
  __int16 v16; // r8
  HDC v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rax
  const struct tagWND *i; // r14
  __int64 v26; // r8
  int v27; // eax
  int v28; // ebx
  DWORD v29; // r8d
  HDC v30; // r14
  __int64 v31; // r8
  RECT v32; // xmm0
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  int ObjectOwner; // edi
  __int64 v39; // rcx
  unsigned int BrushColor; // ebx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  HDC v44; // rdx
  __int64 v45; // rdx
  HRGN v46; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v47[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v48; // [rsp+30h] [rbp-40h]
  tagRECT rcDst; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-28h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-18h] BYREF

  rcSrc1 = 0LL;
  if ( *((_QWORD *)PtiCurrent((__int64)a1, a2) + 62) )
  {
    v5 = **(_QWORD **)(*((_QWORD *)PtiCurrent(v5, v4) + 62) + 8LL);
    if ( (*(_DWORD *)(v5 + 64) & 1) != 0 )
    {
      LODWORD(v46) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 2007);
    }
  }
  v8 = *((_QWORD *)a1 + 5);
  v9 = *(_QWORD *)(v8 + 136);
  if ( v9 && (*(_BYTE *)(v8 + 31) & 0x10) != 0 && (!a2 || !GetStyleWindow((__int64)a1, 2568)) )
  {
    if ( v9 <= 1 )
    {
      rcSrc1 = *(RECT *)(v8 + 88);
      RectRgnIndirect = GreCreateRectRgnIndirect((__int64)&rcSrc1);
      if ( !RectRgnIndirect )
      {
        RectRgnIndirect = 1LL;
      }
    }
    else
    {
      RectRgnIndirect = CreateEmptyRgn(v5, v4, v6, v7);
      if ( !RectRgnIndirect )
      {
LABEL_12:
        RectRgnIndirect = 1LL;
        goto LABEL_15;
      }
      if ( !(unsigned int)GreCombineRgn(RectRgnIndirect, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
      {
        GreDeleteObject(RectRgnIndirect);
        goto LABEL_12;
      }
    }
LABEL_15:
    if ( a2 && RectRgnIndirect != 1 && (unsigned int)GreCombineRgn(RectRgnIndirect, RectRgnIndirect, a2, 1LL) == 1 )
    {
      GreDeleteObject(RectRgnIndirect);
      return;
    }
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    if ( !IsInsideUserApiHook(v11) )
    {
      DCEx = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, 0x50481u);
      v13 = *((_QWORD *)a1 + 5);
      v14 = (Gre::Base *)DCEx;
      if ( (*(_BYTE *)(v13 + 16) & 0x40) == 0
        || (UserSessionState = W32GetUserSessionState(v13),
            v16 = 8193,
            *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)(UserSessionState + 20064)) )
      {
        v16 = 0x2000;
      }
      xxxDrawWindowFrame(a1, v14, v16);
      _ReleaseDC((HWND)v14, v17);
    }
    xxxInternalInvalidate(a1, (HRGN)RectRgnIndirect, 0x485u);
    rcSrc1 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
    xxxCalcClientRect(a1, &rcSrc1, 1);
    v19 = W32GetUserSessionState(v18);
    SetRectRgnIndirect(*(_QWORD *)(v19 + 50888), (__int64)&rcSrc1);
    if ( RectRgnIndirect > 1 )
    {
      v21 = W32GetUserSessionState(v20);
      v22 = GreCombineRgn(RectRgnIndirect, RectRgnIndirect, *(_QWORD *)(v21 + 50888), 1LL);
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          GreDeleteObject(RectRgnIndirect);
          RectRgnIndirect = 0LL;
LABEL_43:
          v29 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x8B;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) == 0 )
          {
            v29 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x83;
          }
          v30 = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, v29);
          GreWatchVisRgnChange((__int64)v30, 1);
          v31 = *((_QWORD *)a1 + 5);
          rcSrc1 = *(RECT *)(v31 + 88);
          v32 = rcSrc1;
          v33 = *(_DWORD *)(v31 + 92);
          v34 = -*(_DWORD *)(v31 + 88);
          rcSrc1.right -= *(_DWORD *)(v31 + 88);
          v35 = -v33;
          rcSrc1.bottom += v35;
          rcSrc1.top += v35;
          rcSrc1.left = v34 + _mm_cvtsi128_si32((__m128i)v32);
          v36 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
          v37 = *(_QWORD *)(v36 + 72);
          if ( v37 )
          {
            if ( v37 <= 0x1F )
            {
              v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36) + 21056) + 8 * v37 + 4688);
            }
          }
          else if ( (*(_BYTE *)(v31 + 18) & 1) != 0 )
          {
            v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36) + 21056) + 4816LL);
          }
          else
          {
            v37 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36) + 21056) + 4736LL);
          }
          ObjectOwner = GreGetObjectOwner(v37, 16LL);
          if ( ObjectOwner && ObjectOwner != (unsigned int)PsGetCurrentProcessId() )
          {
            BrushColor = GreGetBrushColor(v37);
            if ( BrushColor == -1 )
            {
              v41 = W32GetUserSessionState(v39);
              BrushColor = GreGetBrushColor(*(_QWORD *)(*(_QWORD *)(v41 + 21056) + 4736LL));
            }
            v42 = W32GetUserSessionState(v39);
            GreSetSolidBrush(*(_QWORD *)(v42 + 44232), BrushColor);
            v37 = *(_QWORD *)(W32GetUserSessionState(v43) + 44232);
          }
          FillRect(v30, &rcSrc1, (HBRUSH)v37);
          GreWatchVisRgnChange((__int64)v30, 0);
          _ReleaseDC((HWND)v30, v44);
          SetOrClrWF(1, a1, 0x108u, 1);
          SetOrClrWF(1, a1, 0x102u, 1);
          SetOrClrWF(1, a1, 0x120u, 1);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v45);
          return;
        }
      }
      else
      {
        GreDeleteObject(RectRgnIndirect);
        RectRgnIndirect = 1LL;
      }
    }
    v23 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v23 + 31) & 2) != 0 )
    {
      goto LABEL_43;
    }
    v24 = *(_QWORD *)(v23 + 136);
    rcDst = 0LL;
    if ( v24 != 1 )
    {
      if ( (unsigned int)GreGetRgnBox(v24, (__int64)&rcSrc1) )
      {
        goto LABEL_34;
      }
      v23 = *((_QWORD *)a1 + 5);
    }
    rcSrc1 = *(RECT *)(v23 + 88);
LABEL_34:
    for ( i = (const struct tagWND *)*((_QWORD *)a1 + 14); i; i = (const struct tagWND *)*((_QWORD *)i + 11) )
    {
      v26 = *((_QWORD *)i + 5);
      if ( (*(_BYTE *)(v26 + 31) & 0x10) != 0 && ((*(_BYTE *)(v26 + 20) & 4) != 0 || !*(_QWORD *)(v26 + 136)) )
      {
        if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(v26 + 88)) )
        {
          v46 = (HRGN)RectRgnIndirect;
          v27 = PhysicalToLogicalInPlaceRgn(i, (__int64 *)&v46);
          v47[0] = 0;
          v28 = v27;
          v48 = 0LL;
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v47);
          xxxInternalInvalidate(i, v46, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v47);
          if ( v28 )
          {
            GreDeleteObject((__int64)v46);
          }
        }
      }
    }
    goto LABEL_43;
  }
}
