/*
 * XREFs of ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 * Callers:
 *     ?Initialize@CDisplayManager@@IEAAJXZ
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 *     ?ResetTokenThread@CComposition@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqq_EventWriteTransfer
 */

__int64 __fastcall CDisplayManager::InternalUpdateDXGIFactory(CDisplayManager *this)
{
  int CurrentFrameId; // eax
  __int64 v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  int v5; // eax
  CDisplayManager *v6; // rcx
  CDisplayManager *v7; // rax
  CComposition *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  CDisplayManager *v11; // [rsp+40h] [rbp+10h] BYREF
  void *ppFactory; // [rsp+48h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+20h] BYREF

  v11 = this;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    CurrentFrameId = (unsigned int)GetCurrentFrameId();
    McTemplateU0qqq_EventWriteTransfer(v2, &EVTDESC_SCHEDULE_DERIVEDISPLAYSET, 0LL, CurrentFrameId, 0);
  }
  ppFactory = 0LL;
  v3 = CreateDXGIFactory1(&GUID_a4966eed_76db_44da_84c1_ee9a7afb20a8, &ppFactory);
  v4 = v3;
  if ( v3 >= 0 )
  {
    LODWORD(v11) = 0;
    v5 = (*(__int64 (__fastcall **)(void *, __int64, CDisplayManager **))(*(_QWORD *)ppFactory + 240LL))(
           ppFactory,
           qword_18044D028,
           &v11);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v13 = &g_DisplayManager;
      EnterCriticalSection(&g_DisplayManager);
      v6 = qword_18044D018;
      if ( qword_18044D018 )
      {
        if ( (_DWORD)qword_18044D038 )
        {
          (*(void (**)(void))(*(_QWORD *)qword_18044D018 + 248LL))();
          LODWORD(qword_18044D038) = 0;
          v6 = qword_18044D018;
        }
        if ( (unsigned __int64)(qword_18044D030 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !byte_18044D042 )
        {
          (*(void (__fastcall **)(CDisplayManager *, _QWORD))(*(_QWORD *)v6 + 184LL))(v6, HIDWORD(qword_18044D038));
          HIDWORD(qword_18044D038) = 0;
        }
      }
      LODWORD(qword_18044D038) = (_DWORD)v11;
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=((void **)&qword_18044D030);
      ReleaseInterface<IDXGIFactory7>((__int64 *)&qword_18044D018);
      v7 = (CDisplayManager *)ppFactory;
      ppFactory = 0LL;
      qword_18044D018 = v7;
      LOBYTE(word_18044D040) = 0;
      byte_18044D042 = GetSystemMetrics(4096) != 0;
      CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v13);
      QueryPerformanceCounter(&PerformanceCount);
      CComposition::ResetTokenThread(v8);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        420LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\displaymanager.cpp",
        (const char *)(unsigned int)v5);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppFactory);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      416LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\displaymanager.cpp",
      (const char *)(unsigned int)v3);
    if ( ppFactory )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppFactory + 16LL))(ppFactory);
    }
  }
  return v4;
}
