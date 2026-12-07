/*
 * XREFs of ?DwmCoreDllMain@@YAHPEAUHINSTANCE__@@K@Z
 * Callers:
 *     DllMain
 * Callees:
 *     ?FreeCurrent@CThreadContext@@SAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterDwmGuidWithEtw@@YAXXZ
 *     ?Startup@@YAJXZ
 *     McGenEventUnregister_EventUnregister
 */

__int64 __fastcall DwmCoreDllMain(HINSTANCE a1, int a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  signed __int32 v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  REGHANDLE v9; // rcx
  REGHANDLE v10; // rcx
  REGHANDLE v11; // rcx
  REGHANDLE v12; // rcx
  REGHANDLE v13; // rcx

  v2 = 1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
      {
        CThreadContext::FreeCurrent();
      }
    }
    else
    {
      CThreadContext::s_dwTlsIndex = TlsAlloc();
      if ( CThreadContext::s_dwTlsIndex == -1 )
      {
        v8 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x34u, 0LL);
      }
      else
      {
        v5 = Startup();
        v8 = v5;
        if ( v5 >= 0 )
        {
          RegisterDwmGuidWithEtw(v7, v6);
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x36u, 0LL);
        }
      }
      return v8 >= 0;
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Dwm_Compositor_Context);
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Dwm_Core_Provider_Context);
    v9 = RegHandle;
    RegHandle = 0LL;
    dword_18044BDB8 = 0;
    EventUnregister(v9);
    v10 = qword_18044BD30;
    qword_18044BD30 = 0LL;
    dword_18044BD10 = 0;
    EventUnregister(v10);
    v11 = qword_18044BD68;
    qword_18044BD68 = 0LL;
    dword_18044BD48 = 0;
    EventUnregister(v11);
    v12 = qword_18044BDA0;
    qword_18044BDA0 = 0LL;
    dword_18044BD80 = 0;
    EventUnregister(v12);
    v13 = qword_18044BE10;
    qword_18044BE10 = 0LL;
    dword_18044BDF0 = 0;
    EventUnregister(v13);
    if ( CThreadContext::s_dwTlsIndex != -1 )
    {
      CThreadContext::FreeCurrent();
      TlsFree(CThreadContext::s_dwTlsIndex);
      CThreadContext::s_dwTlsIndex = -1;
    }
  }
  return v2;
}
