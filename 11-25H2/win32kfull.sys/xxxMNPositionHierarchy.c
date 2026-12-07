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
  __int64 *v11; // rax
  __int64 v12; // rdx
  bool v13; // zf
  __int64 *v14; // rax
  unsigned int v15; // r12d
  __int64 v16; // rcx
  _DWORD *v17; // rax
  char v18; // bl
  char v19; // bl
  int v20; // esi
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  bool v25; // di
  int v26; // eax
  LONG left; // edi
  int v28; // edx
  __int64 v29; // rax
  __int64 *v30; // rdx
  __int64 v31; // rsi
  int v32; // esi
  int v33; // ebx
  struct tagMONITOR *v34; // rax
  __int64 *v35; // rdx
  __int64 v36; // rbx
  int v37; // esi
  LONG top; // ebx
  UINT DpiForSystem; // eax
  _QWORD *v40; // rcx
  tagRECT v42; // [rsp+20h] [rbp-61h] BYREF
  int v43; // [rsp+30h] [rbp-51h]
  int v44; // [rsp+34h] [rbp-4Dh]
  int v45; // [rsp+38h] [rbp-49h]
  __int64 v46; // [rsp+40h] [rbp-41h]
  __int64 v47; // [rsp+48h] [rbp-39h]
  LONG *v48; // [rsp+50h] [rbp-31h]
  int *v49; // [rsp+58h] [rbp-29h]
  __int64 v50; // [rsp+60h] [rbp-21h]
  __int64 v51[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v52; // [rsp+78h] [rbp-9h] BYREF

  v48 = a5;
  v49 = a6;
  v50 = a7;
  v11 = *a1;
  v47 = a2;
  v12 = 1LL;
  v42 = 0LL;
  v13 = (*(_DWORD *)*v11 & 1) == 0;
  v14 = *a1;
  if ( !v13 )
  {
    v15 = 4;
    v16 = *(_QWORD *)(*(_QWORD *)(*v14 + 16) + 40LL);
    v17 = *(_DWORD **)a2;
    v18 = *(_BYTE *)(v16 + 31);
    v52 = 0LL;
    v19 = v18 & 0x20;
    v20 = v17[16];
    v44 = v17[17];
    LODWORD(v16) = v17[18];
    v45 = v17[19];
    v21 = *a1;
    v43 = v16;
    v22 = *(_QWORD *)(*(_QWORD *)(*v21 + 16) + 40LL);
    v23 = *a1;
    v52 = *(_OWORD *)(v22 + 88);
    v24 = *v23;
    v25 = 1;
    if ( *(_QWORD *)(*v23 + 40) )
    {
      v24 = *(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL);
      if ( (*(_DWORD *)(v24 + 40) & 0x20) != 0 )
      {
        v25 = 0;
      }
    }
    if ( v19 && IsTrayWindow(*(_QWORD **)(**a1 + 16), 1) )
    {
      xxxSendMinRectMessages(*(__int64 **)(**a1 + 16), (__int64)&v52);
    }
    if ( GetMenuRightAlignHint(v24, v12) || !v25 )
    {
      *(_DWORD *)**a1 |= 0x10u;
      if ( !v19 )
      {
        v28 = v43;
        v26 = v52;
        left = v52 + v43 + v20 - a3;
        goto LABEL_16;
      }
      left = DWORD2(v52) - a3;
    }
    else
    {
      v26 = v52;
      left = v52;
      if ( !v19 )
      {
        v28 = v43;
        left = v20 + v52;
LABEL_16:
        LODWORD(v52) = v20 + v26;
        DWORD2(v52) = v28 + v20 + v26;
        DWORD1(v52) += v44;
        HIDWORD(v52) = DWORD1(v52) + v45;
      }
    }
    v29 = MonitorFromRect((__int64)&v52, 1u, 0);
    v30 = *a1;
    v31 = v29;
    v46 = v29;
    SmartObjStackRefBase<tagPOPUPMENU>::Init(v51, *v30);
    MNGetPopupBoundsRect(v51, v31, &v42, 0);
    if ( v19 )
    {
      v32 = DWORD1(v52) - a4;
      if ( DWORD1(v52) - a4 < v42.top )
      {
        v32 = HIDWORD(v52);
      }
    }
    else
    {
      v32 = HIDWORD(v52);
    }
    if ( left >= v42.right - a3 )
    {
      left = v42.right - a3;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
    {
      left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL)
           - left
           - a3
           + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 96LL);
      if ( left >= v42.right - a3 )
      {
        left = v42.right - a3;
      }
    }
    goto LABEL_36;
  }
  v15 = 1;
  left = *(_DWORD *)(*(_QWORD *)a2 + 64LL)
       + *(_DWORD *)(*(_QWORD *)a2 + 72LL)
       + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*v14 + 16) + 40LL) + 88LL);
  v32 = *(_DWORD *)(*(_QWORD *)a2 + 68LL) + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 92LL);
  if ( (*(_DWORD *)(*(_QWORD *)(**a1 + 40) + 124LL) & 3) != 0 )
  {
    v33 = *(_DWORD *)(*(_QWORD *)MNGetpItemFromIndex(
                                   *(_QWORD *)(**a1 + 40),
                                   *(_DWORD *)(*(_QWORD *)(**a1 + 40) + 116LL))
                    + 68LL);
    v32 += *(_DWORD *)(GetDpiMetricsForCurrentThread() + 36) - v33;
  }
  v34 = _MonitorFromWindowInternal(*(struct tagWND **)(**a1 + 16), 1u, 0);
  v35 = *a1;
  v36 = (__int64)v34;
  v46 = (__int64)v34;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v51, *v35);
  MNGetPopupBoundsRect(v51, v36, &v42, 0);
  if ( ((*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0) != ((*(_DWORD *)**a1 & 0x10) != 0)
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3 >= v42.left )
  {
    left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
    v15 = 2;
  }
  if ( left + a3 > v42.right )
  {
    v15 = 2;
    left = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 88LL) - a3 + 3;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(**a1 + 16) + 40LL) + 26LL) & 0x40) != 0 )
  {
    v15 ^= 3u;
  }
LABEL_36:
  if ( v32 + a4 <= v42.bottom )
  {
    top = v42.top;
  }
  else
  {
    v37 = v32 - a4;
    top = v42.top;
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      DpiForSystem = GetDpiForSystem();
      v32 = v37 - GetDpiDependentMetric(26, DpiForSystem);
      if ( v32 < top )
      {
LABEL_43:
        v32 = v42.bottom - a4;
        goto LABEL_45;
      }
      v15 = 8;
    }
    else
    {
      v32 = *(_DWORD *)(*(_QWORD *)v47 + 76LL) + 6 + v37;
    }
    if ( v32 < top || v32 + a4 > v42.bottom )
    {
      goto LABEL_43;
    }
  }
LABEL_45:
  if ( left <= v42.left )
  {
    left = v42.left;
  }
  v40 = (_QWORD *)v50;
  if ( v32 <= top )
  {
    v32 = top;
  }
  *v48 = left;
  *v49 = v32;
  if ( v40 )
  {
    *v40 = v46;
  }
  return v15;
}
