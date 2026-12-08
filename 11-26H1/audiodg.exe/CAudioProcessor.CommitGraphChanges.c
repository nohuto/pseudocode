/*
 * XREFs of ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CommitConnections@CAPONode@@QEAAJXZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXXZ
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?NonRTReleaseSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAJXZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAudioProcessor::CommitGraphChanges(CAudioProcessor *this, __int64 a2)
{
  CAudioProcessor *v3; // rdi
  int v4; // esi
  CAudioProcessor *v6; // r12
  __int64 v7; // rax
  _QWORD *v8; // r14
  CAPONode *v9; // r15
  int v10; // eax
  void *v11; // rcx
  _QWORD *v12; // rsi
  _QWORD *v13; // r13
  CAPONode *v14; // r15
  CAudioProcessor ***v15; // r14
  CAudioProcessor **v16; // rcx
  CAudioProcessor *v17; // rax
  int v18; // eax
  CAPONode *v19; // r14
  _QWORD *v20; // r14
  __int64 v21; // rdx
  int v22; // eax
  bool v23; // zf
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  _DWORD *v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  ATL::CAtlException *v30; // rbx
  CAPONode *v31; // [rsp+30h] [rbp-78h]
  _QWORD *v33; // [rsp+40h] [rbp-68h]
  __int64 **v34; // [rsp+48h] [rbp-60h]
  _BYTE *v35; // [rsp+50h] [rbp-58h]
  ATL::CAtlException *v36; // [rsp+58h] [rbp-50h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-48h] BYREF
  char v38; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  CAudioProcessor *v41; // [rsp+B8h] [rbp+10h] BYREF
  LPCRITICAL_SECTION v42; // [rsp+C0h] [rbp+18h] BYREF
  CAudioProcessor ***v43; // [rsp+C8h] [rbp+20h] BYREF

  v3 = this;
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1319LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x80070006LL);
    return (unsigned int)v4;
  }
  if ( !*((_BYTE *)this + 776) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1320LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C0013LL);
    return 2289827859LL;
  }
  v6 = this;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 88);
  v38 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v35 = (char *)v3 + 778;
  if ( !*((_BYTE *)v3 + 778) || *((_QWORD *)v3 + 96) )
  {
    v7 = *((_QWORD *)v3 + 96);
    if ( v7 )
    {
      if ( a2 == *(_QWORD *)(v7 + 16) )
      {
        if ( !*((_BYTE *)v3 + 777) )
        {
          *((_BYTE *)v3 + 778) = 1;
          v8 = **(_QWORD ***)v7;
          while ( v8 )
          {
            v9 = (CAPONode *)v8[2];
            v8 = (_QWORD *)*v8;
            do
            {
              v4 = CAPONode::CommitConnections(v9);
              if ( !*((_BYTE *)v3 + 779) )
              {
                break;
              }
              if ( v4 < 0 )
              {
                Sleep(1u);
              }
            }
            while ( *((_BYTE *)v3 + 779) && v4 < 0 );
            if ( v4 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                1352LL,
                (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
                (const char *)(unsigned int)v4);
LABEL_50:
              if ( v38 )
              {
                LeaveCriticalSection(lpCriticalSection);
              }
              return (unsigned int)v4;
            }
          }
          v10 = CRealTimeSafeStruct<CProcessingData,1>::NonRTReleaseSafePointer((__int64)v3 + 384);
          v4 = v10;
          if ( v10 < 0 )
          {
            v29 = (unsigned int)v10;
            v28 = 1360LL;
            goto LABEL_72;
          }
          v11 = (void *)*((_QWORD *)v3 + 96);
          if ( v11 )
          {
            CProcessorTransaction::operator delete(v11);
          }
          *((_QWORD *)v3 + 96) = 0LL;
          goto LABEL_19;
        }
        v4 = -2005139407;
        v28 = 1336LL;
LABEL_70:
        v29 = (unsigned int)v4;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
          (const char *)v29);
        ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
        return (unsigned int)v4;
      }
      v28 = 1332LL;
    }
    else
    {
      v28 = 1331LL;
    }
    v4 = -2147024890;
    goto LABEL_70;
  }
LABEL_19:
  v43 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, CAudioProcessor ****, _QWORD))(**((_QWORD **)v3 + 99) + 24LL))(
    *((_QWORD *)v3 + 99),
    &v42,
    &v43,
    0LL);
  v34 = (__int64 **)((char *)v3 + 176);
  v12 = (_QWORD *)*((_QWORD *)v3 + 22);
  while ( v12 )
  {
    v13 = (_QWORD *)*v12;
    v33 = (_QWORD *)*v12;
    v14 = (CAPONode *)v12[2];
    v31 = v14;
    do
    {
      try
      {
        v4 = 0;
        v15 = v43;
        v41 = (CAudioProcessor *)*v43;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode((__int64)v43);
      }
      catch ( ATL::CAtlException *v36 )
      {
        v30 = v36;
        if ( *(_DWORD *)v36 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v41) = *(_DWORD *)v30;
        v3 = this;
        v14 = v31;
        v4 = (int)v41;
        v6 = this;
        v13 = v33;
        goto LABEL_25;
      }
      v16 = v15[4];
      v17 = *v16;
      v16[2] = v14;
      v15[4] = (CAudioProcessor **)v17;
      v16[1] = 0LL;
      *v16 = v41;
      v15[2] = (CAudioProcessor **)((char *)v15[2] + 1);
      if ( *v15 )
      {
        (*v15)[1] = (CAudioProcessor *)v16;
      }
      else
      {
        v15[1] = v16;
      }
      *v15 = v16;
LABEL_25:
      if ( !*((_BYTE *)v3 + 779) )
      {
        break;
      }
      if ( v4 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)v3 + 779) && v4 < 0 );
    if ( v4 < 0 )
    {
      v24 = 1387LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)(unsigned int)v4);
      if ( v42 )
      {
        LeaveCriticalSection(v42);
        v42 = 0LL;
      }
      goto LABEL_50;
    }
    v12 = v13;
    v18 = CAPONode::UnlockForProcess(v14);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1390LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)(unsigned int)v18);
    }
  }
  while ( *((_QWORD *)v6 + 24) )
  {
    v19 = *(CAPONode **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v34);
    do
    {
      v4 = CAPONode::CommitConnections(v19);
      if ( !*((_BYTE *)v6 + 779) )
      {
        break;
      }
      if ( v4 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)v6 + 779) && v4 < 0 );
    if ( v4 < 0 )
    {
      v24 = 1401LL;
      goto LABEL_48;
    }
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead(v34);
  }
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)((char *)v3 + 128));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 344));
  v20 = (_QWORD *)*((_QWORD *)v3 + 6 * (*((unsigned __int16 *)v3 + 168) ^ 1LL) + 28);
  while ( v20 )
  {
    v21 = v20[2];
    v20 = (_QWORD *)*v20;
    v22 = *(_DWORD *)(v21 + 12);
    v23 = v22 + *(_DWORD *)(v21 + 8) == 0;
    *(_DWORD *)(v21 + 8) += v22;
    *(_DWORD *)(v21 + 12) = 0;
    if ( v23 )
    {
      *(_QWORD *)(v21 + 160) = 0LL;
    }
    v4 = CAudioProcessor::EvaluateConnectionOwnership(v3, (struct CConnectionNode *)v21);
    if ( v4 < 0 )
    {
      v24 = 1417LL;
      goto LABEL_48;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 344));
  if ( v42 )
  {
    LeaveCriticalSection(v42);
  }
  *v35 = 0;
  v27 = (_DWORD *)*((_QWORD *)v3 + 103);
  if ( *v27 > 5u )
  {
    v41 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v27,
      byte_1400D053B,
      v25,
      v26,
      (__int64)&v41);
  }
  if ( v38 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
