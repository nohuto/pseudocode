/*
 * XREFs of ??$OnPriorityUnboostProcessed@AEAJAEAI@ExperienceHostLoggingTelemetry@@SAXAEAJAEAI@Z
 * Callers:
 *     ?UnboostPriority@CHostExperienceManager@@UEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VExperienceHostLogging@@@details@wil@@QEAAPEAVExperienceHostLogging@@P6AXXZ@Z
 *     __security_check_cookie
 */

int __fastcall ExperienceHostLoggingTelemetry::OnPriorityUnboostProcessed<long &,unsigned int &>(_DWORD *a1, int *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v8[3]; // [rsp+34h] [rbp-35h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  void *v12; // [rsp+70h] [rbp+7h]
  int v13; // [rsp+78h] [rbp+Fh]
  int v14; // [rsp+7Ch] [rbp+13h]
  _DWORD *v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  int *v17; // [rsp+90h] [rbp+27h]
  __int64 v18; // [rsp+98h] [rbp+2Fh]
  __int64 *v19; // [rsp+A0h] [rbp+37h]
  __int64 v20; // [rsp+A8h] [rbp+3Fh]

  v4 = wil::details::static_lazy<ExperienceHostLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_85ce8dc69fb31a5df73cef2b402bbb84_::_lambda_invoker_cdecl_);
  v5 = v4[1];
  if ( *(_DWORD *)v5 > 5u )
  {
    v7 = *a2;
    v8[0] = *a1;
    v19 = &v9;
    v17 = &v7;
    v15 = v8;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v5 + 8);
    v9 = 0x1000000LL;
    v20 = 8LL;
    v18 = 4LL;
    v16 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v12 = &unk_180467460;
    UserData.Reserved = 2;
    v13 = 76;
    v14 = 1;
    v8[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v4) = EventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 5u, &UserData);
  }
  return (int)v4;
}
