/*
 * XREFs of ??1CAudioProcessor@@QEAA@XZ
 * Callers:
 *     ??1?$CComObject@VCAudioProcessor@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DetachEndpointFromConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

void __fastcall CAudioProcessor::~CAudioProcessor(CAudioProcessor *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  struct IAudioProcessingObject ***Head; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CAudioProcessor::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)this + 1) = &CAudioProcessor::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)this + 2) = &CAudioProcessor::`vftable'{for `IAudioLogging'};
  v14 = 0LL;
  *((_BYTE *)this + 779) = 1;
  if ( *((_BYTE *)this + 776) )
  {
    v5 = *((_QWORD *)this + 96);
    if ( v5 )
    {
      CAudioProcessor::CancelGraphChanges(this, *(_QWORD *)(v5 + 16), a3, a4);
      v6 = *((_QWORD *)this + 96);
    }
    else
    {
      v6 = 0LL;
    }
    if ( *((_BYTE *)this + 778) )
    {
      v11 = 1000LL;
      if ( v6 )
      {
        v11 = *(_QWORD *)(v6 + 16);
      }
      v14 = v11;
      CAudioProcessor::CommitGraphChanges(this, v11);
    }
    CAudioProcessor::BeginGraphChanges(this, &v14);
    v7 = (_QWORD *)**((_QWORD **)this + 96);
    while ( v7[2] )
    {
      Head = (struct IAudioProcessingObject ***)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v7);
      CAudioProcessor::DeactivateAPO(this, v14, **Head);
    }
    v8 = **((_QWORD **)this + 96);
    while ( *(_QWORD *)(v8 + 64) )
    {
      v13 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v8 + 48));
      CAudioProcessor::DetachEndpointFromConnection(this, v14, *(struct IAudioEndpoint **)(*(_QWORD *)v13 + 120LL));
    }
    v9 = **((_QWORD **)this + 96);
    while ( *(_QWORD *)(v9 + 112) )
    {
      v10 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v9 + 96));
      CAudioProcessor::DetachEndpointFromConnection(this, v14, *(struct IAudioEndpoint **)(*(_QWORD *)v10 + 120LL));
    }
    CAudioProcessor::CommitGraphChanges(this, v14);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 99);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 98);
  CRealTimeSafeStruct<CProcessingData,1>::~CRealTimeSafeStruct<CProcessingData,1>((char *)this + 384);
  CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::~CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>((_RTL_CRITICAL_SECTION *)((char *)this + 224));
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)((char *)this + 176));
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)((char *)this + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CAudioProcessor *)((char *)this + 32));
}
