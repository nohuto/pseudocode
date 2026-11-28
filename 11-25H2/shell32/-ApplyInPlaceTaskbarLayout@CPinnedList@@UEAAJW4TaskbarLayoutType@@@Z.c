/*
 * XREFs of ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804B3D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x180023EA0 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18013556C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x180186AA8 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1801C4174 (--1CPinList@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804B3160 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ @ 0x1804B35C8 (--1TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAA@XZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804B5DBC (GetPidlsFromTaskbarLayout.c)
 *     ?StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayoutType@@@Z @ 0x1804B9C38 (-StartActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXW4TaskbarLayout.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804B9E34 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  LPCITEMIDLIST v15; // rsi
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
  _QWORD v31[42]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"TaskbarLayoutInPlaceActivity");
  v31[0] = &TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::`vftable';
  TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::StartActivity(v31, a2);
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
      (void *)0x76C,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)PidlsFromTaskbarLayout);
LABEL_6:
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = 0LL;
    v29 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v31);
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
        (void *)0x771,
        (int)"shell\\shell32\\pinnedlist.cpp",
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
              PidlOrAppID = CPinList::FindPidlOrAppID(
                              (CPinList *)&v30,
                              (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                              0,
                              0LL);
              v13 = (LPCITEMIDLIST *)pv;
              v14 = (LPCITEMIDLIST *)((char *)pv + 8 * v27);
              while ( v13 != v14 )
              {
                v15 = *v13;
                if ( ILIsEqual(pidl, *v13) )
                  goto LABEL_19;
                v16 = CPinList::FindPidlOrAppID((CPinList *)&v30, (const struct _ITEMIDLIST_ABSOLUTE *)v15, 0, 0LL);
                if ( PidlOrAppID )
                {
                  if ( PidlOrAppID == v16 )
                    goto LABEL_19;
                }
                ++v13;
              }
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x781,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v10);
            }
            v11 = (*(__int64 (__fastcall **)(_QWORD *, LPITEMIDLIST, _QWORD, __int64))(a1[1] + 128LL))(
                    a1 + 1,
                    pidl,
                    0LL,
                    12LL);
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x79F,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)v11);
          }
LABEL_19:
          CPinList::~CPinList((CPinList *)&v30);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x777,
          (int)"shell\\shell32\\pinnedlist.cpp",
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
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x7AA,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v20);
      }
      ILFree(v19);
      ++v17;
    }
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = 0LL;
    v29 = 0LL;
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v31);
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
    TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity::~TaskbarLayoutInPlaceActivity((TaskbarFlexibleLayoutTelemetry::TaskbarLayoutInPlaceActivity *)v31);
    return 2147947423LL;
  }
}
