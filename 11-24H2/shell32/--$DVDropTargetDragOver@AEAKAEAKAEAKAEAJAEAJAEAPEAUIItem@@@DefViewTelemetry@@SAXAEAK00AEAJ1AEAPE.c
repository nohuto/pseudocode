/*
 * XREFs of ??$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPEAUIItem@@@Z @ 0x1800A92C0
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801E8CA0 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
  unsigned __int16 *UserData; // [rsp+68h] [rbp-59h] BYREF
  int v24; // [rsp+70h] [rbp-51h]
  int v25; // [rsp+74h] [rbp-4Dh]
  void *v26; // [rsp+78h] [rbp-49h]
  int v27; // [rsp+80h] [rbp-41h]
  int v28; // [rsp+84h] [rbp-3Dh]
  _DWORD *v29; // [rsp+88h] [rbp-39h]
  __int64 v30; // [rsp+90h] [rbp-31h]
  int *v31; // [rsp+98h] [rbp-29h]
  __int64 v32; // [rsp+A0h] [rbp-21h]
  int *v33; // [rsp+A8h] [rbp-19h]
  __int64 v34; // [rsp+B0h] [rbp-11h]
  int *v35; // [rsp+B8h] [rbp-9h]
  __int64 v36; // [rsp+C0h] [rbp-1h]
  int *v37; // [rsp+C8h] [rbp+7h]
  __int64 v38; // [rsp+D0h] [rbp+Fh]
  __int64 *v39; // [rsp+D8h] [rbp+17h]
  __int64 v40; // [rsp+E0h] [rbp+1Fh]

  v10 = FileExplorerLogging::Provider();
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = *a4;
    v19 = *a2;
    v12 = *a5;
    v13 = *a6;
    v20[0] = *a1;
    v39 = &v21;
    v37 = &v16;
    v35 = &v17;
    v33 = &v18;
    v31 = &v19;
    v29 = v20;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = (unsigned __int16 *)*((_QWORD *)v10 + 1);
    v17 = v11;
    v14 = *a3;
    v16 = v12;
    v18 = v14;
    v40 = 8LL;
    EventDescriptor.Keyword = 0LL;
    v21 = v13;
    v38 = 4LL;
    v36 = 4LL;
    v34 = 4LL;
    v32 = 4LL;
    v30 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v24 = *UserData;
    v26 = &unk_1806BC5CD;
    v25 = 2;
    v27 = 86;
    v28 = 1;
    v20[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EtwEventWriteTransfer(
                     *((_QWORD *)v10 + 4),
                     &EventDescriptor,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v10;
}
