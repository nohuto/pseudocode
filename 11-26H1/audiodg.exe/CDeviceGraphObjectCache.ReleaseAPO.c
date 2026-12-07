/*
 * XREFs of ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     ??A?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAAEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?CommitAttachCount@CConnectionNode@@QEAAXXZ
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::ReleaseAPO(
        CDeviceGraphObjectCache *this,
        struct IAudioProcessingObject *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *i; // rdi
  LPUNKNOWN *v8; // rsi
  __int64 v10; // rcx
  CConnectionNode *v11; // rdi
  CConnectionNode *v12; // rdi
  struct IAudioProcessingObject *v13; // [rsp+60h] [rbp+8h] BYREF
  LPUNKNOWN *v14; // [rsp+70h] [rbp+18h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  for ( i = (__int64 *)*((_QWORD *)this + 13); i; i = (__int64 *)*i )
  {
    v8 = (LPUNKNOWN *)i[2];
    if ( *v8 == (LPUNKNOWN)a2 )
    {
      if ( v8[3] )
      {
        ((void (__fastcall *)(LPUNKNOWN, LPUNKNOWN))v8[5]->lpVtbl[1].AddRef)(v8[5], *v8);
      }
      v10 = *((_QWORD *)this + 26);
      if ( *(_DWORD *)v10 > 4u
        && (*(_DWORD *)(v10 + 16) & 0x100LL) != 0
        && (*(_QWORD *)(v10 + 24) & 0x100LL) == *(_QWORD *)(v10 + 24) )
      {
        v13 = a2;
        v14 = v8 + 39;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v10,
          byte_1400D0083,
          v5,
          v6,
          (__int64 *)&v14,
          (__int64)&v13);
      }
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 **)this + 13, i);
      while ( v8[16] )
      {
        v11 = *(CConnectionNode **)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                                     v8 + 15,
                                     0LL);
        ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v8 + 15, 0LL);
        --*((_DWORD *)v11 + 3);
        CConnectionNode::CommitAttachCount(v11);
      }
      while ( v8[20] )
      {
        v12 = *(CConnectionNode **)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                                     v8 + 19,
                                     0LL);
        ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v8 + 19, 0LL);
        --*((_DWORD *)v12 + 3);
        CConnectionNode::CommitAttachCount(v12);
      }
      CoDisconnectObject(*v8, 0);
      CAPONode::`scalar deleting destructor'((CAPONode *)v8);
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 2289827866LL;
}
