/*
 * XREFs of ??$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPEAUIItem@@@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

int __fastcall DefViewTelemetry::DVDropTargetDragOver<unsigned long &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 *a6)
{
  const struct _tlgProvider_t *v10; // rax
  int v11; // ecx
  int v12; // r8d
  __int64 v13; // r11
  int v14; // ecx
  int v16; // [rsp+38h] [rbp-89h] BYREF
  int v17; // [rsp+3Ch] [rbp-85h] BYREF
  int v18; // [rsp+40h] [rbp-81h] BYREF
  int v19; // [rsp+44h] [rbp-7Dh] BYREF
  _DWORD v20[2]; // [rsp+48h] [rbp-79h] BYREF
  __int64 v21; // [rsp+50h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-59h] BYREF
  void *v24; // [rsp+78h] [rbp-49h]
  int v25; // [rsp+80h] [rbp-41h]
  int v26; // [rsp+84h] [rbp-3Dh]
  _DWORD *v27; // [rsp+88h] [rbp-39h]
  __int64 v28; // [rsp+90h] [rbp-31h]
  int *v29; // [rsp+98h] [rbp-29h]
  __int64 v30; // [rsp+A0h] [rbp-21h]
  int *v31; // [rsp+A8h] [rbp-19h]
  __int64 v32; // [rsp+B0h] [rbp-11h]
  int *v33; // [rsp+B8h] [rbp-9h]
  __int64 v34; // [rsp+C0h] [rbp-1h]
  int *v35; // [rsp+C8h] [rbp+7h]
  __int64 v36; // [rsp+D0h] [rbp+Fh]
  __int64 *v37; // [rsp+D8h] [rbp+17h]
  __int64 v38; // [rsp+E0h] [rbp+1Fh]

  v10 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a4;
    v19 = *a2;
    v12 = *a5;
    v13 = *a6;
    v20[0] = *a1;
    v37 = &v21;
    v35 = &v16;
    v33 = &v17;
    v31 = &v18;
    v29 = &v19;
    v27 = v20;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *((_QWORD *)v10 + 1);
    v17 = v11;
    v14 = *a3;
    v16 = v12;
    v18 = v14;
    v38 = 8LL;
    EventDescriptor.Keyword = 0LL;
    v21 = v13;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 4LL;
    v30 = 4LL;
    v28 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v24 = &unk_1806D7A35;
    UserData.Reserved = 2;
    v25 = 86;
    v26 = 1;
    v20[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EtwEventWriteTransfer(*((_QWORD *)v10 + 4), &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  return (int)v10;
}
