/*
 * XREFs of ?BeginGraphChanges@CAudioProcessor2@@UEAAJPEA_K@Z
 * Callers:
 *     ??1CAudioProcessor2@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?IsTimedOut@CProcessorTransaction@@QEAA_NXZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?NonRTGrabSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAPEAVCProcessingData@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioProcessor2::BeginGraphChanges(CAudioProcessor2 *this, unsigned __int64 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  CProcessorTransaction *v7; // rcx
  bool IsTimedOut; // al
  wil::details::in1diag3 *v9; // rcx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // eax
  void *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rdi
  ULONGLONG TickCount64; // rax
  unsigned __int64 v18; // rcx
  bool v19; // zf
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rcx
  _DWORD *v23; // rcx
  const char *v24; // [rsp+28h] [rbp-20h]
  LPCRITICAL_SECTION v25[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CAudioProcessor2 *v27; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v4 = -2147467261;
    v5 = 506LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v4);
    return v4;
  }
  if ( !*((_BYTE *)this + 784) )
  {
    v4 = -2005139437;
    v5 = 507LL;
    goto LABEL_3;
  }
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v25, (struct _RTL_CRITICAL_SECTION *)((char *)this + 96));
  v7 = (CProcessorTransaction *)*((_QWORD *)this + 97);
  if ( !v7 )
  {
    goto LABEL_13;
  }
  IsTimedOut = CProcessorTransaction::IsTimedOut(v7);
  v9 = retaddr;
  if ( IsTimedOut )
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      515LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x887C0033LL,
      (unsigned __int64)"Prior transaction timed out",
      v24);
    v13 = (*(__int64 (__fastcall **)(CAudioProcessor2 *, _QWORD))(*(_QWORD *)this + 48LL))(
            this,
            *(_QWORD *)(*((_QWORD *)this + 97) + 16LL));
    v10 = v13;
    if ( v13 < 0 )
    {
      v12 = (unsigned int)v13;
      v11 = 516LL;
LABEL_11:
      v9 = retaddr;
      goto LABEL_12;
    }
LABEL_13:
    if ( !*((_BYTE *)this + 786) )
    {
      while ( 1 )
      {
        v14 = (void *)AERTGetDLLRTHeap();
        v16 = AERTAllocate(0x18uLL, v14, v15);
        if ( v16 )
        {
          TickCount64 = GetTickCount64();
          v18 = CProcessorTransaction::m_LastTransactionHandle + 1;
          v16[1] = TickCount64 + 10000;
          CProcessorTransaction::m_LastTransactionHandle = v18;
          v16[2] = v18;
        }
        else
        {
          v16 = 0LL;
        }
        v19 = *((_BYTE *)this + 787) == 0;
        *((_QWORD *)this + 97) = v16;
        if ( v19 )
        {
          break;
        }
        if ( !v16 )
        {
          Sleep(1u);
        }
        if ( !*((_BYTE *)this + 787) )
        {
          break;
        }
        if ( *((_QWORD *)this + 97) )
        {
          goto LABEL_23;
        }
      }
      if ( !*((_QWORD *)this + 97) )
      {
        v10 = -2147024882;
        v11 = 528LL;
        v12 = 2147942414LL;
        goto LABEL_11;
      }
LABEL_23:
      **((_QWORD **)this + 97) = CRealTimeSafeStruct<CProcessingData,1>::NonRTGrabSafePointer((__int64)this + 392);
      if ( **((_QWORD **)this + 97) )
      {
        v23 = (_DWORD *)*((_QWORD *)this + 135);
        if ( *v23 > 5u )
        {
          v27 = this;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)v23,
            byte_1400D0514,
            v20,
            v21,
            (__int64)&v27);
        }
        v10 = 0;
        *a2 = *(_QWORD *)(*((_QWORD *)this + 97) + 16LL);
      }
      else
      {
        v10 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          533LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)0x8007000ELL);
        v22 = (void *)*((_QWORD *)this + 97);
        if ( v22 )
        {
          CProcessorTransaction::operator delete(v22);
        }
        *((_QWORD *)this + 97) = 0LL;
      }
      goto LABEL_32;
    }
    v10 = -2005139406;
    v11 = 523LL;
    v12 = 2289827890LL;
    goto LABEL_11;
  }
  v10 = -2005139409;
  v11 = 512LL;
  v12 = 2289827887LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    v9,
    v11,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
    (const char *)v12);
LABEL_32:
  ATL::CCritSecLock::~CCritSecLock(v25);
  return v10;
}
