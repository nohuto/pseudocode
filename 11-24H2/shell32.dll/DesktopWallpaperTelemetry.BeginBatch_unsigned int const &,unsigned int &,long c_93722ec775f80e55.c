/*
 * XREFs of ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     __security_check_cookie
 */

int __fastcall DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 *v10; // rax
  __int64 v11; // r10
  int v12; // ecx
  int v14; // [rsp+38h] [rbp-79h] BYREF
  int v15; // [rsp+3Ch] [rbp-75h] BYREF
  int v16; // [rsp+40h] [rbp-71h] BYREF
  int v17; // [rsp+44h] [rbp-6Dh] BYREF
  int v18; // [rsp+48h] [rbp-69h] BYREF
  _DWORD v19[3]; // [rsp+4Ch] [rbp-65h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-49h] BYREF
  void *v22; // [rsp+78h] [rbp-39h]
  int v23; // [rsp+80h] [rbp-31h]
  int v24; // [rsp+84h] [rbp-2Dh]
  _DWORD *v25; // [rsp+88h] [rbp-29h]
  __int64 v26; // [rsp+90h] [rbp-21h]
  int *v27; // [rsp+98h] [rbp-19h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  int *v29; // [rsp+A8h] [rbp-9h]
  __int64 v30; // [rsp+B0h] [rbp-1h]
  int *v31; // [rsp+B8h] [rbp+7h]
  __int64 v32; // [rsp+C0h] [rbp+Fh]
  int *v33; // [rsp+C8h] [rbp+17h]
  __int64 v34; // [rsp+D0h] [rbp+1Fh]
  int *v35; // [rsp+D8h] [rbp+27h]
  __int64 v36; // [rsp+E0h] [rbp+2Fh]

  v10 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
          (__int64)a1,
          (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v11 = v10[1];
  if ( *(_DWORD *)v11 > 5u )
  {
    EventDescriptor.Keyword = 0LL;
    v36 = 4LL;
    v34 = 4LL;
    v14 = *a6;
    v32 = 4LL;
    v30 = 4LL;
    v12 = *a5;
    v16 = *a4;
    v17 = *a3;
    v18 = *a2;
    v19[0] = *a1;
    v35 = &v14;
    v33 = &v15;
    v31 = &v16;
    v29 = &v17;
    v27 = &v18;
    v25 = v19;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v11 + 8);
    v15 = v12;
    v28 = 4LL;
    v26 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v22 = &unk_1806C4FFA;
    UserData.Reserved = 2;
    v23 = 53;
    v24 = 1;
    v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EtwEventWriteTransfer(*(_QWORD *)(v11 + 32), &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  return (int)v10;
}
