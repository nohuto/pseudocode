/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 * Callees:
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU_tlgWrapperPtrSize@@4445555AEBU?$_tlgWrapSz@G@@4@Z
 *     ?IsDesktopOnFixedDrive@@YA_NXZ
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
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
        int a9)
{
  const struct _tlgProvider_t *v13; // rdi
  void *v14; // r8
  void **v15; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  const WCHAR *v18; // rcx
  bool v19; // zf
  BOOL v20; // [rsp+A0h] [rbp-80h] BYREF
  int v21; // [rsp+A4h] [rbp-7Ch] BYREF
  int v22; // [rsp+A8h] [rbp-78h] BYREF
  int v23; // [rsp+ACh] [rbp-74h] BYREF
  int v24; // [rsp+B0h] [rbp-70h] BYREF
  int v25; // [rsp+B4h] [rbp-6Ch] BYREF
  unsigned int v26; // [rsp+B8h] [rbp-68h] BYREF
  int v27; // [rsp+BCh] [rbp-64h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-48h] BYREF
  int v32; // [rsp+E0h] [rbp-40h]
  __int64 v33; // [rsp+E8h] [rbp-38h] BYREF
  int v34; // [rsp+F0h] [rbp-30h]
  __int64 v35; // [rsp+F8h] [rbp-28h] BYREF
  int v36; // [rsp+100h] [rbp-20h]
  __int64 v37; // [rsp+108h] [rbp-18h] BYREF
  int v38; // [rsp+110h] [rbp-10h]
  __int64 v39; // [rsp+118h] [rbp-8h] BYREF
  int v40; // [rsp+120h] [rbp+0h]
  unsigned __int16 v41; // [rsp+128h] [rbp+8h] BYREF
  __int64 v42; // [rsp+130h] [rbp+10h] BYREF

  v42 = a5;
  v41 = a4;
  v13 = DesktopIconLayoutLogging::Provider(a1);
  if ( *(_DWORD *)v13 > 5u
    && (*((_QWORD *)v13 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v13 + 3) & 0x400000000000LL) == *((_QWORD *)v13 + 3) )
  {
    v20 = IsDesktopOnFixedDrive();
    v15 = GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(&pv, a9, v14);
    v17 = *(_QWORD *)(a1 + 272);
    v18 = &pszStart;
    v31 = a3;
    v34 = 2;
    v19 = *v15 == 0LL;
    v38 = 2;
    if ( !v19 )
    {
      v18 = (const WCHAR *)*v15;
    }
    v28 = (__int64)v18;
    v35 = a2;
    v21 = a4;
    v40 = 8;
    v27 = a9;
    v32 = 20 * v41;
    v33 = (__int64)&v41;
    v36 = 24 * v41;
    v37 = (__int64)&v41;
    v22 = a7;
    v23 = a6;
    v39 = (__int64)&v42;
    v26 = a8;
    v24 = (a8 >> 2) & 1;
    v29 = 0x1000000LL;
    v25 = (a8 >> 1) & 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_1806E16A6,
      (const GUID *)(v17 + 8),
      v16,
      (__int64)&v29,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v25,
      (__int64)&v24,
      &v39,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      &v37,
      &v35,
      &v33,
      &v31,
      (const WCHAR **)&v28,
      (__int64)&v20);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
}
