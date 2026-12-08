/*
 * XREFs of ?_EnableDisablePenProcessTypes@CServiceModule@@IEAAHH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     ?GetManualOverride@@YAKXZ
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CServiceModule::_EnableDisablePenProcessTypes(const struct _GUID *this, int a2)
{
  TRACEHANDLE Logger; // r8
  int ManualOverride; // ebp
  TRACEHANDLE v6; // r8
  bool v7; // zf
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edi
  CPenProcessInfo **v11; // rsi
  CPenProcessInfo *v12; // r14
  int v13; // eax
  _DWORD v15[6]; // [rsp+20h] [rbp-38h] BYREF

  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    PrivateTraceEvent(this, 1561, Logger, 1);
  }
  ManualOverride = GetManualOverride();
  v6 = WPP_GLOBAL_Control[1].Logger;
  if ( v6 )
  {
    PrivateTraceEvent((const struct _GUID *)WPP_GLOBAL_Control, 1561, v6, 2);
  }
  v15[0] = a2;
  v7 = GetSystemMetrics(67) == 0;
  v15[3] = *(_DWORD *)&this[5].Data2;
  v8 = *(_DWORD *)&this[5].Data4[4];
  v9 = 0;
  v15[2] = !v7;
  v10 = 0;
  v15[4] = v8;
  v11 = (CPenProcessInfo **)&this[36];
  do
  {
    v12 = *v11;
    v15[1] = CPenProcessInfo::GetModifiedManualOverride(*v11, ManualOverride);
    v13 = (*(__int64 (__fastcall **)(CPenProcessInfo *, _DWORD *))(*(_QWORD *)v12 + 8LL))(v12, v15);
    if ( v10 <= 1 && (v9 || v13) )
    {
      v9 = 1;
    }
    ++v10;
    ++v11;
    *((_DWORD *)v12 + 3) = v13 != 0;
  }
  while ( v10 < 6 );
  return v9;
}
