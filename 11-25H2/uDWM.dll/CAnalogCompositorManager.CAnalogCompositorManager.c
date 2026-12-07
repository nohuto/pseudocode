/*
 * XREFs of ??0CAnalogCompositorManager@@AEAA@XZ
 * Callers:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 * Callees:
 *     ??0HolographicDriverDetectedWatcher@Mirage@Windows@@QEAA@XZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAttachWatcher@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJV?$function@$$A6AXXZ@wistd@@@Z
 *     ?CreateDetachWatcher@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJV?$function@$$A6AXXZ@wistd@@@Z
 *     ?RegisterForCMNotifications@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_1fe009015b5481886de644cd00cd9360__void_
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_68ab246ca29dbf1f5c5163cf5c63f8ba__void_
 */

// Hidden C++ exception states: #wind=6
CAnalogCompositorManager *__fastcall CAnalogCompositorManager::CAnalogCompositorManager(CAnalogCompositorManager *this)
{
  int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rax
  int AttachWatcher; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  int DetachWatcher; // eax
  int v9[34]; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  CAnalogCompositorManager *v11; // [rsp+B0h] [rbp+8h] BYREF
  void *v12; // [rsp+B8h] [rbp+10h]

  v11 = this;
  v12 = &qword_180133FF0;
  qword_180133FF0 = 0LL;
  Windows::Mirage::HolographicDriverDetectedWatcher::HolographicDriverDetectedWatcher((Windows::Mirage::HolographicDriverDetectedWatcher *)&unk_180133FF8);
  qword_180134020 = 0LL;
  qword_180134028 = 0LL;
  qword_180134030 = 0LL;
  byte_180134038 = 0;
  qword_180134040 = 0LL;
  qword_180134048 = 0LL;
  qword_180134050 = 0LL;
  qword_180134058 = 0LL;
  qword_180134060 = 0LL;
  qword_180134068 = 0LL;
  qword_180134070 = 0LL;
  dword_180134078 = 0;
  byte_18013407C = 0;
  word_18013407D = 0;
  byte_18013407F = 0;
  qword_180134080 = 0LL;
  LODWORD(v11) = 0;
  if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, CAnalogCompositorManager **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                      + 9)
                                                                                   + 8LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9),
         L"DisableHologramCompositor",
         &v11) < 0
    || !(_DWORD)v11 )
  {
    v1 = Windows::Mirage::HolographicDriverDetectedWatcher::RegisterForCMNotifications((wil::details **)&unk_180133FF8);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        38LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)v1,
        v9[0]);
    }
    LOBYTE(v2) = 0;
    v3 = wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_1fe009015b5481886de644cd00cd9360__void_(
           (CFadeOut *)v9,
           v2);
    AttachWatcher = Windows::Mirage::HolographicDriverDetectedWatcher::CreateAttachWatcher((__int64)&unk_180133FF8, v3);
    if ( AttachWatcher < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        44LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)AttachWatcher,
        v9[0]);
    }
    LOBYTE(v5) = 0;
    v6 = wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_68ab246ca29dbf1f5c5163cf5c63f8ba__void_(
           (CFadeOut *)v9,
           v5);
    DetachWatcher = Windows::Mirage::HolographicDriverDetectedWatcher::CreateDetachWatcher((__int64)&unk_180133FF8, v6);
    if ( DetachWatcher < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        50LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)DetachWatcher,
        v9[0]);
    }
  }
  return (CAnalogCompositorManager *)&qword_180133FF0;
}
