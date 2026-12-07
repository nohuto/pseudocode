/*
 * XREFs of ?AddAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?Add@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAA_KAEBQEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@Z
 *     ?Add@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAA_KAEBQEAVCConnectionNode@@@Z
 *     ?EvaluateConnectionOwnership@CAudioProcessor2@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindAPOInList@CAudioProcessor2@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?FindConnectionIndex@CAudioProcessor2@@AEAAJAEBV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@PEBVCConnectionNode@@AEA_K@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?RemoveAt@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAX_K0@Z
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateConnection@CAudioProcessor2@@IEAAJPEAVCConnectionNode@@PEAUIAudioProcessingObject@@PEAUAPO_REG_PROPERTIES@@PEAV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@_N@Z
 *     ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioProcessor2::AddAPOOutputConnection(
        CAudioProcessor2 *this,
        __int64 a2,
        struct IAudioProcessingObject *a3,
        __int64 a4)
{
  CAudioProcessor2 *v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // rdx
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *APOInList; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct CConnectionNode *ConnectionInObjectCache; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // r14d
  int v24; // eax
  ATL::CAtlException *v25; // rbx
  ATL::CAtlException *v26; // rbx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD *v28; // [rsp+38h] [rbp-B0h] BYREF
  unsigned __int64 v29; // [rsp+40h] [rbp-A8h] BYREF
  _DWORD *v30; // [rsp+48h] [rbp-A0h] BYREF
  _DWORD **v31; // [rsp+50h] [rbp-98h] BYREF
  __int64 v32; // [rsp+58h] [rbp-90h] BYREF
  char v33; // [rsp+60h] [rbp-88h]
  struct CConnectionNode *v34; // [rsp+68h] [rbp-80h] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp-78h] BYREF
  _QWORD *v36; // [rsp+78h] [rbp-70h] BYREF
  ATL::CAtlException *v37; // [rsp+80h] [rbp-68h] BYREF
  ATL::CAtlException *v38[3]; // [rsp+88h] [rbp-60h] BYREF
  char v39; // [rsp+A0h] [rbp-48h]
  _QWORD **v40; // [rsp+A8h] [rbp-40h]
  unsigned __int64 *v41; // [rsp+B0h] [rbp-38h]
  char v42; // [rsp+B8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  char *v45; // [rsp+100h] [rbp+18h] BYREF

  v7 = this;
  if ( a3 )
  {
    if ( ((a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v9 = 1868LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)0x80070006LL);
      return 2147942406LL;
    }
    if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v9 = 1869LL;
      goto LABEL_5;
    }
    v30 = 0LL;
    lpVtbl = a3->lpVtbl;
    v31 = &v30;
    v32 = 0LL;
    v33 = 1;
    v8 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, __int64 *))lpVtbl->GetRegistrationProperties)(
           a3,
           &v32);
    wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v31);
    if ( (v8 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1872LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)v8);
LABEL_41:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v30,
        0LL);
      return v8;
    }
    ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)&v31, (struct _RTL_CRITICAL_SECTION *)((char *)v7 + 96));
    v12 = CAudioProcessor2::ValidateTransactionState(v7, a2);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1877LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v12);
LABEL_12:
      ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v31);
      goto LABEL_41;
    }
    v36 = 0LL;
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v7 + 100) + 24LL))(
      *((_QWORD *)v7 + 100),
      &lpCriticalSection,
      &v36,
      0LL);
    v45 = 0LL;
    APOInList = CAudioProcessor2::FindAPOInList(v13, v36, (__int64)a3, (_QWORD **)&v45);
    v28 = APOInList;
    if ( !APOInList )
    {
      v45 = 0LL;
      APOInList = CAudioProcessor2::FindAPOInList(v15, (_QWORD *)v7 + 23, (__int64)a3, (_QWORD **)&v45);
      v28 = APOInList;
      if ( !APOInList )
      {
        v16 = 1890LL;
LABEL_23:
        v8 = -2005139430;
        goto LABEL_18;
      }
    }
    if ( APOInList[20] == v30[266] )
    {
      v8 = -2005139429;
      v16 = 1894LL;
    }
    else
    {
      ConnectionInObjectCache = CAudioProcessor2::FindConnectionInObjectCache(v7, a4);
      v19 = (__int64)ConnectionInObjectCache;
      v34 = ConnectionInObjectCache;
      if ( !ConnectionInObjectCache )
      {
        v16 = 1898LL;
        goto LABEL_23;
      }
      if ( (int)CAudioProcessor2::FindConnectionIndex(v18, v28 + 19, (__int64)ConnectionInObjectCache, &v45) < 0 )
      {
        v22 = CAudioProcessor2::ValidateConnection(v20, v19, v21, (__int64)v30, v28 + 15);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1906LL,
            (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
            (const char *)(unsigned int)v22);
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
            lpCriticalSection = 0LL;
          }
          ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v31);
          v8 = v23;
          goto LABEL_41;
        }
        try
        {
          v29 = 0LL;
          v29 = ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Add(v28 + 19, &v34);
        }
        catch ( ATL::CAtlException *v37 )
        {
          v25 = v37;
          if ( *(_DWORD *)v37 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          LODWORD(v45) = *(_DWORD *)v25;
          v8 = (unsigned int)v45;
          if ( (int)v45 < 0 )
          {
            v16 = 1912LL;
            goto LABEL_18;
          }
          v7 = this;
          v19 = (__int64)v34;
        }
        try
        {
          v38[1] = (ATL::CAtlException *)&v28;
          v38[2] = (ATL::CAtlException *)&v29;
          v39 = 1;
          v35 = 0LL;
          v35 = ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Add(
                  v28 + 35,
                  (_QWORD *)(v19 + 112));
        }
        catch ( ATL::CAtlException *v38 )
        {
          v26 = v38[0];
          if ( *(_DWORD *)v38[0] == -1073741571 )
          {
            _o__resetstkoflw();
          }
          LODWORD(v45) = *(_DWORD *)v26;
          v8 = (unsigned int)v45;
          if ( (int)v45 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1918LL,
              (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
              (const char *)(unsigned int)v45);
            ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v28 + 19, v29);
LABEL_19:
            if ( lpCriticalSection )
            {
              LeaveCriticalSection(lpCriticalSection);
              lpCriticalSection = 0LL;
            }
            goto LABEL_12;
          }
          v7 = this;
          v19 = (__int64)v34;
        }
        v40 = &v28;
        v41 = &v35;
        v42 = 1;
        ++*(_DWORD *)(v19 + 12);
        *(_QWORD *)(v19 + 160) = v7;
        v24 = CAudioProcessor2::EvaluateConnectionOwnership(v7, (struct CConnectionNode *)v19);
        v8 = v24;
        if ( v24 >= 0 )
        {
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          ATL::CCritSecLock::~CCritSecLock((LPCRITICAL_SECTION *)&v31);
          v8 = 0;
          goto LABEL_41;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1922LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)(unsigned int)v24);
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::RemoveAt(
          v28 + 35,
          v35);
        ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v28 + 19, v29);
        goto LABEL_19;
      }
      v8 = -2147024809;
      v16 = 1902LL;
    }
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v8);
    goto LABEL_19;
  }
  v8 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1867LL,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
    (const char *)0x80070057LL);
  return v8;
}
