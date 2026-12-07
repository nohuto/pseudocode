/*
 * XREFs of ?LogCacheAccess@CExpression@@AEBAX_NIPEAVCExpressionValue@@@Z
 * Callers:
 *     ?ReadValueFromCache@CExpression@@AEBA_NPEBUExpressionReferenceInfoWithCache@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@3333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@3333333333333333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@D@@U1@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?GetValue@CExpressionValue@@QEBAPEBXXZ
 *     _tlgKeywordOn
 *     ModuleFailFastForHRESULT
 */

void __fastcall CExpression::LogCacheAccess(CExpression *this, char a2, __int64 a3, struct CExpressionValue *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // r8
  unsigned __int8 *v10; // r9
  __int64 v11; // r10
  unsigned __int8 *v12; // rdx
  const wchar_t *v13; // rcx
  int *v14; // rax
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // r10
  const wchar_t *v18; // rcx
  __int64 v19; // r10
  int v20; // eax
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // r10
  const char *v24; // rcx
  __int64 v25; // r8
  int *v26; // r9
  __int64 v27; // r10
  const wchar_t *v28; // rcx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  __int64 v33; // r8
  int *v34; // r9
  __int64 v35; // r10
  const char *v36; // rcx
  __int64 v37; // r8
  int *v38; // r9
  __int64 v39; // r10
  const char *v40; // rcx
  __int64 v41; // r8
  _DWORD *v42; // r9
  __int64 v43; // r10
  unsigned __int8 *v44; // rdx
  const char *v45; // rcx
  int v46; // [rsp+D0h] [rbp-80h] BYREF
  int v47; // [rsp+D4h] [rbp-7Ch] BYREF
  const char *v48; // [rsp+D8h] [rbp-78h] BYREF
  const wchar_t *v49; // [rsp+E0h] [rbp-70h] BYREF
  int v50; // [rsp+E8h] [rbp-68h] BYREF
  int v51; // [rsp+ECh] [rbp-64h] BYREF
  int v52; // [rsp+F0h] [rbp-60h] BYREF
  const char *v53; // [rsp+F8h] [rbp-58h] BYREF
  const char *v54; // [rsp+100h] [rbp-50h] BYREF
  const char *v55; // [rsp+108h] [rbp-48h] BYREF
  int v56; // [rsp+110h] [rbp-40h] BYREF
  int v57; // [rsp+114h] [rbp-3Ch] BYREF
  int v58; // [rsp+118h] [rbp-38h] BYREF
  int v59; // [rsp+11Ch] [rbp-34h] BYREF
  int v60; // [rsp+120h] [rbp-30h] BYREF
  int v61; // [rsp+124h] [rbp-2Ch] BYREF
  int v62; // [rsp+128h] [rbp-28h] BYREF
  int v63; // [rsp+12Ch] [rbp-24h] BYREF
  int v64[4]; // [rsp+130h] [rbp-20h] BYREF
  void *retaddr; // [rsp+148h] [rbp-8h]
  int v66; // [rsp+158h] [rbp+8h] BYREF
  int v67; // [rsp+168h] [rbp+18h] BYREF

  LOBYTE(v66) = a2;
  CExpressionValue::GetValue(a4);
  if ( v4 > 52 )
  {
    v29 = v4 - 69;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        v31 = v30 - 1;
        if ( v31 )
        {
          v32 = v31 - 33;
          if ( !v32 )
          {
            if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v66 = v38[5];
              v67 = v38[4];
              LODWORD(v49) = v38[3];
              LODWORD(v48) = v38[2];
              LODWORD(v53) = v38[1];
              v51 = *v38;
              v50 = 104;
              v58 = v37;
              v40 = (const char *)*((_QWORD *)g_pComposition + 115);
              v54 = "Read";
              v57 = *(_DWORD *)(v39 + 220);
              v55 = v40;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)v40,
                byte_1803CE8F9,
                v37,
                (__int64)v38,
                (__int64)&v57,
                (__int64)&v58,
                &v54,
                (__int64)&v50,
                (__int64)&v55,
                (__int64)&v51,
                (__int64)&v53,
                (__int64)&v48,
                (__int64)&v49,
                (__int64)&v67,
                (__int64)&v66);
            }
            return;
          }
          if ( v32 == 161 )
          {
            if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
            {
              v66 = v34[15];
              v67 = v34[14];
              v56 = v34[13];
              v47 = v34[12];
              v46 = v34[11];
              v52 = v34[10];
              v59 = v34[9];
              v60 = v34[8];
              v61 = v34[7];
              v62 = v34[6];
              v63 = v34[5];
              v64[0] = v34[4];
              v57 = v34[3];
              v58 = v34[2];
              v50 = v34[1];
              v51 = *v34;
              LODWORD(v53) = 265;
              LODWORD(v48) = v33;
              v36 = (const char *)*((_QWORD *)g_pComposition + 115);
              v55 = "Read";
              LODWORD(v49) = *(_DWORD *)(v35 + 220);
              v54 = v36;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (__int64)v36,
                byte_1803CE847,
                v33,
                (__int64)v34,
                (__int64)&v49,
                (__int64)&v48,
                &v55,
                (__int64)&v53,
                (__int64)&v54,
                (__int64)&v51,
                (__int64)&v50,
                (__int64)&v58,
                (__int64)&v57,
                (__int64)v64,
                (__int64)&v63,
                (__int64)&v62,
                (__int64)&v61,
                (__int64)&v60,
                (__int64)&v59,
                (__int64)&v52,
                (__int64)&v46,
                (__int64)&v47,
                (__int64)&v56,
                (__int64)&v67,
                (__int64)&v66);
            }
            return;
          }
LABEL_33:
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
        {
          return;
        }
        LODWORD(v53) = 71;
        v44 = (unsigned __int8 *)&unk_1803CEC3E;
      }
      else
      {
        if ( (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
        {
          return;
        }
        LODWORD(v53) = 70;
        v44 = (unsigned __int8 *)&unk_1803CECAC;
      }
    }
    else
    {
      if ( (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
      {
        return;
      }
      LODWORD(v53) = 69;
      v44 = (unsigned __int8 *)&unk_1803CEB65;
    }
    v66 = v42[3];
    v67 = v42[2];
    LODWORD(v49) = v42[1];
    LODWORD(v48) = *v42;
    v51 = v41;
    v45 = (const char *)*((_QWORD *)g_pComposition + 115);
    v54 = "Read";
    v50 = *(_DWORD *)(v43 + 220);
    v55 = v45;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v45,
      v44,
      v41,
      (__int64)v42,
      (__int64)&v50,
      (__int64)&v51,
      &v54,
      (__int64)&v53,
      (__int64)&v55,
      (__int64)&v48,
      (__int64)&v49,
      (__int64)&v67,
      (__int64)&v66);
    return;
  }
  if ( v4 == 52 )
  {
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
    {
      v66 = v26[2];
      v67 = v26[1];
      v47 = *v26;
      v46 = 52;
      v52 = v25;
      v28 = (const wchar_t *)*((_QWORD *)g_pComposition + 115);
      v48 = "Read";
      v56 = *(_DWORD *)(v27 + 220);
      v49 = v28;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v28,
        byte_1803CEBD3,
        v25,
        (__int64)v26,
        (__int64)&v56,
        (__int64)&v52,
        &v48,
        (__int64)&v46,
        (__int64)&v49,
        (__int64)&v47,
        (__int64)&v67,
        (__int64)&v66);
    }
    return;
  }
  v5 = v4 - 11;
  if ( !v5 )
  {
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
    {
      v66 = 11;
      v49 = L"PathData isn't logged";
      v67 = v21;
      v24 = (const char *)*((_QWORD *)g_pComposition + 115);
      v53 = "Read";
      v47 = *(_DWORD *)(v23 + 220);
      v48 = v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
        (__int64)v24,
        byte_1803CE979,
        v21,
        v22,
        (__int64)&v47,
        (__int64)&v67,
        &v53,
        (__int64)&v66,
        (__int64)&v48,
        (void **)&v49);
    }
    return;
  }
  v6 = v5 - 6;
  if ( !v6 )
  {
    if ( (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
    {
      return;
    }
    v20 = *v10;
    v12 = (unsigned __int8 *)&unk_1803CEA3B;
    v67 = 17;
LABEL_20:
    v66 = v20;
    v47 = v9;
    v13 = (const wchar_t *)*((_QWORD *)g_pComposition + 115);
    v48 = "Read";
    v46 = *(_DWORD *)(v19 + 220);
    v14 = &v47;
    goto LABEL_21;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( (unsigned int)dword_1803F78C0 <= 4 || !tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
    {
      return;
    }
    v20 = *(_DWORD *)v10;
    v12 = (unsigned __int8 *)&unk_1803CEB04;
    v67 = 18;
    goto LABEL_20;
  }
  v8 = v7 - 17;
  if ( !v8 )
  {
    if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
    {
      v66 = v16[1];
      v67 = *v16;
      v46 = 35;
      v52 = v15;
      v18 = (const wchar_t *)*((_QWORD *)g_pComposition + 115);
      v48 = "Read";
      v47 = *(_DWORD *)(v17 + 220);
      v49 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v18,
        byte_1803CEA9C,
        v15,
        (__int64)v16,
        (__int64)&v47,
        (__int64)&v52,
        &v48,
        (__int64)&v46,
        (__int64)&v49,
        (__int64)&v67,
        (__int64)&v66);
    }
    return;
  }
  if ( v8 != 7 )
  {
    goto LABEL_33;
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 1LL) )
  {
    v12 = (unsigned __int8 *)&unk_1803CE9DA;
    v66 = *(_DWORD *)v10;
    v67 = 42;
    v52 = v9;
    v13 = (const wchar_t *)*((_QWORD *)g_pComposition + 115);
    v48 = "Read";
    v46 = *(_DWORD *)(v11 + 220);
    v14 = &v52;
LABEL_21:
    v49 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      v12,
      v9,
      (__int64)v10,
      (__int64)&v46,
      (__int64)v14,
      &v48,
      (__int64)&v67,
      (__int64)&v49,
      (__int64)&v66);
  }
}
