/*
 * XREFs of ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callers:
 *     ?AddPipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?AddConnections@CConnectionInstance@@QEAAJPEAUIAudioProcessor@@_K@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?RemoveConnections@CConnectionInstance@@QEAAXPEAUIAudioProcessor@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetModulesManagerOnAPOs@CPipeInstance@@AEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPipeInstance::AddConnectionsAndActivateAPOs(
        CPipeInstance *this,
        struct Windows::Media::Devices::IAudioDeviceModulesManager *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 *v5; // rax
  __int64 v6; // r13
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 *v10; // r14
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 **i; // rcx
  __int64 *v14; // r15
  int v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  int v18; // eax
  int v19; // eax
  _QWORD **v21; // rcx
  __int64 v22; // rbx
  _QWORD ***Prev; // rax
  CConnectionInstance **Next; // rax
  _QWORD **v25; // rcx
  __int64 v26; // rbx
  _QWORD ***v27; // rax
  CConnectionInstance **v28; // rax
  _QWORD **v29; // rcx
  __int64 v30; // rbx
  _QWORD ***v31; // rax
  CConnectionInstance **v32; // rax
  _QWORD **v33; // rcx
  __int64 v34; // rbx
  _QWORD ***v35; // rax
  CConnectionInstance **v36; // rax
  __int64 v37[4]; // [rsp+20h] [rbp-48h] BYREF
  char v38; // [rsp+40h] [rbp-28h]
  __int64 v39; // [rsp+48h] [rbp-20h]
  __int64 *v40; // [rsp+50h] [rbp-18h]
  char v41; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  unsigned __int64 v43; // [rsp+B0h] [rbp+48h] BYREF
  struct Windows::Media::Devices::IAudioDeviceModulesManager *v44; // [rsp+B8h] [rbp+50h]
  _QWORD *v45; // [rsp+C0h] [rbp+58h]
  _QWORD *v46; // [rsp+C8h] [rbp+60h] BYREF

  v44 = a2;
  v43 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 19) + 32LL))(
         *((_QWORD *)this + 19),
         &v43);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2948LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    v5 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(
           v37,
           (__int64)this,
           (__int64)&v43);
    v6 = *v5;
    v37[2] = *v5;
    v45 = (_QWORD *)v5[1];
    v37[3] = (__int64)v45;
    v38 = 1;
    v8 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(v37, v7, (__int64)&v43);
    v9 = *v8;
    v39 = *v8;
    v10 = (__int64 *)v8[1];
    v40 = v10;
    v41 = 1;
    v11 = *((_QWORD *)this + 9);
LABEL_3:
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 8);
      for ( i = **(__int64 ****)(v11 + 16); ; i = (__int64 **)v14 )
      {
        if ( !i )
        {
          v11 = v12;
          goto LABEL_3;
        }
        v14 = *i;
        v15 = CConnectionInstance::AddConnections(
                (CConnectionInstance *)i[2],
                *((struct IAudioProcessor **)this + 19),
                v43);
        v16 = v15;
        if ( v15 < 0 )
        {
          break;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2963LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v15);
      v22 = *v10;
      v37[0] = *(_QWORD *)(v9 + 72);
      while ( v37[0] )
      {
        Prev = (_QWORD ***)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev((__int64)v21, v37);
        v21 = *Prev;
        v46 = **Prev;
        while ( v46 )
        {
          Next = (CConnectionInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                           (__int64)v21,
                                           &v46);
          CConnectionInstance::RemoveConnections(*Next, *(struct IAudioProcessor **)(v9 + 152), v22);
        }
      }
    }
    else
    {
      v17 = CPipeInstance::SetModulesManagerOnAPOs(this, v44);
      v16 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2968LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v17);
        v26 = *v10;
        v37[0] = *(_QWORD *)(v9 + 72);
        while ( v37[0] )
        {
          v27 = (_QWORD ***)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                              (__int64)v25,
                              v37);
          v25 = *v27;
          v46 = **v27;
          while ( v46 )
          {
            v28 = (CConnectionInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                            (__int64)v25,
                                            &v46);
            CConnectionInstance::RemoveConnections(*v28, *(struct IAudioProcessor **)(v9 + 152), v26);
          }
        }
      }
      else
      {
        v18 = CPipeInstance::ActivateAPOs(this, v43);
        v16 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2971LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
            (const char *)(unsigned int)v18);
          v30 = *v10;
          v37[0] = *(_QWORD *)(v9 + 72);
          while ( v37[0] )
          {
            v31 = (_QWORD ***)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                                (__int64)v29,
                                v37);
            v29 = *v31;
            v46 = **v31;
            while ( v46 )
            {
              v32 = (CConnectionInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                              (__int64)v29,
                                              &v46);
              CConnectionInstance::RemoveConnections(*v32, *(struct IAudioProcessor **)(v9 + 152), v30);
            }
          }
        }
        else
        {
          v19 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 19) + 40LL))(
                  *((_QWORD *)this + 19),
                  v43);
          v16 = v19;
          if ( v19 >= 0 )
          {
            *((_DWORD *)this + 29) = 1;
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2973LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
            (const char *)(unsigned int)v19);
          v34 = *v10;
          v37[0] = *(_QWORD *)(v9 + 72);
          while ( v37[0] )
          {
            v35 = (_QWORD ***)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                                (__int64)v33,
                                v37);
            v33 = *v35;
            v46 = **v35;
            while ( v46 )
            {
              v36 = (CConnectionInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                              (__int64)v33,
                                              &v46);
              CConnectionInstance::RemoveConnections(*v36, *(struct IAudioProcessor **)(v9 + 152), v34);
            }
          }
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + 152) + 48LL))(*(_QWORD *)(v6 + 152), *v45);
    return v16;
  }
}
