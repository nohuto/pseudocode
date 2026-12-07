/*
 * XREFs of ?GetSizeConstraintsForDpi@CWinRTApplicationView@@UEAAJIPEAUtagSIZE@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIApplicationManagerViewPosition@@@?$ComPtr@UIImmersiveApplicationPresentation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIApplicationManagerViewPosition@@@WRL@Microsoft@@@Details@12@@Z
 *     ?AdjustSizeForChrome@CWinRTApplicationView@@AEAAJPEAUtagSIZE@@I@Z
 *     ?GetWindowSizeConverter@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIWindowSizeConversionLogicalClientToWindow@@@WRL@Microsoft@@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_45f761d2d247477984b20cf6ec7ae807___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWinRTApplicationView::GetSizeConstraintsForDpi(
        CWinRTApplicationView *this,
        unsigned int a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4)
{
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rdi
  unsigned int v10; // ebx
  struct tagSIZE v11; // rcx
  int v13; // eax
  struct tagSIZE v14; // rcx
  struct tagSIZE v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // ecx
  int cy; // r8d
  struct tagSIZE v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  LONG v26; // eax
  LONG v27; // eax
  LONG cx; // eax
  LONG v29; // eax
  __int64 v30; // rdx
  int v31; // r8d
  int v32; // r9d
  struct tagSIZE v33; // rax
  LONG v34; // eax
  LONG v35; // eax
  LONG v36; // eax
  LONG v37; // eax
  struct tagSIZE v38; // [rsp+40h] [rbp-30h] BYREF
  __int64 v39; // [rsp+48h] [rbp-28h] BYREF
  __int64 v40; // [rsp+50h] [rbp-20h] BYREF
  struct tagSIZE v41; // [rsp+58h] [rbp-18h] BYREF
  int v42[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v43; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct tagSIZE v45; // [rsp+A0h] [rbp+30h] BYREF

  v8 = (RTL_SRWLOCK *)((char *)this + 48);
  AcquireSRWLockShared((PSRWLOCK)this + 6);
  if ( *((_QWORD *)this + 29) )
  {
    v9 = *((_QWORD *)this + 29);
  }
  else
  {
    v9 = *(_QWORD *)((char *)this + 220);
  }
  if ( v8 )
  {
    ReleaseSRWLockShared(v8);
  }
  v41 = 0LL;
  v39 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v40 = 0LL;
  v45 = 0LL;
  GlobalsUtility::CGlobals_ApplicationViewManagement::CGlobals_::Get__lambda_45f761d2d247477984b20cf6ec7ae807___((__int64 *)&v45);
  if ( !*(_QWORD *)&v45 )
  {
    v10 = -2147024884;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      193LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)0x8007000CLL);
    v11 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v11 + 16LL))(v11);
    }
    goto LABEL_8;
  }
  v38 = 0LL;
  v13 = Microsoft::WRL::ComPtr<IImmersiveApplicationPresentation>::As<IApplicationManagerViewPosition>(
          (__int64 (__fastcall ****)(__int64, GUID *, __int64 *))&v45,
          (__int64 *)&v38);
  v10 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v13);
    v14 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v14 + 16LL))(v14);
    }
    v15 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(struct tagSIZE))(**(_QWORD **)&v15 + 16LL))(v15);
    }
    goto LABEL_8;
  }
  v23 = (*(__int64 (__fastcall **)(struct tagSIZE, _QWORD, struct tagSIZE *, __int64 *, int *, __int64 *))(**(_QWORD **)&v38 + 40LL))(
          v38,
          *((_QWORD *)this + 26),
          &v41,
          &v39,
          v42,
          &v40);
  v10 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      197LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)(unsigned int)v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      434LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
      (const char *)v10);
    return v10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  ApplicationViewManagement::CGlobals::GetWindowSizeConverter(&v43);
  v16 = v43;
  if ( !a3 )
  {
    goto LABEL_48;
  }
  v17 = v39;
  v18 = HIDWORD(v39);
  cy = v41.cy;
  v20 = v41;
  if ( (v41.cx <= 0 || v41.cy <= 0) && ((int)v39 <= 0 || SHIDWORD(v39) <= 0) )
  {
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, CWinRTApplicationView *, struct tagSIZE *))(*(_QWORD *)v43 + 40LL))(
            v43,
            v9,
            a2,
            this,
            a3);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        462LL,
        (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
        (const char *)(unsigned int)v21);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v22;
    }
    goto LABEL_48;
  }
  *a3 = 0LL;
  if ( v20.cx <= 0 || cy <= 0 )
  {
LABEL_37:
    if ( (int)v17 > 0 && v18 > 0 )
    {
      v45 = 0LL;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, CWinRTApplicationView *, struct tagSIZE *))(*(_QWORD *)v16 + 40LL))(
              v16,
              v17,
              a2,
              this,
              &v45);
      v22 = v24;
      if ( v24 < 0 )
      {
        v25 = 455LL;
        goto LABEL_42;
      }
      cx = v45.cx;
      if ( a3->cx > v45.cx )
      {
        cx = a3->cx;
      }
      a3->cx = cx;
      v29 = v45.cy;
      if ( a3->cy > v45.cy )
      {
        v29 = a3->cy;
      }
      a3->cy = v29;
    }
LABEL_48:
    if ( a4 )
    {
      v30 = v40;
      v31 = HIDWORD(v40);
      v32 = v42[1];
      v33 = *(struct tagSIZE *)v42;
      if ( (v42[0] <= 0 || v42[1] <= 0) && ((int)v40 <= 0 || SHIDWORD(v40) <= 0) )
      {
        v38.cx = GetSystemMetrics(59);
        v38.cy = GetSystemMetrics(60);
        *a4 = v38;
      }
      else
      {
        v38 = (struct tagSIZE)0x7FFFFFFF7FFFFFFFLL;
        *a4 = (struct tagSIZE)0x7FFFFFFF7FFFFFFFLL;
        if ( v33.cx > 0 && v32 > 0 )
        {
          v38 = v33;
          v24 = CWinRTApplicationView::AdjustSizeForChrome(this, &v38, a2);
          v22 = v24;
          if ( v24 < 0 )
          {
            v25 = 475LL;
            goto LABEL_42;
          }
          v34 = v38.cx;
          if ( a4->cx < v38.cx )
          {
            v34 = a4->cx;
          }
          a4->cx = v34;
          v35 = v38.cy;
          if ( a4->cy < v38.cy )
          {
            v35 = a4->cy;
          }
          a4->cy = v35;
          v30 = v40;
          v31 = HIDWORD(v40);
        }
        if ( (int)v30 > 0 && v31 > 0 )
        {
          v38 = 0LL;
          v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, CWinRTApplicationView *, struct tagSIZE *))(*(_QWORD *)v16 + 40LL))(
                  v16,
                  v30,
                  a2,
                  this,
                  &v38);
          v22 = v24;
          if ( v24 < 0 )
          {
            v25 = 483LL;
            goto LABEL_42;
          }
          v36 = v38.cx;
          if ( a4->cx < v38.cx )
          {
            v36 = a4->cx;
          }
          a4->cx = v36;
          v37 = v38.cy;
          if ( a4->cy < v38.cy )
          {
            v37 = a4->cy;
          }
          a4->cy = v37;
        }
      }
    }
    v22 = 0;
    goto LABEL_72;
  }
  v45 = v20;
  v24 = CWinRTApplicationView::AdjustSizeForChrome(this, &v45, a2);
  v22 = v24;
  if ( v24 >= 0 )
  {
    v26 = v45.cx;
    if ( a3->cx > v45.cx )
    {
      v26 = a3->cx;
    }
    a3->cx = v26;
    v27 = v45.cy;
    if ( a3->cy > v45.cy )
    {
      v27 = a3->cy;
    }
    a3->cy = v27;
    v17 = v39;
    v18 = HIDWORD(v39);
    goto LABEL_37;
  }
  v25 = 447LL;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v25,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\winrtappview.cpp",
    (const char *)(unsigned int)v24);
LABEL_72:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  return v22;
}
