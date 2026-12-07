/*
 * XREFs of ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?GrowBuffer@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@AEAA_N_K@Z
 *     ?GrowBuffer@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@AEAA_N_K@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAX_K0@Z
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CAudioProcessor::AddAPOInputConnection(
        CAudioProcessor *this,
        __int64 a2,
        struct IAudioProcessingObject *a3,
        __int64 a4)
{
  CAudioProcessor *v7; // rsi
  __int64 v8; // rdx
  struct IAudioProcessingObject **APOInList; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 j; // rcx
  struct IAudioProcessingObject *v14; // r9
  struct IAudioProcessingObjectVtbl *v15; // rcx
  struct IAudioProcessingObject **v16; // r14
  unsigned __int64 v17; // r15
  _QWORD *v18; // r14
  unsigned __int64 v19; // r15
  int v20; // eax
  unsigned int v21; // edi
  void *v22; // rcx
  __int64 v23; // rdx
  void *v24; // rcx
  unsigned __int64 k; // rdx
  __int64 v26; // rdx
  void *v27; // rcx
  bool v28; // zf
  __int64 v29; // rdx
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  __int64 v32; // rax
  _QWORD *i; // rcx
  unsigned int v34; // ebx
  __int64 v35; // rdx
  ATL::CAtlException *v36; // rbx
  ATL::CAtlException *v37; // rbx
  LPVOID pv; // [rsp+30h] [rbp-C8h] BYREF
  LPCRITICAL_SECTION v39; // [rsp+38h] [rbp-C0h] BYREF
  struct IAudioProcessingObject **v40; // [rsp+40h] [rbp-B8h] BYREF
  LPCRITICAL_SECTION p_pv; // [rsp+48h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v42; // [rsp+50h] [rbp-A8h] BYREF
  char v43; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v44; // [rsp+60h] [rbp-98h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v46; // [rsp+70h] [rbp-88h] BYREF
  _QWORD *v47; // [rsp+78h] [rbp-80h] BYREF
  _QWORD *v48; // [rsp+80h] [rbp-78h] BYREF
  __int64 v49; // [rsp+88h] [rbp-70h]
  ATL::CAtlException *v50; // [rsp+90h] [rbp-68h] BYREF
  ATL::CAtlException *v51[3]; // [rsp+98h] [rbp-60h] BYREF
  char v52; // [rsp+B0h] [rbp-48h]
  struct IAudioProcessingObject ***v53; // [rsp+B8h] [rbp-40h]
  unsigned __int64 *v54; // [rsp+C0h] [rbp-38h]
  char v55; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  char *v58; // [rsp+110h] [rbp+18h] BYREF

  v7 = this;
  if ( !a3 )
  {
    v21 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2390LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070057LL);
    return v21;
  }
  if ( (unsigned __int64)(a4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = 2391LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = 2392LL;
    goto LABEL_4;
  }
  pv = 0LL;
  lpVtbl = a3->lpVtbl;
  p_pv = (LPCRITICAL_SECTION)&pv;
  v42 = 0LL;
  v43 = 1;
  v21 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _RTL_CRITICAL_SECTION_DEBUG **))lpVtbl->GetRegistrationProperties)(
          a3,
          &v42);
  if ( v43 )
  {
    DebugInfo = p_pv->DebugInfo;
    p_pv->DebugInfo = v42;
    if ( DebugInfo )
    {
      CoTaskMemFree(DebugInfo);
    }
  }
  if ( (v21 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2395LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v21);
    goto LABEL_85;
  }
  p_pv = (LPCRITICAL_SECTION)((char *)v7 + 88);
  LOBYTE(v42) = 0;
  ATL::CCritSecLock::Lock(&p_pv);
  v32 = *((_QWORD *)v7 + 96);
  if ( !v32 )
  {
    v34 = -2147024890;
    v35 = 1909LL;
    goto LABEL_84;
  }
  if ( a2 != *(_QWORD *)(v32 + 16) )
  {
    v34 = -2147024890;
    v35 = 1912LL;
LABEL_84:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v34);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2400LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v34);
    ATL::CCritSecLock::~CCritSecLock(&p_pv);
    v21 = v34;
    goto LABEL_85;
  }
  if ( *((_BYTE *)v7 + 777) )
  {
    v34 = -2005139407;
    v35 = 1915LL;
    goto LABEL_84;
  }
  if ( *((_BYTE *)v7 + 778) )
  {
    v34 = -2005139406;
    v35 = 1916LL;
    goto LABEL_84;
  }
  v47 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v7 + 99) + 24LL))(
    *((_QWORD *)v7 + 99),
    &v39,
    &v47,
    0LL);
  for ( i = (_QWORD *)*v47; i; i = (_QWORD *)*i )
  {
    APOInList = (struct IAudioProcessingObject **)i[2];
    if ( *APOInList == a3 )
    {
      v40 = (struct IAudioProcessingObject **)i[2];
LABEL_6:
      if ( APOInList[16] != (struct IAudioProcessingObject *)*((unsigned int *)pv + 264) )
      {
        v48 = 0LL;
        (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD, _QWORD **))(**((_QWORD **)v7 + 99) + 24LL))(
          *((_QWORD *)v7 + 99),
          &lpCriticalSection,
          0LL,
          &v48);
        v11 = (_QWORD *)*v48;
        while ( v11 )
        {
          v12 = v11[2];
          v11 = (_QWORD *)*v11;
          v49 = v12;
          if ( *(_QWORD *)(v12 + 16) == a4 )
          {
            if ( lpCriticalSection )
            {
              LeaveCriticalSection(lpCriticalSection);
              lpCriticalSection = 0LL;
            }
            if ( v12 )
            {
              for ( j = 0LL; j < (unsigned __int64)v40[16]; ++j )
              {
                if ( v40[15][j].lpVtbl == (struct IAudioProcessingObjectVtbl *)v12 )
                {
                  v21 = -2147024809;
                  v23 = 2425LL;
                  goto LABEL_39;
                }
              }
              v14 = v40[20];
              if ( v14 )
              {
                v15 = v40[19]->lpVtbl;
                if ( (*((_BYTE *)pv + 16) & 2) != 0 && *(_DWORD *)(v12 + 40) != LODWORD(v15->GetRegistrationProperties) )
                {
                  v21 = -2005139426;
                  v29 = 2263LL;
                }
                else if ( (*((_BYTE *)pv + 16) & 8) == 0
                       || *(_DWORD *)(v12 + 48) == LODWORD(v15->Initialize)
                       && *(_DWORD *)(v12 + 44) == HIDWORD(v15->GetRegistrationProperties) )
                {
                  if ( (*((_BYTE *)pv + 16) & 4) == 0 || *(float *)(v12 + 52) == *((float *)&v15->Initialize + 1) )
                  {
                    goto LABEL_23;
                  }
                  v21 = -2005139426;
                  v29 = 2270LL;
                }
                else
                {
                  v21 = -2005139426;
                  v29 = 2267LL;
                }
LABEL_67:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v29,
                  (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
                  (const char *)v21);
                v23 = 2429LL;
LABEL_39:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v23,
                  (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
                  (const char *)v21);
LABEL_40:
                if ( v39 )
                {
                  LeaveCriticalSection(v39);
                  v39 = 0LL;
                }
                if ( (_BYTE)v42 )
                {
                  LeaveCriticalSection(p_pv);
                }
                v24 = pv;
                pv = 0LL;
                if ( v24 )
                {
                  CoTaskMemFree(v24);
                }
                return v21;
              }
LABEL_23:
              if ( (*((_DWORD *)pv + 4) & 1) == 0 && v14 )
              {
                for ( k = 0LL; k < (unsigned __int64)v14; ++k )
                {
                  if ( *(HRESULT (__stdcall **)(IAudioProcessingObject *, UINT32 *))(v12 + 72) == v40[19][k].lpVtbl->GetInputChannelCount )
                  {
                    v21 = -2005139425;
                    v29 = 2286LL;
                    goto LABEL_67;
                  }
                }
              }
              v44 = 0LL;
              v16 = v40;
              v17 = (unsigned __int64)v40[16];
              if ( v17 >= (unsigned __int64)v40[17] )
              {
                try
                {
                  if ( !ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::GrowBuffer(
                          (__int64)(v40 + 15),
                          v17 + 1) )
                  {
                    ATL::AtlThrowImpl(-2147024882);
                  }
                }
                catch ( ATL::CAtlException *v50 )
                {
                  v36 = v50;
                  if ( *(_DWORD *)v50 == -1073741571 )
                  {
                    _o__resetstkoflw();
                  }
                  LODWORD(v58) = *(_DWORD *)v36;
                  v21 = (unsigned int)v58;
                  if ( (int)v58 < 0 )
                  {
                    v23 = 2435LL;
                    goto LABEL_39;
                  }
                  v7 = this;
                  v12 = v49;
                  goto LABEL_115;
                }
              }
              v16[15][v17].lpVtbl = (struct IAudioProcessingObjectVtbl *)v12;
              v16[16] = (struct IAudioProcessingObject *)((char *)v16[16] + 1);
              v44 = v17;
LABEL_115:
              try
              {
                v51[1] = (ATL::CAtlException *)&v40;
                v51[2] = (ATL::CAtlException *)&v44;
                v52 = 1;
                v46 = 0LL;
                v18 = v40 + 31;
                v19 = (unsigned __int64)v40[32];
                if ( v19 >= (unsigned __int64)v40[33]
                  && !ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::GrowBuffer(
                        (__int64)(v40 + 31),
                        v19 + 1) )
                {
                  ATL::AtlThrowImpl(-2147024882);
                }
                *(_QWORD *)(*v18 + 8 * v19) = *(_QWORD *)(v12 + 112);
                ++v18[1];
                v46 = v19;
              }
              catch ( ATL::CAtlException *v51 )
              {
                v37 = v51[0];
                if ( *(_DWORD *)v51[0] == -1073741571 )
                {
                  _o__resetstkoflw();
                }
                LODWORD(v58) = *(_DWORD *)v37;
                v21 = (unsigned int)v58;
                if ( (int)v58 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    2441LL,
                    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
                    (const char *)(unsigned int)v58);
                  ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v40 + 15, v44);
                  goto LABEL_40;
                }
                v7 = this;
                v12 = v49;
              }
              v53 = &v40;
              v54 = &v46;
              v55 = 1;
              ++*(_DWORD *)(v12 + 12);
              *(_QWORD *)(v12 + 160) = v7;
              v20 = CAudioProcessor::EvaluateConnectionOwnership(v7, (struct CConnectionNode *)v12);
              v21 = v20;
              if ( v20 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  2445LL,
                  (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
                  (const char *)(unsigned int)v20);
                ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::RemoveAt(
                  v40 + 31,
                  v46);
                ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v40 + 15, v44);
                goto LABEL_90;
              }
              if ( v39 )
              {
                LeaveCriticalSection(v39);
              }
              if ( (_BYTE)v42 )
              {
                LeaveCriticalSection(p_pv);
              }
              v22 = pv;
              pv = 0LL;
              if ( v22 )
              {
                CoTaskMemFree(v22);
              }
              return 0LL;
            }
LABEL_56:
            v26 = 2421LL;
            goto LABEL_57;
          }
        }
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        goto LABEL_56;
      }
      v21 = -2005139429;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2417LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001BLL);
LABEL_90:
      if ( v39 )
      {
        LeaveCriticalSection(v39);
        v39 = 0LL;
      }
      ATL::CCritSecLock::~CCritSecLock(&p_pv);
LABEL_85:
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      return v21;
    }
  }
  v40 = 0LL;
  v58 = 0LL;
  APOInList = (struct IAudioProcessingObject **)CAudioProcessor::FindAPOInList(
                                                  0LL,
                                                  (_QWORD **)v7 + 22,
                                                  (__int64)a3,
                                                  &v58);
  v40 = APOInList;
  if ( APOInList )
  {
    goto LABEL_6;
  }
  v26 = 2413LL;
LABEL_57:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v26,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
    (const char *)0x887C001ALL);
  if ( v39 )
  {
    LeaveCriticalSection(v39);
    v39 = 0LL;
  }
  if ( (_BYTE)v42 )
  {
    LeaveCriticalSection(p_pv);
  }
  v27 = pv;
  v28 = pv == 0LL;
  pv = 0LL;
  if ( !v28 )
  {
    CoTaskMemFree(v27);
  }
  return 2289827866LL;
}
