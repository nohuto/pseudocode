/*
 * XREFs of ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x1805A4AB4
 * Callers:
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1801ACE34 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@@Z @ 0x18000A954 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U-$_tlgWr.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@@U3@U?$_tlgWrapperArray@$03@@U1@U1@U3@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@433AEBU_tlgWrapperPtrSize@@5AEBU?$_tlgWrapperArray@$03@@33556@Z @ 0x18000AB0C (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U1@U1@U_tlgWrapperPtrSize@_ea_18000AB0C.c)
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B95DC (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::LogPossibleDesktopMatch_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2,
        const struct DesktopDataForTracelog *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        bool a6,
        bool a7)
{
  bool v7; // zf
  const struct _tlgProvider_t *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  const WCHAR *v14; // rdx
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  const WCHAR *v17; // rax
  const struct _tlgProvider_t *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  const WCHAR *v21; // rdx
  const WCHAR *v22; // rax
  BOOL v23; // [rsp+98h] [rbp-80h] BYREF
  BOOL v24; // [rsp+9Ch] [rbp-7Ch] BYREF
  __int64 v25; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v29; // [rsp+C0h] [rbp-58h] BYREF
  int v30; // [rsp+C8h] [rbp-50h]
  __int64 v31; // [rsp+D0h] [rbp-48h] BYREF
  int v32; // [rsp+D8h] [rbp-40h]
  __int64 v33; // [rsp+E0h] [rbp-38h] BYREF
  int v34; // [rsp+E8h] [rbp-30h]
  __int64 v35; // [rsp+F0h] [rbp-28h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v37; // [rsp+100h] [rbp-18h] BYREF
  unsigned __int16 v38; // [rsp+108h] [rbp-10h]
  __int64 v39; // [rsp+110h] [rbp-8h] BYREF
  int v40; // [rsp+118h] [rbp+0h]
  __int64 v41; // [rsp+120h] [rbp+8h] BYREF
  int v42; // [rsp+128h] [rbp+10h]
  _WORD v43[2]; // [rsp+130h] [rbp+18h] BYREF
  unsigned __int16 v44; // [rsp+134h] [rbp+1Ch] BYREF

  v7 = *((_QWORD *)a3 + 4) == 0LL;
  v43[0] = *((_WORD *)a2 + 8);
  if ( v7 )
  {
    v18 = DesktopIconLayoutLogging::Provider((__int64)this);
    if ( *(_DWORD *)v18 > 5u )
    {
      v20 = *((_QWORD *)a2 + 5);
      v29 = (__int64)v43;
      v33 = v20;
      v31 = *((_QWORD *)a2 + 4);
      v7 = *((_QWORD *)a2 + 1) == 0LL;
      LOWORD(v34) = v43[0];
      v21 = &pszStart;
      v22 = &pszStart;
      v32 = 16 * v43[0];
      if ( !v7 )
        v22 = (const WCHAR *)*((_QWORD *)a2 + 1);
      v7 = *(_QWORD *)a2 == 0LL;
      v28 = (__int64)v22;
      if ( !v7 )
        v21 = *(const WCHAR **)a2;
      v24 = a7;
      v23 = a6;
      v26 = (__int64)a5;
      v27 = (__int64)v21;
      v30 = 2;
      v25 = (__int64)a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        (int)v18,
        (int)&dword_1806C8CDC,
        (__int64)v18,
        v19,
        (const WCHAR **)&v25,
        (const WCHAR **)&v26,
        (__int64)&v23,
        (__int64)&v24,
        (const WCHAR **)&v27,
        (const WCHAR **)&v28,
        &v29,
        &v31,
        &v33);
    }
  }
  else
  {
    v44 = *((_WORD *)a3 + 8);
    v11 = DesktopIconLayoutLogging::Provider((__int64)this);
    if ( *(_DWORD *)v11 > 5u )
    {
      v13 = *((_QWORD *)a3 + 5);
      v41 = (__int64)&v44;
      v37 = v13;
      v39 = *((_QWORD *)a3 + 4);
      v7 = *((_QWORD *)a3 + 1) == 0LL;
      v38 = v44;
      v14 = &pszStart;
      v15 = &pszStart;
      v40 = 16 * v44;
      if ( !v7 )
        v15 = (const WCHAR *)*((_QWORD *)a3 + 1);
      v7 = *(_QWORD *)a3 == 0LL;
      v35 = (__int64)v15;
      v16 = &pszStart;
      if ( !v7 )
        v16 = *(const WCHAR **)a3;
      v36 = (__int64)v16;
      v29 = *((_QWORD *)a2 + 5);
      v31 = *((_QWORD *)a2 + 4);
      v7 = *((_QWORD *)a2 + 1) == 0LL;
      v32 = 16 * v43[0];
      v33 = (__int64)v43;
      v17 = &pszStart;
      if ( !v7 )
        v17 = (const WCHAR *)*((_QWORD *)a2 + 1);
      v7 = *(_QWORD *)a2 == 0LL;
      v25 = (__int64)v17;
      if ( !v7 )
        v14 = *(const WCHAR **)a2;
      v23 = a7;
      v24 = a6;
      v27 = (__int64)a5;
      LOWORD(v30) = v43[0];
      v26 = (__int64)v14;
      v42 = 2;
      v34 = 2;
      v28 = (__int64)a4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
        (int)v11,
        (int)&dword_1806C8DCA,
        (__int64)v11,
        v12,
        (const WCHAR **)&v28,
        (const WCHAR **)&v27,
        (__int64)&v24,
        (__int64)&v23,
        (const WCHAR **)&v26,
        (const WCHAR **)&v25,
        &v33,
        &v31,
        &v29,
        (const WCHAR **)&v36,
        (const WCHAR **)&v35,
        &v41,
        &v39,
        &v37);
    }
  }
}
