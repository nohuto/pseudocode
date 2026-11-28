/*
 * XREFs of ??$BeginBatch@AEBIAEAIAEBJAEBJJJ@DesktopWallpaperTelemetry@@SAXAEBIAEAIAEBJ2$$QEAJ3@Z @ 0x1800E1550
 * Callers:
 *     ?BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z @ 0x18006BDA8 (-BeginBatch@PaintBatch@@QEAAXIAEBUtagRECT@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z @ 0x1800E17DC (-get@-$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall DesktopWallpaperTelemetry::BeginBatch<unsigned int const &,unsigned int &,long const &,long const &,long,long>(
        _DWORD *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  __int64 v10; // rax
  __int64 v11; // r10
  int v12; // ecx
  int v14; // [rsp+38h] [rbp-79h] BYREF
  int v15; // [rsp+3Ch] [rbp-75h] BYREF
  int v16; // [rsp+40h] [rbp-71h] BYREF
  int v17; // [rsp+44h] [rbp-6Dh] BYREF
  int v18; // [rsp+48h] [rbp-69h] BYREF
  _DWORD v19[3]; // [rsp+4Ch] [rbp-65h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+68h] [rbp-49h] BYREF
  int v22; // [rsp+70h] [rbp-41h]
  int v23; // [rsp+74h] [rbp-3Dh]
  void *v24; // [rsp+78h] [rbp-39h]
  int v25; // [rsp+80h] [rbp-31h]
  int v26; // [rsp+84h] [rbp-2Dh]
  _DWORD *v27; // [rsp+88h] [rbp-29h]
  __int64 v28; // [rsp+90h] [rbp-21h]
  int *v29; // [rsp+98h] [rbp-19h]
  __int64 v30; // [rsp+A0h] [rbp-11h]
  int *v31; // [rsp+A8h] [rbp-9h]
  __int64 v32; // [rsp+B0h] [rbp-1h]
  int *v33; // [rsp+B8h] [rbp+7h]
  __int64 v34; // [rsp+C0h] [rbp+Fh]
  int *v35; // [rsp+C8h] [rbp+17h]
  __int64 v36; // [rsp+D0h] [rbp+1Fh]
  int *v37; // [rsp+D8h] [rbp+27h]
  __int64 v38; // [rsp+E0h] [rbp+2Fh]

  v10 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
          a1,
          _lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_);
  v11 = *(_QWORD *)(v10 + 8);
  if ( *(_DWORD *)v11 > 5u )
  {
    EventDescriptor.Keyword = 0LL;
    v38 = 4LL;
    v36 = 4LL;
    v14 = *a6;
    v34 = 4LL;
    v32 = 4LL;
    v12 = *a5;
    v16 = *a4;
    v17 = *a3;
    v18 = *a2;
    v19[0] = *a1;
    v37 = &v14;
    v35 = &v15;
    v33 = &v16;
    v31 = &v17;
    v29 = &v18;
    v27 = v19;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v11 + 8);
    v15 = v12;
    v30 = 4LL;
    v28 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v22 = *UserData;
    v24 = &unk_1806DE19F;
    v23 = 2;
    v25 = 53;
    v26 = 1;
    v19[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v10) = EtwEventWriteTransfer(
                     *(_QWORD *)(v11 + 32),
                     &EventDescriptor,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v10;
}
