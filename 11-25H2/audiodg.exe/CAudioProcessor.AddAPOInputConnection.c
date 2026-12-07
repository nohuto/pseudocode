/*
 * XREFs of ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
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
  struct IAudioProcessingObject **v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  _DWORD *v16; // rax
  _QWORD *v17; // r14
  unsigned __int64 v18; // r15
  _QWORD *v19; // r14
  unsigned __int64 v20; // r15
  unsigned int v21; // edi
  __int64 v22; // rdx
  void *v23; // rcx
  unsigned __int64 j; // rdx
  __int64 v25; // rdx
  void *v26; // rcx
  bool v27; // zf
  __int64 v28; // rdx
  struct IAudioProcessingObjectVtbl *lpVtbl; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rcx
  struct IAudioProcessingObject **v33; // rax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  int v36; // eax
  void *v37; // rcx
  ATL::CAtlException *v38; // rbx
  ATL::CAtlException *v39; // rbx
  LPVOID pv; // [rsp+30h] [rbp-C8h] BYREF
  LPCRITICAL_SECTION v41; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD *APOInList; // [rsp+40h] [rbp-B8h] BYREF
  LPCRITICAL_SECTION p_pv; // [rsp+48h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION_DEBUG *v44; // [rsp+50h] [rbp-A8h] BYREF
  char v45; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v46; // [rsp+60h] [rbp-98h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp-90h] BYREF
  unsigned __int64 v48; // [rsp+70h] [rbp-88h] BYREF
  _QWORD **v49; // [rsp+78h] [rbp-80h] BYREF
  _QWORD *v50; // [rsp+80h] [rbp-78h] BYREF
  __int64 v51; // [rsp+88h] [rbp-70h]
  ATL::CAtlException *v52; // [rsp+90h] [rbp-68h] BYREF
  ATL::CAtlException *v53[3]; // [rsp+98h] [rbp-60h] BYREF
  char v54; // [rsp+B0h] [rbp-48h]
  _QWORD **p_APOInList; // [rsp+B8h] [rbp-40h]
  unsigned __int64 *v56; // [rsp+C0h] [rbp-38h]
  char v57; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  char *v60; // [rsp+110h] [rbp+18h] BYREF

  v7 = this;
  if ( !a3 )
  {
    v21 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2389LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070057LL);
    return v21;
  }
  if ( (unsigned __int64)(a4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = 2390LL;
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
    v8 = 2391LL;
    goto LABEL_4;
  }
  pv = 0LL;
  lpVtbl = a3->lpVtbl;
  p_pv = (LPCRITICAL_SECTION)&pv;
  v44 = 0LL;
  v45 = 1;
  v21 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _RTL_CRITICAL_SECTION_DEBUG **))lpVtbl->GetRegistrationProperties)(
          a3,
          &v44);
  if ( v45 )
  {
    DebugInfo = p_pv->DebugInfo;
    p_pv->DebugInfo = v44;
    if ( DebugInfo )
    {
      CoTaskMemFree(DebugInfo);
    }
  }
  if ( (v21 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2394LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v21);
    goto LABEL_81;
  }
  p_pv = (LPCRITICAL_SECTION)((char *)v7 + 88);
  LOBYTE(v44) = 0;
  ATL::CCritSecLock::Lock(&p_pv);
  v31 = *((_QWORD *)v7 + 96);
  if ( !v31 )
  {
    v34 = -2147024890;
    v35 = 1908LL;
    goto LABEL_80;
  }
  if ( a2 != *(_QWORD *)(v31 + 16) )
  {
    v34 = -2147024890;
    v35 = 1911LL;
    goto LABEL_80;
  }
  if ( *((_BYTE *)v7 + 777) )
  {
    v34 = -2005139407;
    v35 = 1914LL;
LABEL_80:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v34);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2399LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v34);
    ATL::CCritSecLock::~CCritSecLock(&p_pv);
    v21 = v34;
LABEL_81:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    return v21;
  }
  if ( *((_BYTE *)v7 + 778) )
  {
    v34 = -2005139406;
    v35 = 1915LL;
    goto LABEL_80;
  }
  v49 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD ***, _QWORD))(**((_QWORD **)v7 + 99) + 24LL))(
    *((_QWORD *)v7 + 99),
    &v41,
    &v49,
    0LL);
  v32 = *v49;
  while ( v32 )
  {
    v33 = (struct IAudioProcessingObject **)v32[2];
    v32 = (_QWORD *)*v32;
    if ( *v33 == a3 )
    {
      goto LABEL_5;
    }
  }
  v33 = 0LL;
LABEL_5:
  APOInList = v33;
  v10 = v33;
  if ( !v33 )
  {
    v60 = 0LL;
    APOInList = CAudioProcessor::FindAPOInList((__int64)v32, (_QWORD **)v7 + 22, (__int64)a3, &v60);
    v10 = (struct IAudioProcessingObject **)APOInList;
    if ( !APOInList )
    {
      v25 = 2412LL;
      goto LABEL_52;
    }
  }
  if ( v10[16] == (struct IAudioProcessingObject *)*((unsigned int *)pv + 264) )
  {
    v21 = -2005139429;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2416LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C001BLL);
LABEL_107:
    if ( v41 )
    {
      LeaveCriticalSection(v41);
      v41 = 0LL;
    }
    ATL::CCritSecLock::~CCritSecLock(&p_pv);
    goto LABEL_81;
  }
  v50 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD, _QWORD **))(**((_QWORD **)v7 + 99) + 24LL))(
    *((_QWORD *)v7 + 99),
    &lpCriticalSection,
    0LL,
    &v50);
  v11 = (_QWORD *)*v50;
  do
  {
    if ( !v11 )
    {
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      goto LABEL_51;
    }
    v12 = v11[2];
    v11 = (_QWORD *)*v11;
  }
  while ( *(_QWORD *)(v12 + 16) != a4 );
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    lpCriticalSection = 0LL;
  }
  if ( !v12 )
  {
LABEL_51:
    v25 = 2420LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C001ALL);
    if ( v41 )
    {
      LeaveCriticalSection(v41);
      v41 = 0LL;
    }
    if ( (_BYTE)v44 )
    {
      LeaveCriticalSection(p_pv);
    }
    v26 = pv;
    v27 = pv == 0LL;
    pv = 0LL;
    if ( !v27 )
    {
      CoTaskMemFree(v26);
    }
    return 2289827866LL;
  }
  for ( i = 0LL; i < APOInList[16]; ++i )
  {
    if ( *(_QWORD *)(APOInList[15] + 8 * i) == v12 )
    {
      v21 = -2147024809;
      v22 = 2424LL;
      goto LABEL_33;
    }
  }
  v14 = APOInList[20];
  if ( !v14 )
  {
    v16 = pv;
    goto LABEL_23;
  }
  v15 = *(_QWORD *)APOInList[19];
  v16 = pv;
  if ( (*((_BYTE *)pv + 16) & 2) != 0 && *(_DWORD *)(v12 + 40) != *(_DWORD *)(v15 + 40) )
  {
    v21 = -2005139426;
    v28 = 2262LL;
    goto LABEL_63;
  }
  if ( (*((_BYTE *)pv + 16) & 8) != 0
    && (*(_DWORD *)(v12 + 48) != *(_DWORD *)(v15 + 48) || *(_DWORD *)(v12 + 44) != *(_DWORD *)(v15 + 44)) )
  {
    v21 = -2005139426;
    v28 = 2266LL;
    goto LABEL_63;
  }
  if ( (*((_BYTE *)pv + 16) & 4) != 0 && *(float *)(v12 + 52) != *(float *)(v15 + 52) )
  {
    v21 = -2005139426;
    v28 = 2269LL;
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v21);
    v22 = 2428LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v21);
LABEL_34:
    if ( v41 )
    {
      LeaveCriticalSection(v41);
      v41 = 0LL;
    }
    if ( (_BYTE)v44 )
    {
      LeaveCriticalSection(p_pv);
    }
    v23 = pv;
    pv = 0LL;
    if ( v23 )
    {
      CoTaskMemFree(v23);
    }
    return v21;
  }
LABEL_23:
  if ( (v16[4] & 1) == 0 && v14 )
  {
    for ( j = 0LL; j < v14; ++j )
    {
      if ( *(_QWORD *)(v12 + 72) == *(_QWORD *)(*(_QWORD *)(APOInList[19] + 8 * j) + 72LL) )
      {
        v21 = -2005139425;
        v28 = 2285LL;
        goto LABEL_63;
      }
    }
  }
  v51 = v12;
  v46 = 0LL;
  v17 = APOInList;
  v18 = APOInList[16];
  if ( v18 < APOInList[17] )
  {
    goto LABEL_25;
  }
  try
  {
    if ( !ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::GrowBuffer((__int64)(APOInList + 15), v18 + 1) )
    {
      ATL::AtlThrowImpl(-2147024882);
    }
  }
  catch ( ATL::CAtlException *v52 )
  {
    v38 = v52;
    if ( *(_DWORD *)v52 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v60) = *(_DWORD *)v38;
    v21 = (unsigned int)v60;
    if ( (int)v60 < 0 )
    {
      v22 = 2434LL;
      goto LABEL_33;
    }
    v7 = this;
    v12 = v51;
LABEL_26:
    v53[1] = (ATL::CAtlException *)&APOInList;
    v53[2] = (ATL::CAtlException *)&v46;
    v54 = 1;
    v48 = 0LL;
    v19 = APOInList + 31;
    v20 = APOInList[32];
    if ( v20 >= APOInList[33] )
    {
      try
      {
        if ( !ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::GrowBuffer((__int64)(APOInList + 31), v20 + 1) )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
      }
      catch ( ATL::CAtlException *v53 )
      {
        v39 = v53[0];
        if ( *(_DWORD *)v53[0] == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v60) = *(_DWORD *)v39;
        v21 = (unsigned int)v60;
        if ( (int)v60 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2440LL,
            (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
            (const char *)(unsigned int)v60);
          ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(APOInList + 15, v46);
          goto LABEL_34;
        }
        v7 = this;
        v12 = v51;
LABEL_88:
        p_APOInList = &APOInList;
        v56 = &v48;
        v57 = 1;
        ++*(_DWORD *)(v12 + 12);
        *(_QWORD *)(v12 + 152) = v7;
        v36 = CAudioProcessor::EvaluateConnectionOwnership(v7, (struct CConnectionNode *)v12);
        v21 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2444LL,
            (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
            (const char *)(unsigned int)v36);
          ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::RemoveAt(
            APOInList + 31,
            v48);
          ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(APOInList + 15, v46);
          goto LABEL_107;
        }
        if ( v41 )
        {
          LeaveCriticalSection(v41);
        }
        if ( (_BYTE)v44 )
        {
          LeaveCriticalSection(p_pv);
        }
        v37 = pv;
        pv = 0LL;
        if ( v37 )
        {
          CoTaskMemFree(v37);
        }
        return 0LL;
      }
    }
    *(_QWORD *)(*v19 + 8 * v20) = *(_QWORD *)(v12 + 104);
    ++v19[1];
    v48 = v20;
    goto LABEL_88;
  }
LABEL_25:
  *(_QWORD *)(v17[15] + 8 * v18) = v12;
  ++v17[16];
  v46 = v18;
  goto LABEL_26;
}
