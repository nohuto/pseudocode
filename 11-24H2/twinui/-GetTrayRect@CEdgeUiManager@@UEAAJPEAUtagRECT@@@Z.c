/*
 * XREFs of ?GetTrayRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x1801D4DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1801061F4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::GetTrayRect(CEdgeUiManager *this, struct tagRECT *a2)
{
  __int64 *v5; // rax
  HRESULT Service; // eax
  unsigned __int32 v7; // esi
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  LONG v12; // ecx
  LONG v13; // edx
  LONG v14; // eax
  LONG v15; // r8d
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  if ( !SetRectEmpty(a2) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x667,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( IsRectEmpty((const RECT *)((char *)this + 148)) )
    return 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v16);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 16),
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              (void **)v5);
  v7 = Service;
  if ( Service < 0 )
  {
    v8 = 1650LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)Service);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    return v7;
  }
  Service = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 72LL))(v16, &v17);
  v7 = Service;
  if ( Service < 0 )
  {
    v8 = 1651LL;
    goto LABEL_8;
  }
  v9 = *((_DWORD *)this + 122);
  if ( !v9 )
  {
    v12 = DWORD1(v17);
    v13 = *((_DWORD *)this + 37);
    goto LABEL_18;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v12 = DWORD1(v17);
    v13 = DWORD2(v17);
    v15 = *((_DWORD *)this + 38);
    v14 = v17;
LABEL_20:
    a2->left = v14;
    a2->top = v12;
    a2->right = v13;
    a2->bottom = v15;
    goto LABEL_21;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = DWORD1(v17);
    v13 = DWORD2(v17);
    v14 = *((_DWORD *)this + 39);
LABEL_19:
    v15 = HIDWORD(v17);
    goto LABEL_20;
  }
  if ( v11 == 1 )
  {
    v12 = *((_DWORD *)this + 40);
    v13 = DWORD2(v17);
LABEL_18:
    v14 = v17;
    goto LABEL_19;
  }
  MicrosoftTelemetryAssertTriggeredNoArgs();
LABEL_21:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return 0LL;
}
