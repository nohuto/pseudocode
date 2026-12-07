/*
 * XREFs of ??$Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry@AEA_NAEA_NAEA_NAEA_N@GameDVRTraceProvider@@SAXAEA_N000@Z
 * Callers:
 *     ?BroadcastDVRComponent_RegistryChangeNotification_OnEntry@GameDVRTraceProvider@@SAX_N000@Z
 * Callees:
 *     ?Provider@GameDVRTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_RegistryChangeNotification_OnEntry<bool &,bool &,bool &,bool &>(
        char *a1,
        char *a2,
        char *a3,
        char *a4)
{
  const struct _tlgProvider_t *v8; // rax
  char v9; // dl
  char v10; // cl
  char v11; // r9
  char v12; // r8
  char v14; // [rsp+38h] [rbp-39h] BYREF
  char v15; // [rsp+39h] [rbp-38h] BYREF
  char v16; // [rsp+3Ah] [rbp-37h] BYREF
  char v17; // [rsp+3Bh] [rbp-36h] BYREF
  unsigned int v18; // [rsp+3Ch] [rbp-35h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-19h] BYREF
  void *v21; // [rsp+68h] [rbp-9h]
  int v22; // [rsp+70h] [rbp-1h]
  int v23; // [rsp+74h] [rbp+3h]
  char *v24; // [rsp+78h] [rbp+7h]
  __int64 v25; // [rsp+80h] [rbp+Fh]
  char *v26; // [rsp+88h] [rbp+17h]
  __int64 v27; // [rsp+90h] [rbp+1Fh]
  char *v28; // [rsp+98h] [rbp+27h]
  __int64 v29; // [rsp+A0h] [rbp+2Fh]
  char *v30; // [rsp+A8h] [rbp+37h]
  __int64 v31; // [rsp+B0h] [rbp+3Fh]

  v8 = GameDVRTraceProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a2;
    v10 = *a1;
    v11 = *a4;
    v12 = *a3;
    v30 = &v14;
    v28 = &v15;
    v26 = &v16;
    v24 = &v17;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v8 + 1);
    v17 = v10;
    v16 = v9;
    EventDescriptor.Keyword = 0LL;
    v14 = v11;
    v15 = v12;
    v31 = 1LL;
    v29 = 1LL;
    v27 = 1LL;
    v25 = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v21 = &unk_180852CB4;
    v23 = 1;
    UserData.Reserved = 2;
    v22 = 200;
    v18 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v8) = EventWriteTransfer(*((_QWORD *)v8 + 4), &EventDescriptor, 0LL, 0LL, 6u, &UserData);
  }
  return (int)v8;
}
