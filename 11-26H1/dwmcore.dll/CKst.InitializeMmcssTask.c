/*
 * XREFs of ?InitializeMmcssTask@CKst@@AEAAJXZ
 * Callers:
 *     ?Initialize@CKst@@EEAAJXZ
 * Callees:
 *     ??0CMmcssTask@@QEAA@XZ
 *     ??1?$unique_ptr@VCMmcssTask@@U?$default_delete@VCMmcssTask@@@std@@@std@@QEAA@XZ
 *     ??_GCMmcssTask@@QEAAPEAXI@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 *     __security_check_cookie
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CKst::InitializeMmcssTask(CKst *this)
{
  CMmcssTask *v2; // rax
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v4; // rdx
  _WORD *v5; // rcx
  __int16 v6; // ax
  _WORD *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  CMmcssTask *v11; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v12[132]; // [rsp+30h] [rbp-A8h] BYREF
  int v13; // [rsp+B4h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v2 = (CMmcssTask *)MIDL_user_allocate(0x58uLL);
  if ( v2 )
  {
    v3 = (_RTL_CRITICAL_SECTION *)CMmcssTask::CMmcssTask(v2);
  }
  else
  {
    v3 = 0LL;
  }
  memset_0(v12, 0, 0x90uLL);
  v4 = 64LL;
  v5 = v12;
  do
  {
    if ( v4 == -2147483582 )
    {
      break;
    }
    v6 = *(_WORD *)((char *)v5 + (char *)L"Capture" - v12);
    if ( !v6 )
    {
      break;
    }
    *v5++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = v5 - 1;
  if ( v4 )
  {
    v7 = v5;
  }
  *v7 = 0;
  if ( !v4 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      94LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
      (const char *)0x8007007ALL);
  }
  v13 = 1;
  v8 = CMmcssTask::Set(v3, (const struct DWM_MMTASK *)v12, 0);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    *((_QWORD *)this + 7) = v3;
    std::unique_ptr<CMmcssTask>::~unique_ptr<CMmcssTask>(&v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      99LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
      (const char *)(unsigned int)v8);
    if ( v3 )
    {
      CMmcssTask::`scalar deleting destructor'((CMmcssTask *)v3);
    }
    return v9;
  }
}
