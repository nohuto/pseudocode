/*
 * XREFs of ??$OnPriorityUnboostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ
 *     ?UnboostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 *     _lambda_a7f15287e5878abd1220aaf01e051b7a_::operator()
 * Callees:
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall SingleViewExperienceTelemetry::OnPriorityUnboostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
        const WCHAR **a1,
        const WCHAR **a2,
        _DWORD *a3,
        char *a4,
        int *a5,
        char *a6)
{
  const struct _tlgProvider_t *v10; // rax
  const struct _tlgProvider_t *v11; // r10
  const WCHAR *v12; // r8
  const WCHAR *v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  char v20; // [rsp+38h] [rbp-69h] BYREF
  char v21; // [rsp+39h] [rbp-68h] BYREF
  int v22; // [rsp+3Ch] [rbp-65h] BYREF
  _DWORD v23[2]; // [rsp+40h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-49h] BYREF
  void *v26; // [rsp+68h] [rbp-39h]
  int v27; // [rsp+70h] [rbp-31h]
  int v28; // [rsp+74h] [rbp-2Dh]
  const WCHAR *v29; // [rsp+78h] [rbp-29h]
  int v30; // [rsp+80h] [rbp-21h]
  int v31; // [rsp+84h] [rbp-1Dh]
  const WCHAR *v32; // [rsp+88h] [rbp-19h]
  int v33; // [rsp+90h] [rbp-11h]
  int v34; // [rsp+94h] [rbp-Dh]
  _DWORD *v35; // [rsp+98h] [rbp-9h]
  __int64 v36; // [rsp+A0h] [rbp-1h]
  char *v37; // [rsp+A8h] [rbp+7h]
  __int64 v38; // [rsp+B0h] [rbp+Fh]
  int *v39; // [rsp+B8h] [rbp+17h]
  __int64 v40; // [rsp+C0h] [rbp+1Fh]
  char *v41; // [rsp+C8h] [rbp+27h]
  __int64 v42; // [rsp+D0h] [rbp+2Fh]

  v10 = SingleViewExperienceLogging::Provider((__int64)a1);
  v11 = v10;
  if ( *(_DWORD *)v10 > 5u
    && (*((_QWORD *)v10 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x200000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v12 = *a2;
    v13 = *a1;
    v40 = 4LL;
    v20 = *a6;
    v36 = 4LL;
    v14 = *a5;
    v21 = *a4;
    v23[0] = *a3;
    v41 = &v20;
    v39 = &v22;
    v37 = &v21;
    v22 = v14;
    v35 = v23;
    v15 = -1LL;
    v42 = 1LL;
    v38 = 1LL;
    if ( v12 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( v12[v16] );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v12 = &pszDefault;
      v17 = 2;
    }
    v32 = v12;
    v33 = v17;
    v34 = 0;
    if ( v13 )
    {
      do
      {
        ++v15;
      }
      while ( v13[v15] );
      v18 = 2 * v15 + 2;
    }
    else
    {
      v13 = &pszDefault;
      v18 = 2;
    }
    v30 = v18;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v11 + 1);
    v29 = v13;
    v31 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x200000000000LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v26 = &unk_18046968D;
    UserData.Reserved = 2;
    v27 = 154;
    v28 = 1;
    v23[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EventWriteTransfer(*((_QWORD *)v11 + 4), &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  return (int)v10;
}
