/*
 * XREFs of _lambda_7ef0a0c1aed96a870186b4ef085da81b_::operator()
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 *     _lambda_7ef0a0c1aed96a870186b4ef085da81b_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 */

void __fastcall lambda_7ef0a0c1aed96a870186b4ef085da81b_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *v2; // rcx
  const CHAR *v3; // r8
  const CHAR *v4; // r9
  __int64 v5; // rax
  __int64 v6; // rdx
  int v7; // edx
  __int64 v8; // rcx
  int v9; // ecx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-45h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-29h] BYREF
  void *v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  _DWORD *v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  const CHAR *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  int *v23; // [rsp+90h] [rbp+17h]
  __int64 v24; // [rsp+98h] [rbp+1Fh]
  const CHAR *v25; // [rsp+A0h] [rbp+27h]
  int v26; // [rsp+A8h] [rbp+2Fh]
  int v27; // [rsp+ACh] [rbp+33h]
  const WCHAR *v28; // [rsp+B0h] [rbp+37h]
  int v29; // [rsp+B8h] [rbp+3Fh]
  int v30; // [rsp+BCh] [rbp+43h]

  if ( (unsigned int)dword_1804C6188 > 5 )
  {
    v2 = *(const WCHAR **)(a2 + 24);
    v3 = *(const CHAR **)(a2 + 48);
    v4 = *(const CHAR **)(a2 + 56);
    v11 = *(_DWORD *)(a2 + 64);
    v12[0] = *(_DWORD *)(a2 + 8);
    v5 = -1LL;
    if ( v2 )
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( v2[v6] );
      v7 = 2 * v6 + 2;
    }
    else
    {
      v2 = &pszDefault;
      v7 = 2;
    }
    v29 = v7;
    v28 = v2;
    v30 = 0;
    if ( v3 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v3[v8] );
      v9 = v8 + 1;
    }
    else
    {
      v3 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
      v9 = 1;
    }
    v26 = v9;
    v23 = &v11;
    v25 = v3;
    v27 = 0;
    v24 = 4LL;
    if ( v4 )
    {
      do
      {
        ++v5;
      }
      while ( v4[v5] );
      v10 = v5 + 1;
    }
    else
    {
      v4 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
      v10 = 1;
    }
    v21 = v10;
    v20 = v4;
    v18 = v12;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1804C6190;
    v22 = 0;
    v19 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1804C6190;
    v15 = &unk_18046243A;
    v17 = 1;
    UserData.Reserved = 2;
    v16 = 56;
    v12[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
}
