/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1800902F8
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180092F08 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU_tlgWrapperPtrSize@@4445555AEBU?$_tlgWrapSz@G@@4@Z @ 0x180090138 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18009142C (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x180091D54 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x180091E48 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  const struct _tlgProvider_t *v13; // rdi
  const WCHAR **v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  const WCHAR *v17; // rcx
  bool v18; // zf
  BOOL v19; // [rsp+A0h] [rbp-80h] BYREF
  int v20; // [rsp+A4h] [rbp-7Ch] BYREF
  int v21; // [rsp+A8h] [rbp-78h] BYREF
  int v22; // [rsp+ACh] [rbp-74h] BYREF
  int v23; // [rsp+B0h] [rbp-70h] BYREF
  int v24; // [rsp+B4h] [rbp-6Ch] BYREF
  unsigned int v25; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v26; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+C8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-48h] BYREF
  int v31; // [rsp+E0h] [rbp-40h]
  __int64 v32; // [rsp+E8h] [rbp-38h] BYREF
  int v33; // [rsp+F0h] [rbp-30h]
  __int64 v34; // [rsp+F8h] [rbp-28h] BYREF
  int v35; // [rsp+100h] [rbp-20h]
  __int64 v36; // [rsp+108h] [rbp-18h] BYREF
  int v37; // [rsp+110h] [rbp-10h]
  __int64 v38; // [rsp+118h] [rbp-8h] BYREF
  int v39; // [rsp+120h] [rbp+0h]
  unsigned __int16 v40; // [rsp+128h] [rbp+8h] BYREF
  __int64 v41; // [rsp+130h] [rbp+10h] BYREF

  v41 = a5;
  v40 = a4;
  v13 = DesktopIconLayoutLogging::Provider();
  if ( *(_DWORD *)v13 > 5u
    && (*((_QWORD *)v13 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v13 + 3) & 0x400000000000LL) == *((_QWORD *)v13 + 3) )
  {
    v19 = IsDesktopOnFixedDrive();
    v14 = (const WCHAR **)GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
                            &pv,
                            a9);
    v16 = *(_QWORD *)(a1 + 272);
    v17 = &pszStart;
    v30 = a3;
    v33 = 2;
    v18 = *v14 == 0LL;
    v37 = 2;
    if ( !v18 )
      v17 = *v14;
    v27 = (__int64)v17;
    v34 = a2;
    v20 = a4;
    v39 = 8;
    v26 = a9;
    v31 = 20 * v40;
    v32 = (__int64)&v40;
    v35 = 24 * v40;
    v36 = (__int64)&v40;
    v21 = a7;
    v22 = a6;
    v38 = (__int64)&v41;
    v25 = a8;
    v23 = (a8 >> 2) & 1;
    v28 = 0x1000000LL;
    v24 = (a8 >> 1) & 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_1806E16A6,
      (const GUID *)(v16 + 8),
      v15,
      (__int64)&v28,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      &v38,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      &v36,
      &v34,
      &v32,
      &v30,
      (const WCHAR **)&v27,
      (__int64)&v19);
    if ( pv )
      CoTaskMemFree(pv);
  }
}
