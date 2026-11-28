/*
 * XREFs of ?GetActiveWindowForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x18038B720
 * Callers:
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180356354 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18038B8D4 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallerIdentity::GetActiveWindowForCallingThread(CallerIdentity *this, HWND *a2)
{
  CallerIdentity *v3; // rcx
  void **v4; // r8
  HRESULT CoreApplicationForCallingProcess; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, _QWORD); // rdi
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  struct _GUID v19; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  DWORD dwTID; // [rsp+60h] [rbp+28h] BYREF
  unsigned int v22; // [rsp+68h] [rbp+30h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+38h] BYREF
  __int64 v24; // [rsp+78h] [rbp+40h] BYREF

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&v19.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(v3, &v19, v4);
  v6 = CoreApplicationForCallingProcess;
  if ( CoreApplicationForCallingProcess < 0 )
  {
    v7 = 116LL;
LABEL_5:
    v8 = (unsigned int)CoreApplicationForCallingProcess;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v8);
    goto LABEL_20;
  }
  dwTID = 0;
  CoreApplicationForCallingProcess = CoGetCallerTID(&dwTID);
  v6 = CoreApplicationForCallingProcess;
  if ( CoreApplicationForCallingProcess < 0 )
  {
    v7 = 119LL;
    goto LABEL_5;
  }
  if ( dwTID - 1 > 0xFFFFFFFD )
  {
    v6 = -2147023728;
    v7 = 124LL;
    v8 = 2147943568LL;
    goto LABEL_19;
  }
  v9 = *(_QWORD *)&v19.Data1;
  v23 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(**(_QWORD **)&v19.Data1 + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  v11 = v10(v9, dwTID, &v23);
  v6 = v11;
  if ( v11 >= 0 )
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    v24 = 0LL;
    v13 = **v23;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    v14 = v13(v12, &GUID_8b09dcbb_1381_4067_8751_faebf8a056f1, &v24);
    v6 = v14;
    if ( v14 >= 0 )
    {
      v22 = 0;
      v17 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 64LL))(v24, &v22);
      v6 = v17;
      if ( v17 >= 0 )
      {
        if ( v22 )
        {
          *(_QWORD *)this = v22;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          return 0LL;
        }
        v6 = -2147023728;
        v16 = 139LL;
        v15 = 2147943568LL;
      }
      else
      {
        v15 = (unsigned int)v17;
        v16 = 134LL;
      }
    }
    else
    {
      v15 = (unsigned int)v14;
      v16 = 131LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"onecore\\shell\\lib\\calleridentity\\callerwindow_twinapi.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
LABEL_20:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return v6;
}
