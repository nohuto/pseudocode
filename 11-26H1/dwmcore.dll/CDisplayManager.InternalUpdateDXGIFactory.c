/*
 * XREFs of ?InternalUpdateDXGIFactory@CDisplayManager@@AEAAJXZ
 * Callers:
 *     ?Initialize@CDisplayManager@@IEAAJXZ
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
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
  __int64 v6; // r8
  CComposition *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  CDisplayManager *v10; // [rsp+40h] [rbp+10h] BYREF
  void *ppFactory; // [rsp+48h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+20h] BYREF

  v10 = this;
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
    LODWORD(v10) = 0;
    v5 = (*(__int64 (__fastcall **)(void *, __int64, CDisplayManager **))(*(_QWORD *)ppFactory + 240LL))(
           ppFactory,
           qword_1803F99E8,
           &v10);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v12 = &g_DisplayManager;
      EnterCriticalSection(&g_DisplayManager);
      if ( qword_1803F99D8 )
      {
        if ( (_DWORD)qword_1803F99F8 )
        {
          (*(void (__fastcall **)(CDisplayManager *))(*(_QWORD *)qword_1803F99D8 + 248LL))(qword_1803F99D8);
          LODWORD(qword_1803F99F8) = 0;
        }
        if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&qword_1803F99F0)
          && !byte_1803F9A02 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 184LL))(v6, HIDWORD(qword_1803F99F8));
          HIDWORD(qword_1803F99F8) = 0;
        }
      }
      LODWORD(qword_1803F99F8) = (_DWORD)v10;
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=((void **)&qword_1803F99F0);
      ReleaseInterface<ID2D1Geometry>((__int64 *)&qword_1803F99D8);
      qword_1803F99D8 = (CDisplayManager *)ppFactory;
      ppFactory = 0LL;
      LOBYTE(word_1803F9A00) = 0;
      byte_1803F9A02 = GetSystemMetrics(4096) != 0;
      CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v12);
      QueryPerformanceCounter(&PerformanceCount);
      CComposition::ResetTokenThread(v7);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        409LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\displaymanager.cpp",
        (const char *)(unsigned int)v5);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&ppFactory);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      405LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\displaymanager.cpp",
      (const char *)(unsigned int)v3);
    if ( ppFactory )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppFactory + 16LL))(ppFactory);
    }
  }
  return v4;
}
