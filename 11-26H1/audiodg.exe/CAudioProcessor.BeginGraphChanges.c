/*
 * XREFs of ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?IsTimedOut@CProcessorTransaction@@QEAA_NXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAPEAVCProcessingData@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 */

__int64 __fastcall CAudioProcessor::BeginGraphChanges(CAudioProcessor *this, unsigned __int64 *a2)
{
  CProcessorTransaction *v4; // rcx
  void *v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // rsi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 v13; // r9
  _DWORD *v14; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // esi
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  void *v22; // rcx
  const char *v23; // [rsp+28h] [rbp-18h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-10h] BYREF
  char v25; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  CAudioProcessor *v27; // [rsp+68h] [rbp+28h] BYREF

  if ( !a2 )
  {
    v16 = -2147467261;
    v17 = 1247LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v16);
    return v16;
  }
  if ( !*((_BYTE *)this + 776) )
  {
    v16 = -2005139437;
    v17 = 1248LL;
    goto LABEL_22;
  }
  v25 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 88);
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v4 = (CProcessorTransaction *)*((_QWORD *)this + 96);
  if ( !v4 )
  {
    goto LABEL_4;
  }
  if ( !CProcessorTransaction::IsTimedOut(v4) )
  {
    v16 = -2005139409;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1253LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C002FLL);
    if ( v25 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return v16;
  }
  wil::details::in1diag3::Log_HrMsg(
    retaddr,
    1256LL,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
    (const char *)0x887C0033LL,
    (unsigned __int64)"Prior transaction timed out",
    v23);
  v18 = (*(__int64 (__fastcall **)(CAudioProcessor *, _QWORD))(*(_QWORD *)this + 48LL))(
          this,
          *(_QWORD *)(*((_QWORD *)this + 96) + 16LL));
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 1257LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v20);
LABEL_37:
    ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
    return v19;
  }
LABEL_4:
  if ( *((_BYTE *)this + 778) )
  {
    v19 = -2005139406;
    v21 = 1264LL;
LABEL_27:
    v20 = v19;
    goto LABEL_28;
  }
  while ( 1 )
  {
    v5 = (void *)AERTGetDLLRTHeap();
    v7 = AERTAllocate(0x18uLL, v5, v6);
    if ( v7 )
    {
      TickCount64 = GetTickCount64();
      v9 = CProcessorTransaction::m_LastTransactionHandle + 1;
      v7[1] = TickCount64 + 10000;
      CProcessorTransaction::m_LastTransactionHandle = v9;
      v7[2] = v9;
    }
    else
    {
      v7 = 0LL;
    }
    v10 = *((_BYTE *)this + 779) == 0;
    *((_QWORD *)this + 96) = v7;
    if ( v10 )
    {
      break;
    }
    if ( !v7 )
    {
      Sleep(1u);
    }
    if ( !*((_BYTE *)this + 779) )
    {
      break;
    }
    if ( *((_QWORD *)this + 96) )
    {
      goto LABEL_9;
    }
  }
  if ( !*((_QWORD *)this + 96) )
  {
    v19 = -2147024882;
    v21 = 1269LL;
    goto LABEL_27;
  }
LABEL_9:
  v11 = *lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(&v27, (__int64)this);
  **((_QWORD **)this + 96) = CRealTimeSafeStruct<CProcessingData,1>::NonRTGrabSafePointer((__int64)this + 384);
  if ( !**((_QWORD **)this + 96) )
  {
    v19 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1274LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x8007000ELL);
    v22 = *(void **)(v11 + 768);
    if ( v22 )
    {
      CProcessorTransaction::operator delete(v22);
    }
    *(_QWORD *)(v11 + 768) = 0LL;
    goto LABEL_37;
  }
  v14 = (_DWORD *)*((_QWORD *)this + 103);
  if ( *v14 > 5u )
  {
    v27 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)v14,
      byte_1400D0595,
      v12,
      v13,
      (__int64)&v27);
  }
  v10 = v25 == 0;
  *a2 = *(_QWORD *)(*((_QWORD *)this + 96) + 16LL);
  if ( !v10 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return 0LL;
}
