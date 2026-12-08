/*
 * XREFs of ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 * Callers:
 *     ??1CAudioProcessor2@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?BuildActiveConnectionList@CAudioProcessor2@@AEAAJPEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 *     ?CommitAttachCount@CConnectionNode@@QEAAXXZ
 *     ?CommitConnections@CAPONode@@QEAAJXZ
 *     ?CreateRTCoreDataSnapshot@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@Z
 *     ?EvaluateConnectionOwnership@CAudioProcessor2@@AEAAJPEAVCConnectionNode@@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?NonRTReleaseSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAJXZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SerializeAudioDeviceGraph@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAEPEA_K@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAudioProcessor2::CommitGraphChanges(CAudioProcessor2 *this, __int64 a2)
{
  CAudioProcessor2 *v3; // rsi
  char *v5; // rcx
  _BYTE *v6; // r12
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // edi
  CAudioProcessor2 **v10; // r14
  CAPONode *v11; // r15
  int v12; // eax
  int active; // eax
  __int64 v14; // rdx
  __int64 *v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // rcx
  __int64 **v21; // r15
  _BYTE *v22; // r13
  CAPONode *v23; // r14
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  CAPONode *v27; // r14
  int v28; // eax
  __int64 **v29; // rcx
  __int64 *v30; // r14
  struct CConnectionNode *v31; // rcx
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r9
  _DWORD *v35; // rcx
  ATL::CAtlException *v36; // rbx
  int v37[2]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD *v38; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v39; // [rsp+40h] [rbp-C8h] BYREF
  CAPONode *v40; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v41; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A8h]
  __int128 v43; // [rsp+68h] [rbp-A0h]
  int v44; // [rsp+78h] [rbp-90h]
  _BYTE *v45; // [rsp+80h] [rbp-88h]
  _BYTE *v46; // [rsp+88h] [rbp-80h]
  __int64 **v47; // [rsp+90h] [rbp-78h]
  LPCRITICAL_SECTION v48[2]; // [rsp+98h] [rbp-70h] BYREF
  void **v49; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v50; // [rsp+B0h] [rbp-58h] BYREF
  char v51; // [rsp+B8h] [rbp-50h]
  ATL::CAtlException *v52; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  CAudioProcessor2 *v55; // [rsp+118h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+120h] [rbp+18h] BYREF
  void *v57; // [rsp+128h] [rbp+20h] BYREF

  v3 = this;
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      578LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x80070006LL);
    return (unsigned int)v9;
  }
  if ( !*((_BYTE *)this + 784) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      579LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x887C0013LL);
    return 2289827859LL;
  }
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v48, (struct _RTL_CRITICAL_SECTION *)((char *)this + 96));
  v6 = (char *)v3 + 786;
  v46 = (char *)v3 + 786;
  if ( !*((_BYTE *)v3 + 786) || *((_QWORD *)v3 + 97) )
  {
    v7 = *((_QWORD *)v3 + 97);
    if ( !v7 )
    {
      v8 = 590LL;
LABEL_8:
      v9 = -2147024890;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v9);
LABEL_10:
      ATL::CCritSecLock::~CCritSecLock(v48);
      return (unsigned int)v9;
    }
    if ( a2 != *(_QWORD *)(v7 + 16) )
    {
      v8 = 591LL;
      goto LABEL_8;
    }
    if ( *((_BYTE *)v3 + 785) )
    {
      v9 = -2005139407;
      v8 = 595LL;
      goto LABEL_9;
    }
    *v6 = 1;
    v10 = *(CAudioProcessor2 ***)v7;
    v55 = **(CAudioProcessor2 ***)v7;
    if ( v55 )
    {
      while ( 1 )
      {
        v11 = (CAPONode *)*ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext((__int64)v5, (_QWORD **)&v55);
        do
        {
          v12 = CAPONode::CommitConnections(v11);
          v9 = v12;
          if ( !*((_BYTE *)v3 + 787) )
          {
            break;
          }
          if ( v12 < 0 )
          {
            Sleep(1u);
          }
        }
        while ( *((_BYTE *)v3 + 787) && v9 < 0 );
        if ( v9 < 0 )
        {
          break;
        }
        if ( !v55 )
        {
          goto LABEL_24;
        }
      }
      v8 = 611LL;
      goto LABEL_9;
    }
LABEL_24:
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 10;
    active = CAudioProcessor2::BuildActiveConnectionList(v5, v10, (__int64 **)&v41);
    v9 = active;
    if ( active < 0 )
    {
      v14 = 620LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)active);
LABEL_27:
      ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll((__int64 *)&v41);
      goto LABEL_10;
    }
    v15 = (__int64 *)*((_QWORD *)v3 + 97);
    if ( *((_QWORD *)v3 + 134) )
    {
      v57 = 0LL;
      *(_QWORD *)v37 = 0LL;
      v49 = &v57;
      v50 = 0LL;
      v51 = 1;
      v9 = CAudioProcessor2::SerializeAudioDeviceGraph((__int64)v3, *v15, (__int64)&v41, &v50, v37);
      wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v49);
      if ( v9 < 0 )
      {
        v16 = (unsigned int)v9;
        v17 = 625LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)v16);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v57,
          0LL);
        goto LABEL_27;
      }
      v18 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD))(**((_QWORD **)v3 + 134) + 32LL))(
              *((_QWORD *)v3 + 134),
              v57,
              *(_QWORD *)v37);
      v9 = v18;
      if ( v18 < 0 )
      {
        v16 = (unsigned int)v18;
        v17 = 626LL;
        goto LABEL_32;
      }
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v57,
        0LL);
    }
    else
    {
      active = CAudioProcessor2::CreateRTCoreDataSnapshot((__int64)v3, *v15, (__int64)&v41);
      v9 = active;
      if ( active < 0 )
      {
        v14 = 630LL;
        goto LABEL_26;
      }
    }
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll((__int64 *)&v41);
    active = CRealTimeSafeStruct<CProcessingData,1>::NonRTReleaseSafePointer((__int64)v3 + 392);
    v9 = active;
    if ( active < 0 )
    {
      v14 = 639LL;
      goto LABEL_26;
    }
    v19 = (void *)*((_QWORD *)v3 + 97);
    if ( v19 )
    {
      CProcessorTransaction::operator delete(v19);
    }
    *((_QWORD *)v3 + 97) = 0LL;
    ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll((__int64 *)&v41);
  }
  v39 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v3 + 100) + 24LL))(
    *((_QWORD *)v3 + 100),
    &lpCriticalSection,
    &v39,
    0LL);
  v21 = (__int64 **)((char *)v3 + 184);
  v47 = (__int64 **)((char *)v3 + 184);
  v38 = (_QWORD *)*((_QWORD *)v3 + 23);
  v22 = (char *)v3 + 787;
  v45 = (char *)v3 + 787;
  while ( v38 )
  {
    v23 = (CAPONode *)*ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v20, &v38);
    v40 = v23;
    do
    {
      try
      {
        v9 = 0;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v39, &v40);
      }
      catch ( ATL::CAtlException *v52 )
      {
        v36 = v52;
        if ( *(_DWORD *)v52 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v55) = *(_DWORD *)v36;
        v3 = this;
        v22 = v45;
        v23 = v40;
        v9 = (int)v55;
        v6 = v46;
        v21 = v47;
      }
      if ( !*((_BYTE *)v3 + 787) )
      {
        break;
      }
      if ( v9 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)v3 + 787) && v9 < 0 );
    if ( v9 < 0 )
    {
      v24 = (unsigned int)v9;
      v25 = 666LL;
LABEL_74:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)v24);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      goto LABEL_10;
    }
    v26 = CAPONode::UnlockForProcess(v23);
    if ( v26 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        669LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v26);
    }
  }
  while ( *((_QWORD *)v3 + 25) )
  {
    v27 = *(CAPONode **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v21);
    do
    {
      v28 = CAPONode::CommitConnections(v27);
      v9 = v28;
      if ( !*v22 )
      {
        break;
      }
      if ( v28 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *v22 && v9 < 0 );
    if ( v9 < 0 )
    {
      v24 = (unsigned int)v9;
      v25 = 680LL;
      goto LABEL_74;
    }
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead(v21);
  }
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)((char *)v3 + 136));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 352));
  v29 = (__int64 **)*((_QWORD *)v3 + 6 * (*((unsigned __int16 *)v3 + 172) ^ 1LL) + 29);
  if ( v29 )
  {
    while ( 1 )
    {
      v30 = *v29;
      CConnectionNode::CommitAttachCount((CConnectionNode *)v29[2]);
      v32 = CAudioProcessor2::EvaluateConnectionOwnership(v3, v31);
      v9 = v32;
      if ( v32 < 0 )
      {
        break;
      }
      v29 = (__int64 **)v30;
      if ( !v30 )
      {
        goto LABEL_67;
      }
    }
    v24 = (unsigned int)v32;
    v25 = 696LL;
    goto LABEL_74;
  }
LABEL_67:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 352));
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  *v6 = 0;
  v35 = (_DWORD *)*((_QWORD *)v3 + 135);
  if ( *v35 > 5u )
  {
    v55 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v35,
      byte_1400D048D,
      v33,
      v34,
      (__int64)&v55);
  }
  ATL::CCritSecLock::~CCritSecLock(v48);
  return 0LL;
}
