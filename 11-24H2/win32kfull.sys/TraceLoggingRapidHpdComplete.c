/*
 * XREFs of ?TraceLoggingRapidHpdComplete@@YAXIIIIIU_GUID@@IIIIIIH@Z
 * Callers:
 *     ?Delete@CRapidHpdInfo@@CAXW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     ?EnterExitRapidHpd@DesktopRecalc@@YAX_NPEAI1PEAH1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapperByRef@$0BA@@@555555555554@Z
 *     ?RapidHpdToString@InputTraceLogging@@SAPEBDW4InputTracing_DesktopRecalcRapidHpdResult@@@Z
 *     _tlgKeywordOn
 */

void __fastcall TraceLoggingRapidHpdComplete(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        struct _GUID *a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12,
        int a13)
{
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 CurrentProcess; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // [rsp+C0h] [rbp-80h] BYREF
  unsigned int v26; // [rsp+C4h] [rbp-7Ch] BYREF
  unsigned int v27; // [rsp+C8h] [rbp-78h] BYREF
  unsigned int v28; // [rsp+CCh] [rbp-74h] BYREF
  unsigned int v29; // [rsp+D0h] [rbp-70h] BYREF
  unsigned int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  unsigned int v31; // [rsp+D8h] [rbp-68h] BYREF
  unsigned int v32; // [rsp+DCh] [rbp-64h] BYREF
  unsigned int v33; // [rsp+E0h] [rbp-60h] BYREF
  unsigned int v34; // [rsp+E4h] [rbp-5Ch] BYREF
  unsigned int v35; // [rsp+E8h] [rbp-58h] BYREF
  int v36; // [rsp+ECh] [rbp-54h] BYREF
  int v37; // [rsp+F0h] [rbp-50h] BYREF
  int v38; // [rsp+F4h] [rbp-4Ch] BYREF
  const size_t *ProcessImageFileName; // [rsp+F8h] [rbp-48h] BYREF
  struct _GUID *v40; // [rsp+100h] [rbp-40h] BYREF
  const size_t *v41; // [rsp+108h] [rbp-38h] BYREF
  __int64 v42; // [rsp+110h] [rbp-30h] BYREF
  int v43; // [rsp+140h] [rbp+0h] BYREF

  if ( (unsigned int)dword_1403BEC98 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403BEC98, 0x400000000000LL) )
    {
      CurrentProcess = PsGetCurrentProcess(v18, v17, v19, v20);
      ProcessImageFileName = (const size_t *)PsGetProcessImageFileName(CurrentProcess);
      v43 = a13;
      v25 = a12;
      v26 = a11;
      v27 = a10;
      v28 = a9;
      v29 = a8;
      v36 = a4;
      v30 = (a7 >> 4) & 1;
      v37 = a3;
      v31 = (a7 >> 3) & 1;
      v38 = a2;
      v32 = (a7 >> 2) & 1;
      v34 = a7 & 1;
      v33 = (a7 >> 1) & 1;
      v40 = a6;
      v35 = a5;
      v41 = (const size_t *)InputTraceLogging::RapidHpdToString(a1);
      v42 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v22,
        byte_14038AC40,
        v23,
        v24,
        (__int64)&v42,
        &v41,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64 *)&v40,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v43,
        &ProcessImageFileName);
    }
  }
}
