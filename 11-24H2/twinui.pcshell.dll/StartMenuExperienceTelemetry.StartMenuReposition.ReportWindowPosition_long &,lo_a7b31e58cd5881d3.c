/*
 * XREFs of ??$ReportWindowPosition@AEAJAEAJJJAEAE_NAEAW4PositionMenuFlags@CStartExperienceManager@@@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAE$$QEA_NAEAW4PositionMenuFlags@CStartExperienceManager@@@Z
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 * Callees:
 *     ?Provider@StartMenuExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,bool,enum CStartExperienceManager::PositionMenuFlags &>(
        __int64 a1,
        struct tagRECT *a2,
        int *a3,
        int *a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        int *a8,
        __int64 a9)
{
  const struct _tlgProvider_t *v13; // rax
  int v14; // r8d
  int v15; // edx
  const GUID *v16; // r8
  int v17; // ecx
  int v19; // [rsp+30h] [rbp-A9h] BYREF
  int v20; // [rsp+34h] [rbp-A5h] BYREF
  int v21; // [rsp+38h] [rbp-A1h] BYREF
  int v22; // [rsp+3Ch] [rbp-9Dh] BYREF
  int v23; // [rsp+40h] [rbp-99h] BYREF
  int v24; // [rsp+44h] [rbp-95h] BYREF
  _DWORD v25[2]; // [rsp+48h] [rbp-91h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-89h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-79h] BYREF
  void *v28; // [rsp+70h] [rbp-69h]
  int v29; // [rsp+78h] [rbp-61h]
  int v30; // [rsp+7Ch] [rbp-5Dh]
  _DWORD *v31; // [rsp+80h] [rbp-59h]
  __int64 v32; // [rsp+88h] [rbp-51h]
  int *v33; // [rsp+90h] [rbp-49h]
  __int64 v34; // [rsp+98h] [rbp-41h]
  int *v35; // [rsp+A0h] [rbp-39h]
  __int64 v36; // [rsp+A8h] [rbp-31h]
  int *v37; // [rsp+B0h] [rbp-29h]
  __int64 v38; // [rsp+B8h] [rbp-21h]
  int *v39; // [rsp+C0h] [rbp-19h]
  __int64 v40; // [rsp+C8h] [rbp-11h]
  int *v41; // [rsp+D0h] [rbp-9h]
  __int64 v42; // [rsp+D8h] [rbp-1h]
  int *v43; // [rsp+E0h] [rbp+7h]
  __int64 v44; // [rsp+E8h] [rbp+Fh]

  v13 = StartMenuExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v13 > 4u )
  {
    v44 = 4LL;
    v42 = 4LL;
    v14 = *a8;
    v20 = *a7;
    v19 = v14;
    v15 = *a6;
    v16 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
    v17 = *a5;
    v23 = *a4;
    v24 = *a3;
    v25[0] = a2->left;
    v43 = &v19;
    v41 = &v20;
    v39 = &v21;
    v37 = &v22;
    v35 = &v23;
    v33 = &v24;
    v31 = v25;
    *(_DWORD *)&EventDescriptor.Level = 4;
    UserData.Ptr = *((_QWORD *)v13 + 1);
    v22 = v17;
    EventDescriptor.Keyword = 0LL;
    v21 = v15;
    v40 = 4LL;
    v38 = 4LL;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v28 = &unk_18085B9F5;
    UserData.Reserved = 2;
    v29 = 77;
    v30 = 1;
    v25[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v13) = EventWriteTransfer(*((_QWORD *)v13 + 4), &EventDescriptor, v16, 0LL, 9u, &UserData);
  }
  return (int)v13;
}
