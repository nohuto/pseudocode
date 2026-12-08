/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@AEBV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ComputeOcclusionErrorThresholdForView@SnapRectHelpers@@YAHPEAUIApplicationView@@@Z
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SnapLayoutHelpers::IsUnoccluded(
        struct IUnknown *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IApplicationView *a4)
{
  int v8; // ebx
  bool v9; // di
  unsigned int i; // esi
  bool v11; // zf
  __int64 (__fastcall *v12)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **); // rbx
  __int64 *v13; // r9
  int v14; // eax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // rdx
  struct IApplicationView *v20; // rdx
  LONG v21; // ebx
  struct IUnknown *v22; // rcx
  struct IUnknown *v23; // rcx
  struct IUnknown *v24; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-31h] BYREF
  int v26; // [rsp+3Ch] [rbp-2Dh] BYREF
  RECT rcSrc1; // [rsp+40h] [rbp-29h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-19h] BYREF
  RECT rcSrc2; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *(_BYTE *)a4 = 0;
  rcSrc2 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, RECT *))this->lpVtbl[5].AddRef)(this, &rcSrc2);
  if ( v8 < 0 )
  {
    v19 = 245LL;
  }
  else
  {
    v25 = 0;
    v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v25);
    if ( v8 >= 0 )
    {
      v9 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= v25 )
        {
          goto LABEL_14;
        }
        v11 = !v9;
        if ( v9 )
        {
          goto LABEL_15;
        }
        v24 = 0LL;
        v12 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
        v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>((struct IUnknown *)&v24);
        if ( v12 == CEnumerableObjectCollection::GetAt )
        {
          v14 = CEnumerableObjectCollection::GetAt(a2, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)v13);
        }
        else
        {
          v14 = v12(a2, i, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, (void **)v13);
        }
        v8 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            254LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
            (const char *)(unsigned int)v14);
          v23 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            ((void (__fastcall *)(struct IUnknown *))v23->lpVtbl->Release)(v23);
          }
          return (unsigned int)v8;
        }
        if ( (unsigned int)SHIsSameObject(v24, this) )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
LABEL_14:
          v11 = !v9;
LABEL_15:
          *(_BYTE *)a4 = v11;
          return 0LL;
        }
        if ( !(unsigned int)SHIsSameObject(v24, a3) )
        {
          rcSrc1 = 0LL;
          v26 = 0;
          v15 = ((__int64 (__fastcall *)(struct IUnknown *, RECT *))v24->lpVtbl[5].AddRef)(v24, &rcSrc1);
          v16 = retaddr;
          if ( v15 < 0 )
          {
            v17 = 269LL;
LABEL_13:
            wil::details::in1diag3::_Log_Hr(
              v16,
              v17,
              (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
              (const char *)(unsigned int)v15);
            goto LABEL_26;
          }
          v15 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v24->lpVtbl[3].Release)(v24, &v26);
          v16 = retaddr;
          if ( v15 < 0 )
          {
            v17 = 270LL;
            goto LABEL_13;
          }
          v9 = 0;
          if ( v26 )
          {
            if ( rcSrc1.left < rcSrc1.right && rcSrc1.top < rcSrc1.bottom )
            {
              v21 = SnapRectHelpers::ComputeOcclusionErrorThresholdForView((SnapRectHelpers *)v24, v20);
              rcDst = 0LL;
              if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
              {
                if ( rcDst.right - rcDst.left > v21 && rcDst.bottom - rcDst.top > v21 )
                {
                  v9 = 1;
                }
              }
            }
          }
        }
LABEL_26:
        v22 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
        }
      }
    }
    v19 = 249LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
    (const char *)(unsigned int)v8);
  return (unsigned int)v8;
}
