/*
 * XREFs of xxxMNFindWindowFromPoint
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNDismissIfOffMenu
 *     xxxMNMouseMove
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?MNItemHitTest@@YAIPEAUtagMENU@@PEAUtagWND@@UtagPOINT@@@Z
 *     __security_check_cookie
 *     _HasCaptionIcon
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     HMValidateHandleNoSecure
 *     IsMFMWFPWindow
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMNFindWindowFromPoint(__int64 **a1, _DWORD *a2, int a3)
{
  LONG v3; // edi
  __int16 v4; // bx
  __int64 v7; // rcx
  __int64 v8; // rbp
  int v9; // eax
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  LONG v17; // r15d
  int v18; // r12d
  __int64 v19; // rcx
  int v20; // edx
  unsigned int WindowDpiLastNotify; // r14d
  int DpiDependentMetric; // edi
  int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // r9
  int WindowBordersForDpi; // eax
  __int64 v27; // r8
  int v28; // r11d
  LONG v29; // r9d
  int v30; // ecx
  int v31; // edi
  int v32; // edx
  __int64 v33; // rax
  int v34; // [rsp+50h] [rbp-58h]
  POINT pta; // [rsp+58h] [rbp-50h]
  POINT pt; // [rsp+58h] [rbp-50h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-48h] BYREF

  v3 = SHIWORD(a3);
  *a2 = 0;
  v4 = a3;
  v34 = 0;
  if ( *(_QWORD *)(**a1 + 24) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, *(_QWORD *)(**a1 + 24));
    v8 = xxxSendTransformableMessageTimeout(*(struct tagWND **)(**a1 + 24), 0x1EBu, 0, 0, 0LL, 1, 1);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    LOBYTE(v12) = IsMFMWFPWindow(v8);
    if ( v12 )
    {
      v14 = HMValidateHandleNoSecure(v13, 1);
      v8 = v14;
      if ( v14 )
      {
        v15 = safe_cast_fnid_to_PMENUWND(v14);
        if ( v15 )
        {
          v16 = *(_QWORD *)(v15 + 8);
          if ( v16 )
          {
            if ( *(_QWORD *)(v16 + 40) )
            {
              goto LABEL_5;
            }
          }
        }
        return 0LL;
      }
    }
    else if ( v8 )
    {
      goto LABEL_5;
    }
  }
  v7 = **a1;
  if ( (*(_DWORD *)v7 & 1) == 0 )
  {
    v8 = *(_QWORD *)(v7 + 16);
    pta.x = v4;
    pta.y = v3;
    if ( PtInRect((const RECT *)(*(_QWORD *)(v8 + 40) + 88LL), pta) )
    {
      goto LABEL_4;
    }
    return 0LL;
  }
  v8 = *(_QWORD *)(v7 + 8);
  if ( !v8 )
  {
    return 0LL;
  }
  v17 = v3;
  v18 = v4;
  pt.x = v4;
  pt.y = v3;
  if ( (*(_DWORD *)**a1 & 4) == 0 )
  {
    if ( !*(_QWORD *)(**a1 + 8) || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 8) + 40LL) + 31LL) & 0x20) == 0 )
    {
LABEL_4:
      pt.x = v4;
      pt.y = v3;
      v34 = MNItemHitTest(*(struct tagMENU **)(**a1 + 40), (struct tagWND *)v8, pt);
      if ( (*(_DWORD *)**a1 & 1) == 0 )
      {
LABEL_5:
        v9 = v34;
LABEL_6:
        *a2 = v9;
        return v8;
      }
      v9 = v34;
      if ( v34 != -1 )
      {
        v8 = 0xFFFFFFFFLL;
        goto LABEL_6;
      }
      if ( !*(_QWORD *)(**a1 + 48) )
      {
        return 0LL;
      }
      goto LABEL_23;
    }
    return 0LL;
  }
  if ( !(unsigned int)HasCaptionIcon(v8) )
  {
    return 0LL;
  }
  v19 = *(_QWORD *)(v8 + 40);
  if ( (*(_BYTE *)(v19 + 31) & 0x20) != 0 )
  {
    if ( !PtInRect((const RECT *)(v19 + 88), pt) )
    {
      return 0LL;
    }
  }
  else
  {
    v20 = *(_DWORD *)(v19 + 288) & 0xF;
    if ( v20 == 3 )
    {
      WindowDpiLastNotify = (*(_DWORD *)(v19 + 288) >> 8) & 0x1FF;
    }
    else if ( (*(_DWORD *)(v19 + 232) & 0x400) != 0 )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify(v8);
    }
    else if ( !v20
           && (v33 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v33 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) + 272LL);
    }
    DpiDependentMetric = GetDpiDependentMetric(12, WindowDpiLastNotify);
    v23 = GetDpiDependentMetric(13, WindowDpiLastNotify);
    WindowBordersForDpi = GetWindowBordersForDpi(
                            *(_DWORD *)(*(_QWORD *)(v8 + 40) + 28LL),
                            *(unsigned int *)(*(_QWORD *)(v8 + 40) + 24LL),
                            v24,
                            v25,
                            WindowDpiLastNotify);
    v27 = *(_QWORD *)(v8 + 40);
    v28 = *(_DWORD *)(v27 + 88);
    v29 = WindowBordersForDpi + *(_DWORD *)(v27 + 92);
    v30 = v28 + WindowBordersForDpi;
    v31 = v28 + WindowBordersForDpi + DpiDependentMetric;
    v32 = v31;
    if ( (*(_BYTE *)(v27 + 26) & 0x40) != 0 )
    {
      v32 = *(_DWORD *)(v27 + 96) - WindowBordersForDpi;
      v30 = v28 + *(_DWORD *)(v27 + 96) - v31;
    }
    if ( v18 >= v32 || v17 < v29 || v17 >= v23 + v29 || v18 < v30 )
    {
      if ( *(_QWORD *)(**a1 + 48) )
      {
LABEL_23:
        v9 = MNItemHitTest(*(struct tagMENU **)(**a1 + 48), (struct tagWND *)v8, pt);
        if ( v9 != -1 )
        {
          v8 = 4294967291LL;
          goto LABEL_6;
        }
        return 0LL;
      }
      return 0LL;
    }
    *a2 = 0;
  }
  return 0xFFFFFFFFLL;
}
