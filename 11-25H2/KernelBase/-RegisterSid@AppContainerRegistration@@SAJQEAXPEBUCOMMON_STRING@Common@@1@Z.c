/*
 * XREFs of ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800B3CE8
 * Callers:
 *     AppContainerRegisterSid @ 0x1800B4080 (AppContainerRegisterSid.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102CE0 (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1801071FC (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE528 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x1800B1C34 (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvid.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3@Z @ 0x1800B3B5C (--$Write@U-$_tlgWrapSz@G@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x1800B3C40 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?zInternalStart@?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEAAXXZ @ 0x1800B3F90 (-zInternalStart@-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRunt_ea_1800B3F90.c)
 *     ??1?$_TlgActivityBase@V?$TraceLoggingThreadActivity@$1?g_hAppmodelRuntimeProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1800B4024 (--1-$_TlgActivityBase@V-$TraceLoggingThreadActivity@$1-g_hAppmodelRuntimeProvider@@3QEBU_tlgProv.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::RegisterSid(
        void *const a1,
        const struct Common::COMMON_STRING *a2,
        const struct Common::COMMON_STRING *a3)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v6; // rdx
  const GUID *v7; // rax
  int v8; // edi
  __int64 v9; // r9
  const WCHAR *v10; // [rsp+38h] [rbp-D0h] BYREF
  int v11[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  __int64 v15; // [rsp+70h] [rbp-98h]
  __int64 v16; // [rsp+78h] [rbp-90h]
  int *v17; // [rsp+80h] [rbp-88h]
  _QWORD v18[5]; // [rsp+88h] [rbp-80h] BYREF
  int v19; // [rsp+B0h] [rbp-58h] BYREF
  char v20; // [rsp+B4h] [rbp-54h]
  GUID v21; // [rsp+B8h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+C8h] [rbp-40h] BYREF
  int v23; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v24[524]; // [rsp+DCh] [rbp-2Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]
  void *v26; // [rsp+318h] [rbp+210h] BYREF
  const struct Common::COMMON_STRING *v27; // [rsp+320h] [rbp+218h] BYREF
  const struct Common::COMMON_STRING *v28; // [rsp+328h] [rbp+220h] BYREF

  v28 = a3;
  v27 = a2;
  v26 = a1;
  if ( !a1 || !a2 || !a3 )
  {
    v3 = 598LL;
    goto LABEL_8;
  }
  if ( !*((_QWORD *)a2 + 1) || !*((_QWORD *)a3 + 1) )
  {
    v3 = 599LL;
    goto LABEL_8;
  }
  if ( !*(_DWORD *)a2 || !*(_DWORD *)a3 )
  {
    v3 = 600LL;
LABEL_8:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  v19 = 0;
  v20 = 0;
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalStart(&v19);
  if ( (unsigned int)dword_1803ACE10 > 5
    && (qword_1803ACE20 & 0x400000000000LL) != 0
    && (qword_1803ACE28 & 0x400000000000LL) == qword_1803ACE28 )
  {
    v10 = (const WCHAR *)*((_QWORD *)v28 + 1);
    *(_QWORD *)v11 = *((_QWORD *)v27 + 1);
    v7 = (const GUID *)_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId((__int64)&v19);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (__int64)&dword_1803ACE10,
      byte_18036A443,
      &v21,
      v7,
      (const WCHAR **)v11,
      &v10);
  }
  v13[0] = 0LL;
  v12 = off_1801AD0E8;
  v13[2] = 0LL;
  v13[1] = &v12;
  LODWORD(v14) = 0;
  v15 = 0LL;
  LOBYTE(v16) = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13, v6);
  v23 = 0;
  v17 = &v19;
  memset_0(v24, 0, 0x204uLL);
  v18[0] = &v26;
  v18[1] = &v27;
  v18[2] = &v28;
  v18[3] = &v19;
  v18[4] = &v23;
  v8 = lambda_ab847ca6ef09e7e9991c2922a5556920_::operator()(v18);
  if ( v20 )
    EventActivityIdControl(4u, &ActivityId);
  v19 = 2;
  if ( (unsigned int)dword_1803ACE10 > 5
    && (qword_1803ACE20 & 0x400000000000LL) != 0
    && (qword_1803ACE28 & 0x400000000000LL) == qword_1803ACE28 )
  {
    LODWORD(v10) = v8;
    *(_QWORD *)v11 = &v23;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      (__int64)&dword_1803ACE10,
      byte_18036A479,
      &v21,
      v9,
      (__int64)&v10,
      (const WCHAR **)v11);
  }
  v4 = -2147024713;
  if ( v8 != -2147024713 )
  {
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2E4,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v8);
      v4 = v8;
    }
    else
    {
      v4 = 0;
    }
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  _TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::~_TlgActivityBase<TraceLoggingThreadActivity<&_tlgProvider_t const * const g_hAppmodelRuntimeProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>(&v19);
  return v4;
}
