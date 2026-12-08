/*
 * XREFs of ??1CAudioProcessor2@@QEAA@XZ
 * Callers:
 *     ??1?$CComObject@VCAudioProcessor2@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCAudioProcessorRTCoreData@@$00@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ?BeginGraphChanges@CAudioProcessor2@@UEAAJPEA_K@Z
 *     ?CancelGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DetachEndpointFromConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

void __fastcall CAudioProcessor2::~CAudioProcessor2(CAudioProcessor2 *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rdx
  _QWORD *v8; // rdi
  struct IAudioProcessingObject ***Head; // rax
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CAudioProcessor2::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)this + 1) = &CAudioProcessor2::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)this + 2) = &CAudioProcessor2::`vftable'{for `IAudioLogging'};
  *((_QWORD *)this + 3) = &CAudioProcessor2::`vftable'{for `IAudioPumpDspObject'};
  v14 = 0LL;
  *((_BYTE *)this + 787) = 1;
  if ( *((_BYTE *)this + 784) )
  {
    v5 = *((_QWORD *)this + 97);
    if ( v5 )
    {
      CAudioProcessor2::CancelGraphChanges(this, *(_QWORD *)(v5 + 16), a3, a4);
      v6 = *((_QWORD *)this + 97);
    }
    else
    {
      v6 = 0LL;
    }
    if ( *((_BYTE *)this + 786) )
    {
      v7 = 1000LL;
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 16);
      }
      v14 = v7;
      CAudioProcessor2::CommitGraphChanges(this, v7);
    }
    CAudioProcessor2::BeginGraphChanges(this, &v14);
    v8 = (_QWORD *)**((_QWORD **)this + 97);
    while ( v8[2] )
    {
      Head = (struct IAudioProcessingObject ***)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v8);
      CAudioProcessor2::DeactivateAPO(this, v14, **Head);
    }
    v10 = **((_QWORD **)this + 97);
    while ( *(_QWORD *)(v10 + 64) )
    {
      v11 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v10 + 48));
      CAudioProcessor2::DetachEndpointFromConnection(this, v14, *(struct IAudioEndpoint **)(*(_QWORD *)v11 + 120LL));
    }
    v12 = **((_QWORD **)this + 97);
    while ( *(_QWORD *)(v12 + 112) )
    {
      v13 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v12 + 96));
      CAudioProcessor2::DetachEndpointFromConnection(this, v14, *(struct IAudioEndpoint **)(*(_QWORD *)v13 + 120LL));
    }
    CAudioProcessor2::CommitGraphChanges(this, v14);
  }
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)this + 134);
  CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>::~CRealTimeSafeStruct<CAudioProcessorRTCoreData,1>((char *)this + 832);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 100);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 99);
  CRealTimeSafeStruct<CProcessingData,1>::~CRealTimeSafeStruct<CProcessingData,1>((char *)this + 392);
  CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::~CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>((_RTL_CRITICAL_SECTION *)((char *)this + 232));
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)((char *)this + 184));
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((LPCRITICAL_SECTION)((char *)this + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CAudioProcessor2 *)((char *)this + 40));
}
