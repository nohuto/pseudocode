/*
 * XREFs of ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18003CC34
 * Callers:
 *     SHCreateThreadUndoManager @ 0x18003CE60 (SHCreateThreadUndoManager.c)
 *     CDesktopUndoManager_CreateInstance @ 0x180303740 (CDesktopUndoManager_CreateInstance.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x1801319A8 (--0CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ @ 0x1801F2040 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61051567@@@details@wil@@QEAA_NXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     ?reset@?$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1?RevokeRotRegistration@@YAX0K@Z$0A@@wil@@QEAAXPEAUIRunningObjectTable@@K@Z @ 0x1802339F8 (-reset@-$unique_com_token@UIRunningObjectTable@@K$$A6AXPEAU1@K@_E$1-RevokeRotRegistration@@YAX0K.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
CUndoManager *__fastcall CUndoManager::CUndoManager(CUndoManager *this, struct IThreadUndoManager *a2)
{
  __int64 v3; // rdx
  int v5; // eax
  int v6; // [rsp+38h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-20h] BYREF
  LPMONIKER ppmk; // [rsp+48h] [rbp-18h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  *(_QWORD *)this = &CUndoManager::`vftable'{for `IThreadUndoManager'};
  *((_QWORD *)this + 1) = &CUndoManager::`vftable'{for `IClassFactory'};
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 16));
  CCommonParentUndoUnit::CCommonParentUndoUnit((CUndoManager *)((char *)this + 104));
  *((_DWORD *)this + 48) = 1;
  *((_DWORD *)this + 49) = 1;
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 25) = v3;
  if ( v3 )
  {
    TlsSetValue(g_tlsUndoManager, this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 25) + 8LL))(*((_QWORD *)this + 25));
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61051567>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61051567>::GetImpl'::`2'::impl) )
  {
    ppmk = 0LL;
    ppv = 0LL;
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      ppmk = 0LL;
      if ( CreateClassMoniker(&CLSID_DesktopUndoManager, &ppmk) >= 0 )
      {
        ppv = 0LL;
        if ( QISearch(this, &`CUndoManager::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          v6 = 0;
          v5 = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, __int64, void *, LPMONIKER))pprot->lpVtbl->Register)(
                 pprot,
                 1LL,
                 ppv,
                 ppmk);
          if ( v5 == 262631 )
          {
            MicrosoftTelemetryAssertTriggeredNoArgs();
            ((void (__fastcall *)(LPRUNNINGOBJECTTABLE, _QWORD))pprot->lpVtbl->Revoke)(pprot, (unsigned int)v6);
          }
          else if ( v5 >= 0 )
          {
            _reset___unique_com_token_UIRunningObjectTable__K__A6AXPEAU1_K__E_1_RevokeRotRegistration__YAX0K_Z_0A__wil__QEAAXPEAUIRunningObjectTable__K_Z(
              (char *)this + 232,
              pprot,
              (unsigned int)v6);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x4E2,
              (unsigned int)"shell\\shell32\\undomgr.cpp",
              (const char *)(unsigned int)v5,
              (int)&v6);
          }
        }
      }
    }
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppv);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppmk);
    wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&pprot);
  }
  return this;
}
