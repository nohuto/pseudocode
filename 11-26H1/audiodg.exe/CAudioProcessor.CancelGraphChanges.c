/*
 * XREFs of ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??3CProcessorTransaction@@SAXPEAX@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AddHeadList@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEBV12@@Z
 *     ?CancelAttachCount@CConnectionNode@@QEAAXXZ
 *     ?CancelConnections@CAPONode@@QEAAJXZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?NonRTCancelSafePointer@?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAVCAPONode@@XZ
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioProcessor::CancelGraphChanges(CAudioProcessor *this, __int64 a2, __int64 a3, __int64 a4)
{
  CAudioProcessor *v5; // r14
  int v6; // esi
  PVOID *v7; // r15
  __int64 v8; // rax
  __int64 ***v9; // r12
  LPCRITICAL_SECTION v10; // r13
  _BYTE *v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  __int64 *v15; // rax
  __int64 **v16; // r13
  CAPONode **Head; // rax
  __int64 **v18; // rcx
  __int64 *v19; // rbx
  struct CConnectionNode *v20; // rcx
  _DWORD *v21; // rcx
  ATL::CAtlException *v23; // rbx
  ATL::CAtlException *v24; // rbx
  _QWORD *v25; // [rsp+30h] [rbp-88h] BYREF
  __int64 ***v26; // [rsp+38h] [rbp-80h]
  PVOID *v27; // [rsp+40h] [rbp-78h]
  _QWORD *v28; // [rsp+48h] [rbp-70h] BYREF
  _BYTE *v29; // [rsp+50h] [rbp-68h]
  __int64 **v30; // [rsp+58h] [rbp-60h]
  _BYTE *v31; // [rsp+60h] [rbp-58h]
  LPCRITICAL_SECTION v32; // [rsp+68h] [rbp-50h]
  ATL::CAtlException *v33; // [rsp+70h] [rbp-48h] BYREF
  ATL::CAtlException *v34; // [rsp+78h] [rbp-40h] BYREF
  CAudioProcessor *v35; // [rsp+C0h] [rbp+8h] BYREF
  CAudioProcessor *v36; // [rsp+C8h] [rbp+10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+D0h] [rbp+18h] BYREF
  _QWORD *v38; // [rsp+D8h] [rbp+20h] BYREF

  v35 = this;
  v5 = this;
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = -2147024890;
  }
  else if ( *((_BYTE *)this + 776) )
  {
    v32 = (LPCRITICAL_SECTION)((char *)this + 88);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    if ( *((_BYTE *)v5 + 778) )
    {
      v6 = -2005139406;
    }
    else
    {
      v7 = (PVOID *)((char *)v5 + 768);
      v27 = (PVOID *)((char *)v5 + 768);
      v8 = *((_QWORD *)v5 + 96);
      if ( v8 && a2 == *(_QWORD *)(v8 + 16) )
      {
        v9 = *(__int64 ****)v8;
        v26 = *(__int64 ****)v8;
        do
        {
          try
          {
            v6 = 0;
            v10 = (LPCRITICAL_SECTION)((char *)v5 + 176);
            lpCriticalSection = (LPCRITICAL_SECTION)((char *)v5 + 176);
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHeadList(v9, (__int64)v5 + 176);
          }
          catch ( ATL::CAtlException *v33 )
          {
            v23 = v33;
            if ( *(_DWORD *)v33 == -1073741571 )
            {
              _o__resetstkoflw();
            }
            LODWORD(v36) = *(_DWORD *)v23;
            v5 = v35;
            v6 = (int)v36;
            v9 = v26;
            v10 = lpCriticalSection;
            v7 = v27;
          }
          v11 = (char *)v5 + 779;
          v29 = (char *)v5 + 779;
          if ( !*((_BYTE *)v5 + 779) )
          {
            break;
          }
          if ( v6 < 0 )
          {
            Sleep(1u);
          }
        }
        while ( *v11 && v6 < 0 );
        if ( v6 >= 0 )
        {
          v31 = (char *)v5 + 777;
          *((_BYTE *)v5 + 777) = 1;
          ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((__int64)v10);
          v25 = 0LL;
          (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v5 + 99) + 24LL))(
            *((_QWORD *)v5 + 99),
            &lpCriticalSection,
            &v25,
            0LL);
          v30 = (__int64 **)((char *)v5 + 128);
          v13 = (_QWORD *)*((_QWORD *)v5 + 16);
          v28 = v13;
          while ( v13 )
          {
            v14 = (_QWORD *)*ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v12, &v28);
            v38 = v14;
            do
            {
              try
              {
                v6 = 0;
                ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v25, &v38);
              }
              catch ( ATL::CAtlException *v34 )
              {
                v24 = v34;
                if ( *(_DWORD *)v34 == -1073741571 )
                {
                  _o__resetstkoflw();
                }
                LODWORD(v36) = *(_DWORD *)v24;
                v5 = v35;
                v6 = (int)v36;
                v9 = v26;
                v14 = v38;
                v11 = v29;
                v7 = v27;
              }
              if ( !*v11 )
              {
                break;
              }
              if ( v6 < 0 )
              {
                Sleep(1u);
              }
            }
            while ( *v11 && v6 < 0 );
            if ( v6 < 0 )
            {
              goto LABEL_25;
            }
            v15 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v9, &v38);
            if ( !v15 )
            {
              v6 = -2147418113;
LABEL_25:
              if ( lpCriticalSection )
              {
                LeaveCriticalSection(lpCriticalSection);
              }
              goto LABEL_43;
            }
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 **)v9, v15);
            CAPONode::UnlockForProcess((CAPONode *)v14);
            v13 = v28;
          }
          if ( *v7 )
          {
            CProcessorTransaction::operator delete(*v7);
          }
          *v7 = 0LL;
          CRealTimeSafeStruct<CProcessingData,1>::NonRTCancelSafePointer((__int64)v5 + 384);
          v16 = v30;
          while ( *((_QWORD *)v5 + 18) )
          {
            Head = (CAPONode **)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v16);
            v6 = CAPONode::CancelConnections(*Head);
            if ( v6 < 0 )
            {
              goto LABEL_25;
            }
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveHead(v16);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 344));
          v18 = (__int64 **)*((_QWORD *)v5 + 6 * (*((unsigned __int16 *)v5 + 168) ^ 1LL) + 28);
          while ( v18 )
          {
            v19 = *v18;
            CConnectionNode::CancelAttachCount((CConnectionNode *)v18[2]);
            v6 = CAudioProcessor::EvaluateConnectionOwnership(v5, v20);
            v18 = (__int64 **)v19;
            if ( v6 < 0 )
            {
              goto LABEL_25;
            }
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v5 + 344));
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          *v31 = 0;
        }
      }
      else
      {
        v6 = -2147024890;
      }
    }
LABEL_43:
    LeaveCriticalSection(v32);
  }
  else
  {
    v6 = -2005139437;
  }
  v21 = (_DWORD *)*((_QWORD *)v5 + 103);
  if ( *v21 > 5u )
  {
    v36 = v5;
    LODWORD(v35) = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v21,
      byte_1400D0563,
      a3,
      a4,
      (__int64)&v35,
      (__int64)&v36);
  }
  return (unsigned int)v6;
}
