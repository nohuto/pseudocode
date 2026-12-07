/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z
 *     ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeInvoker::_UpdateMonitorState(IUnknown **this)
{
  __int64 *v2; // rax
  HRESULT Service; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 *v8; // rax
  HRESULT v9; // eax
  bool v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v13; // [rsp+40h] [rbp+20h] BYREF
  __int64 v14; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  v14 = 0LL;
  v2 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v14);
  Service = IUnknown_QueryService(
              this[2],
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)v2);
  v4 = Service;
  if ( Service >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 72LL))(v14, (char *)this + 84);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 88LL))(v14, (char *)this + 100);
      v4 = v6;
      if ( v6 >= 0 )
      {
        v15 = 0LL;
        v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>(&v15);
        v9 = IUnknown_QueryService(
               this[2],
               (const GUID *const)&SID_FullScreenManager,
               &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
               (void **)v8);
        v4 = v9;
        if ( v9 >= 0 )
        {
          v13 = 0;
          v10 = (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v15 + 24LL))(v15, v14, &v13) >= 0 && v13;
          *((_BYTE *)this + 116) = v10;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          v4 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            228LL,
            (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
            (const char *)(unsigned int)v9);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
        goto LABEL_16;
      }
      v7 = 225LL;
    }
    else
    {
      v7 = 224LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)v6);
LABEL_16:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    223LL,
    (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
    (const char *)(unsigned int)Service);
  v5 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
