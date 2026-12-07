/*
 * XREFs of ?PublishDeviceGraphWnfState@@YAXXZ
 * Callers:
 *     ??1CSubmixImpl@@QEAA@XZ
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 *     ?ConnectToRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?DestroyStream@CStreamInstance@@UEAAJXZ
 *     ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?DisconnectFromRightSubmix@CSubmixImpl@@UEAAXPEAUISubmix@@@Z
 *     ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@3@Z
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     AudioDGGetDeviceGraphWnfStateName
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_GCDisplayNode@@QEAAPEAXI@Z
 *     ?DumpDeviceGraph@@YAJPEAVCSubmixImpl@@AEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@3@2@Z
 *     ?GetValueAt@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEBAAEAPEAVCSystemAudioDeviceBase@@H@Z
 *     ?LinkDisplayNodes@@YAXAEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@0@Z
 *     ?RemoveAll@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@QEAAPEAVCDisplayNode@@XZ
 *     ?SerializeDeviceGraphs@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAPEAEPEAI@Z
 *     ?UpdateRehashThresholds@?$CAtlMap@_KV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@4@@ATL@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void PublishDeviceGraphWnfState(void)
{
  int v0; // r10d
  __int64 v1; // r9
  int v2; // r11d
  void *v3; // rbx
  CDisplayNode *v4; // rax
  __int64 v5; // rcx
  int v6; // esi
  int i; // edi
  char *ValueAt; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rcx
  int v11; // eax
  __int64 v12[2]; // [rsp+30h] [rbp-99h] BYREF
  int v13; // [rsp+40h] [rbp-89h]
  int v14; // [rsp+44h] [rbp-85h]
  int v15; // [rsp+48h] [rbp-81h]
  int v16; // [rsp+4Ch] [rbp-7Dh]
  __int64 v17; // [rsp+50h] [rbp-79h]
  __int64 v18; // [rsp+58h] [rbp-71h]
  int v19; // [rsp+60h] [rbp-69h]
  int v20; // [rsp+64h] [rbp-65h]
  __int64 v21; // [rsp+68h] [rbp-61h]
  __int64 v22; // [rsp+70h] [rbp-59h]
  _QWORD v23[2]; // [rsp+80h] [rbp-49h] BYREF
  int v24; // [rsp+90h] [rbp-39h]
  int v25; // [rsp+94h] [rbp-35h]
  int v26; // [rsp+98h] [rbp-31h]
  int v27; // [rsp+9Ch] [rbp-2Dh]
  __int64 v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  int v30; // [rsp+B0h] [rbp-19h]
  int v31; // [rsp+B4h] [rbp-15h]
  __int64 v32; // [rsp+B8h] [rbp-11h]
  __int64 v33; // [rsp+C0h] [rbp-9h]
  __int128 v34; // [rsp+D0h] [rbp+7h] BYREF
  __int64 v35; // [rsp+E0h] [rbp+17h]
  __int128 v36; // [rsp+E8h] [rbp+1Fh]
  int v37; // [rsp+F8h] [rbp+2Fh]
  ULONG Length; // [rsp+130h] [rbp+67h] BYREF
  void *Buffer; // [rsp+138h] [rbp+6Fh] BYREF
  _RTL_CRITICAL_SECTION *v40; // [rsp+140h] [rbp+77h] BYREF

  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 10;
  v23[0] = 0LL;
  v23[1] = 0LL;
  v24 = 17;
  v28 = 0xFFFFFFFFLL;
  v29 = 0LL;
  v30 = 0;
  v31 = 10;
  v32 = 0LL;
  v33 = 0LL;
  v25 = 1061158912;
  v26 = 1048576000;
  v27 = 1074790400;
  ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::UpdateRehashThresholds((__int64)v23);
  v12[0] = 0LL;
  v12[1] = 0LL;
  v13 = v0;
  v17 = v1;
  v18 = 0LL;
  v19 = 0;
  v20 = v2;
  v21 = 0LL;
  v22 = 0LL;
  v14 = 1061158912;
  v15 = 1048576000;
  v16 = 1074790400;
  ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::UpdateRehashThresholds((__int64)v12);
  v3 = 0LL;
  Buffer = 0LL;
  Length = 0;
  if ( g_DeviceGraphWnfStateNameCreated )
  {
    EnterCriticalSection(&g_CritSecSadMap);
    v40 = &g_CritSecSadMap;
    v6 = dword_1400E6288;
    for ( i = 0; i < v6; ++i )
    {
      ValueAt = ATL::CSimpleMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *,ATL::CSimpleMapEqualHelper<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *>>::GetValueAt(
                  v5,
                  i);
      if ( (*(int (__fastcall **)(_QWORD, __int128 *, _QWORD *, __int64 *))(**(_QWORD **)ValueAt + 152LL))(
             *(_QWORD *)ValueAt,
             &v34,
             v23,
             v12) < 0 )
      {
LABEL_11:
        CSAutoLock<1>::~CSAutoLock<1>(&v40);
        goto LABEL_5;
      }
    }
    CSAutoLock<1>::~CSAutoLock<1>(&v40);
    EnterCriticalSection(&g_CritSecSubmixList);
    v40 = &g_CritSecSubmixList;
    v9 = (_QWORD *)SubmixList;
    while ( v9 )
    {
      v10 = (_QWORD *)v9[2];
      v9 = (_QWORD *)*v9;
      if ( (int)DumpDeviceGraph(v10, (struct ATL::CAtlPlex **)&v34, (__int64)v23, (__int64)v12) < 0 )
      {
        goto LABEL_11;
      }
    }
    CSAutoLock<1>::~CSAutoLock<1>(&v40);
    LinkDisplayNodes((__int64)v23, v12);
    v11 = SerializeDeviceGraphs((__int64)&v34, (unsigned __int8 **)&Buffer, &Length);
    v3 = Buffer;
    if ( v11 >= 0 )
    {
      RtlPublishWnfStateData(g_DeviceGraphWnfStateName, 0LL, Buffer, Length, 0LL);
    }
LABEL_5:
    while ( v35 )
    {
      v4 = (CDisplayNode *)ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveHead((__int64 *)&v34);
      if ( v4 )
      {
        CDisplayNode::`scalar deleting destructor'(v4);
      }
    }
  }
  operator delete(v3);
  ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::RemoveAll((__int64)v12);
  ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::RemoveAll((__int64)v23);
  ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)&v34);
}
