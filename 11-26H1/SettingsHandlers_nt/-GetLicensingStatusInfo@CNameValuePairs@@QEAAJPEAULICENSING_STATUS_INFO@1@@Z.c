/*
 * XREFs of ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x180251CFC
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18024DA80 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x180099F74 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x18009B184 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18009D09C (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18024D850 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18024DFA4 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x180252264 (-Insert@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNameValuePairs::GetLicensingStatusInfo(
        CNameValuePairs *this,
        struct CNameValuePairs::LICENSING_STATUS_INFO *a2)
{
  __int64 v4; // rdx
  int i; // esi
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v9; // ecx
  _DWORD *v10; // rsi
  unsigned int v11; // ebx
  int v12; // eax
  _DWORD *v13; // rsi
  unsigned int v14; // ebx
  int v15; // eax
  _DWORD *v16; // rsi
  unsigned int v17; // ebx
  int v18; // eax
  _DWORD *v19; // rsi
  unsigned int v20; // ebx
  int v21; // eax
  _DWORD *v22; // rsi
  unsigned int v23; // ebx
  int v24; // eax
  _DWORD *v25; // rsi
  unsigned int v26; // ebx
  int v27; // eax
  int v29; // [rsp+28h] [rbp-29h] BYREF
  unsigned int v30; // [rsp+2Ch] [rbp-25h]
  __int64 v31; // [rsp+30h] [rbp-21h]
  int v32; // [rsp+38h] [rbp-19h] BYREF
  __int64 v33; // [rsp+40h] [rbp-11h] BYREF
  __int64 v34; // [rsp+48h] [rbp-9h] BYREF
  __int64 v35; // [rsp+50h] [rbp-1h] BYREF
  __int64 v36; // [rsp+58h] [rbp+7h] BYREF
  __int64 v37; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v38; // [rsp+68h] [rbp+17h] BYREF
  int v39; // [rsp+70h] [rbp+1Fh]
  int v40; // [rsp+74h] [rbp+23h]
  int v41; // [rsp+78h] [rbp+27h]
  int v42; // [rsp+7Ch] [rbp+2Bh]
  _QWORD v43[2]; // [rsp+80h] [rbp+2Fh] BYREF
  int v44; // [rsp+90h] [rbp+3Fh]

  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v43[0] = 0LL;
  v43[1] = 0LL;
  v29 = 0;
  v4 = 0LL;
  v30 = 0;
  v31 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 27); ++i )
  {
    v6 = *((_QWORD *)this + 14);
    if ( !v6 )
      v6 = 0LL;
    v7 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Insert(
           &v29,
           v4,
           v6 + 4LL * i);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = v7;
LABEL_8:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
      goto LABEL_41;
    }
    v4 = v30;
  }
  v10 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v10 )
  {
    v11 = *(v10 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v12 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v10, v11, &v34);
    v8 = v12;
    if ( v12 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  else
  {
    v8 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_14;
  v13 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v13 )
  {
    v14 = *(v13 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v15 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v13, v14, &v33);
    v8 = v15;
    if ( v15 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
  }
  else
  {
    v8 = 0;
    v33 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_14;
  v16 = (_DWORD *)*((_QWORD *)this + 9);
  if ( v16 )
  {
    v17 = *(v16 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v18 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v16, v17, &v36);
    v8 = v18;
    if ( v18 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v18);
  }
  else
  {
    v8 = 0;
    v36 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_14;
  v19 = (_DWORD *)*((_QWORD *)this + 10);
  if ( v19 )
  {
    v20 = *(v19 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v21 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v19, v20, &v37);
    v8 = v21;
    if ( v21 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v21);
  }
  else
  {
    v8 = 0;
    v37 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_14;
  v22 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v22 )
  {
    v23 = *(v22 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v24 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v22, v23, &v38);
    v8 = v24;
    if ( v24 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v24);
  }
  else
  {
    v8 = 0;
    v38 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_14;
  v25 = (_DWORD *)*((_QWORD *)this + 7);
  if ( v25 )
  {
    v26 = *(v25 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v27 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v25, v26, &v35);
    v8 = v27;
    if ( v27 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v27);
  }
  else
  {
    v8 = 0;
    v35 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
  {
LABEL_14:
    v9 = v8;
    goto LABEL_8;
  }
  v40 = *((_DWORD *)this + 16);
  v32 = *((_DWORD *)this + 8);
  v41 = *((_DWORD *)this + 13);
  v42 = *((_DWORD *)this + 24);
  v44 = *((_DWORD *)this + 17);
  v39 = *((_DWORD *)this + 12);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap((int *)v43, &v29);
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a2, (__int64)&v32);
LABEL_41:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)&v29);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v32);
  return (unsigned int)v8;
}
