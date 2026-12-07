/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CPinList@@QEAA@XZ
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPidlsFromTaskbarLayout
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::ApplyInPlaceTaskbarLayout(_QWORD *a1, unsigned int a2)
{
  int PidlsFromTaskbarLayout; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD *, __int64 *); // rbx
  int v7; // eax
  int PinSourceForPinnedItem; // eax
  int v10; // eax
  int v11; // eax
  const ITEMIDLIST **PidlOrAppID; // r14
  LPCITEMIDLIST *v13; // rbx
  LPCITEMIDLIST *v14; // r15
  const ITEMIDLIST *v15; // rsi
  const ITEMIDLIST **v16; // rax
  ITEMIDLIST **v17; // rbx
  ITEMIDLIST **v18; // rsi
  ITEMIDLIST *v19; // r14
  int v20; // eax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"TaskbarLayoutInPlaceActivity");
  v31[0] = (volatile signed __int32 *)&TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity((__int64)v31, a2);
  v23 = 0;
  v24 = 0;
  pv = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  PidlsFromTaskbarLayout = GetPidlsFromTaskbarLayout(a2, &pv, &v23, &v24);
  v5 = PidlsFromTaskbarLayout;
  if ( PidlsFromTaskbarLayout < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1900LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
LABEL_6:
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = 0LL;
    v29 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity(v31);
    return v5;
  }
  if ( v23 )
  {
    v25 = 0LL;
    pidl = 0LL;
    v6 = *(__int64 (__fastcall **)(_QWORD *, __int64 *))(*a1 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    v7 = v6(a1, &v25);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1905LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      goto LABEL_6;
    }
    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *))(*(_QWORD *)v25 + 24LL))(v25, 1LL, &pidl) )
    {
      v21 = 0;
      PinSourceForPinnedItem = GetPinSourceForPinnedItem(pidl, (enum TaskbarPinningSource *)&v21);
      if ( PinSourceForPinnedItem >= 0 )
      {
        if ( v21 )
        {
          v30 = 0LL;
          if ( v24 || v21 != 1 )
          {
            v10 = CPinList::Load((HDSA *)&v30, (struct CPinnedList *)(a1 - 2));
            if ( v10 >= 0 )
            {
              PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)&v30, pidl, 0, 0LL);
              v13 = (LPCITEMIDLIST *)pv;
              v14 = (LPCITEMIDLIST *)((char *)pv + 8 * v27);
              while ( v13 != v14 )
              {
                v15 = *v13;
                if ( ILIsEqual(pidl, *v13) )
                {
                  goto LABEL_19;
                }
                v16 = CPinList::FindPidlOrAppID((HDSA *)&v30, v15, 0, 0LL);
                if ( PidlOrAppID )
                {
                  if ( PidlOrAppID == v16 )
                  {
                    goto LABEL_19;
                  }
                }
                ++v13;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1921LL,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v10);
            }
            v11 = (*(__int64 (__fastcall **)(_QWORD *, LPITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                    a1 + 1,
                    pidl,
                    0LL,
                    12LL);
            if ( v11 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1951LL,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v11);
            }
          }
LABEL_19:
          CPinList::~CPinList((CPinList *)&v30);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1911LL,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)PinSourceForPinnedItem);
      }
      ILFree(pidl);
    }
    v17 = (ITEMIDLIST **)pv;
    v18 = (ITEMIDLIST **)((char *)pv + 8 * v27);
    while ( v17 != v18 )
    {
      v19 = *v17;
      if ( (*(unsigned int (__fastcall **)(_QWORD *, ITEMIDLIST *))(*a1 + 72LL))(a1, *v17) == 1 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, ITEMIDLIST *, __int64))(a1[1] + 128LL))(
                a1 + 1,
                0LL,
                v19,
                12LL);
        if ( v20 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1962LL,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v20);
        }
      }
      ILFree(v19);
      ++v17;
    }
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = 0LL;
    v29 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity(v31);
    return 0LL;
  }
  else
  {
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = 0LL;
    v29 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity(v31);
    return 2147947423LL;
  }
}
