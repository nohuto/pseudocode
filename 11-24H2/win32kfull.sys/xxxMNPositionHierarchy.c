/*
 * XREFs of ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 * Callers:
 *     xxxMenuWindowProc
 *     xxxMNOpenHierarchy
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetMenuRightAlignHint@@YA_NXZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDpiMetricsForCurrentThread
 *     MNGetpItemFromIndex
 *     xxxSendMinRectMessages
 */

__int64 __fastcall xxxMNPositionHierarchy(__int64 **a1, __int64 a2, int a3, int a4, LONG *a5, int *a6, __int64 a7)
{
  __int64 *v10; // rax
  bool v11; // zf
  __int64 *v12; // rax
  unsigned int v13; // r12d
  __int64 v14; // rcx
  _DWORD *v15; // rax
  char v16; // bl
  char v17; // bl
  int v18; // esi
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rcx
  bool v23; // di
  int v24; // eax
  LONG left; // edi
  int v26; // edx
  __int64 v27; // rax
  __int64 *v28; // rdx
  __int64 v29; // rsi
  int v30; // esi
  int v31; // ebx
  struct tagMONITOR *v32; // rax
  __int64 *v33; // rdx
  __int64 v34; // rbx
  int v35; // esi
  LONG top; // ebx
  UINT DpiForSystem; // eax
  _QWORD *v38; // rcx
  tagRECT v40; // [rsp+20h] [rbp-61h] BYREF
  int v41; // [rsp+30h] [rbp-51h]
  int v42; // [rsp+34h] [rbp-4Dh]
  int v43; // [rsp+38h] [rbp-49h]
  __int64 v44; // [rsp+40h] [rbp-41h]
  __int64 v45; // [rsp+48h] [rbp-39h]
  LONG *v46; // [rsp+50h] [rbp-31h]
  int *v47; // [rsp+58h] [rbp-29h]
  __int64 v48; // [rsp+60h] [rbp-21h]
  __int64 v49[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v50; // [rsp+78h] [rbp-9h] BYREF

  v46 = a5;
  v47 = a6;
  v48 = a7;
  v10 = *a1;
  v45 = a2;
  v40 = 0LL;
  v11 = (*(_DWORD *)*v10 & 1) == 0;
  v12 = *a1;
  if ( !v11 )
  {
    v13 = 4;
    v14 = *(_QWORD *)(*(_QWORD *)(*v12 + 16) + 40LL);
    v15 = *(_DWORD **)a2;
    v16 = *(_BYTE *)(v14 + 31);
    v50 = 0LL;
    v17 = v16 & 0x20;
    v18 = v15[16];
    v42 = v15[17];
    LODWORD(v14) = v15[18];
    v43 = v15[19];
    v19 = *a1;
    v41 = v14;
    v20 = *(_QWORD *)(*(_QWORD *)(*v19 + 16) + 40LL);
    v21 = *a1;
    v50 = *(_OWORD *)(v20 + 88);
    v22 = *v21;
    v23 = 1;
    if ( *(_QWORD *)(*v21 + 40) )
    {
      v22 = *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL);
      if ( (*(_DWORD *)(v22 + 40) & 0x20) != 0 )
      {
        v23 = 0;
      }
    }
    if ( v17 && IsTrayWindow(*(_QWORD **)(**a1 + 16), 1) )
    {
      xxxSendMinRectMessages(*(unsigned __int64 **)(**a1 + 16), (ULONG_PTR *)&v50);
    }
    if ( GetMenuRightAlignHint(v22) || !v23 )
    {
      *(_DWORD *)**a1 |= 0x10u;
      if ( !v17 )
      {
        v26 = v41;
        v24 = v50;
        left = v50 + v41 + v18 - a3;
        goto LABEL_16;
      }
      left = DWORD2(v50) - a3;
    }
    else
    {
      v24 = v50;
      left = v50;
      if ( !v17 )
      {
        v26 = v41;
        left = v18 + v50;
LABEL_16:
        LODWORD(v50) = v18 + v24;
        DWORD2(v50) = v26 + v18 + v24;
        DWORD1(v50) += v42;
        HIDWORD(v50) = DWORD1(v50) + v43;
      }
    }
    v27 = MonitorFromRect((__int64)&v50, 1u, 0);
    v28 = *a1;
    v29 = v27;
    v44 = v27;
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v49, *v28);
    MNGetPopupBoundsRect(v49, v29, &v40, 0);
    if ( v17 )
    {
      v30 = DWORD1(v50) - a4;
      if ( DWORD1(v50) - a4 < v40.top )
      {
        v30 = HIDWORD(v50);
      }
    }
    else
    {
      v30 = HIDWORD(v50);
    }
    if ( left >= v40.right - a3 )
    {
      left = v40.right - a3;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
    {
      left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL)
           - left
           - a3
           + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 96LL);
      if ( left >= v40.right - a3 )
      {
        left = v40.right - a3;
      }
    }
    goto LABEL_36;
  }
  v13 = 1;
  left = *(_DWORD *)(*(_QWORD *)a2 + 64LL)
       + *(_DWORD *)(*(_QWORD *)a2 + 72LL)
       + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v12 + 16) + 40LL) + 88LL);
  v30 = *(_DWORD *)(*(_QWORD *)a2 + 68LL) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 92LL);
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 124LL) & 3) != 0 )
  {
    v31 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(
                                   *(_QWORD *)(**a1 + 40),
                                   *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 116LL))
                    + 68LL);
    v30 += *(_DWORD *)(GetDpiMetricsForCurrentThread() + 36) - v31;
  }
  v32 = _MonitorFromWindowInternal(*(struct tagWND **)(**a1 + 16), 1u, 0);
  v33 = *a1;
  v34 = (__int64)v32;
  v44 = (__int64)v32;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v49, *v33);
  MNGetPopupBoundsRect(v49, v34, &v40, 0);
  if ( ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0) != ((*(_DWORD *)**a1 & 0x10) != 0)
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3 >= v40.left )
  {
    left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
    v13 = 2;
  }
  if ( left + a3 > v40.right )
  {
    v13 = 2;
    left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
  {
    v13 ^= 3u;
  }
LABEL_36:
  if ( v30 + a4 <= v40.bottom )
  {
    top = v40.top;
  }
  else
  {
    v35 = v30 - a4;
    top = v40.top;
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      DpiForSystem = GetDpiForSystem();
      v30 = v35 - GetDpiDependentMetric(26, DpiForSystem);
      if ( v30 < top )
      {
LABEL_43:
        v30 = v40.bottom - a4;
        goto LABEL_45;
      }
      v13 = 8;
    }
    else
    {
      v30 = *(_DWORD *)(*(_QWORD *)v45 + 76LL) + 6 + v35;
    }
    if ( v30 < top || v30 + a4 > v40.bottom )
    {
      goto LABEL_43;
    }
  }
LABEL_45:
  if ( left <= v40.left )
  {
    left = v40.left;
  }
  v38 = (_QWORD *)v48;
  if ( v30 <= top )
  {
    v30 = top;
  }
  *v46 = left;
  *v47 = v30;
  if ( v38 )
  {
    *v38 = v44;
  }
  return v13;
}
