/*
 * XREFs of ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CopyTo@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAJPEAPEAUIAudioMediaType@@@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?InitializeASARInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeDitherInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeLimiterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeLoopbackConstrictorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeMatrixInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeMeterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@I@Z
 *     ?InitializePlaybackConstrictorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeRateConverterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeSilenceMonitorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeVolumeInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetConnectionFrameCount@CConnectionInstance@@QEAAJIPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPipeInstance::InitializeAPOInterfaces(CPipeInstance *this)
{
  unsigned int v2; // r9d
  struct IAudioProcessingObject **v3; // rcx
  __int64 Prev; // rax
  struct CProcessNode *v5; // rsi
  int v6; // eax
  CPipeInstance *v7; // rcx
  unsigned int v8; // ebx
  struct IAudioProcessingObject *v9; // rbx
  CPipeInstance *v10; // rcx
  int v11; // r14d
  struct CProcessNode *v12; // rdx
  CPipeInstance *v13; // rcx
  CPipeInstance *v14; // rcx
  struct CProcessNode *v15; // rdx
  int v16; // esi
  struct CProcessNode *v17; // rdx
  struct CProcessNode *v18; // rdx
  struct CProcessNode *v19; // rdx
  int v20; // eax
  int v21; // eax
  struct IAudioProcessingObject ***v22; // rax
  CConnectionInstance **Next; // rax
  int v24; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  struct IAudioProcessingObject **v30; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v32; // [rsp+60h] [rbp+30h] BYREF
  struct IAudioProcessingObject *v33; // [rsp+68h] [rbp+38h] BYREF
  __int64 v34; // [rsp+70h] [rbp+40h] BYREF
  __int64 v35; // [rsp+78h] [rbp+48h] BYREF

  v2 = *((_DWORD *)this + 37);
  v32 = v2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v2);
  }
  v3 = (struct IAudioProcessingObject **)*((_QWORD *)this + 9);
  v30 = v3;
  v34 = *((_QWORD *)this + 3);
  if ( !v3 )
  {
LABEL_34:
    *((_DWORD *)this + 36) = v32;
    return 0LL;
  }
  while ( 1 )
  {
    if ( !v34 )
    {
      goto LABEL_30;
    }
    Prev = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev((__int64)v3, &v34);
    v5 = *(struct CProcessNode **)Prev;
    if ( *(_DWORD *)(*(_QWORD *)Prev + 40LL) != 2 )
    {
      goto LABEL_30;
    }
    v33 = 0LL;
    v6 = ATL::CComPtrBase<IAudioMediaType>::CopyTo((_QWORD *)(*((_QWORD *)v5 + 4) + 40LL), &v33);
    v8 = v6;
    if ( v6 < 0 )
    {
      v26 = (unsigned int)v6;
      v27 = 4035LL;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)v26);
LABEL_51:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
      return v8;
    }
    v9 = v33;
    v11 = CPipeInstance::InitializeVolumeInterface(v7, v5, v33);
    if ( v11 < 0 )
    {
      v29 = 4036LL;
      goto LABEL_48;
    }
    v11 = CPipeInstance::InitializeMeterInterface(v10, v5, v9, v32);
    if ( v11 < 0 )
    {
      v29 = 4037LL;
      goto LABEL_48;
    }
    v11 = CPipeInstance::InitializeDitherInterface(v13, v12, v9);
    if ( v11 < 0 )
    {
      v29 = 4038LL;
      goto LABEL_48;
    }
    v11 = CPipeInstance::InitializeRateConverterInterface(this, v5, v9);
    if ( v11 < 0 )
    {
      v29 = 4039LL;
      goto LABEL_48;
    }
    v11 = CPipeInstance::InitializeMatrixInterface(v14, v5, v9);
    if ( v11 < 0 )
    {
      v29 = 4040LL;
LABEL_48:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v11);
      v8 = v11;
      goto LABEL_51;
    }
    v16 = CPipeInstance::InitializeLimiterInterface(this, v5, v9);
    if ( v16 < 0 )
    {
      v28 = 4041LL;
      goto LABEL_42;
    }
    v16 = CPipeInstance::InitializeLoopbackConstrictorInterface((struct IUnknown **)this, v15, v9);
    if ( v16 < 0 )
    {
      v28 = 4042LL;
      goto LABEL_42;
    }
    v16 = CPipeInstance::InitializePlaybackConstrictorInterface((struct IUnknown **)this, v17, v9);
    if ( v16 < 0 )
    {
      v28 = 4043LL;
      goto LABEL_42;
    }
    v16 = CPipeInstance::InitializeSilenceMonitorInterface(this, v18, v9);
    if ( v16 < 0 )
    {
      v28 = 4044LL;
      goto LABEL_42;
    }
    v16 = CPipeInstance::InitializeASARInterface(this, v19, v9);
    if ( v16 < 0 )
    {
      v28 = 4045LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
        (const char *)(unsigned int)v16);
      v8 = v16;
      goto LABEL_51;
    }
    v35 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
           v9,
           &GUID_c23bdc7a_47f8_49a1_b750_692c35b532c3,
           &v35) < 0
      || (v20 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _QWORD, _QWORD))v9->lpVtbl->Initialize)(
                  v9,
                  0LL,
                  0LL),
          v16 = v20,
          v20 >= 0) )
    {
      v16 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        262LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.h",
        (const char *)(unsigned int)v20);
    }
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v35);
    if ( v16 < 0 )
    {
      v28 = 4046LL;
      goto LABEL_42;
    }
    v35 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, __int64 *))v9->lpVtbl->QueryInterface)(
           v9,
           &GUID_fc7dff56_6b8d_45a9_b4ca_266f9ac21693,
           &v35) < 0
      || (v21 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _QWORD, _QWORD))v9->lpVtbl->Initialize)(
                  v9,
                  0LL,
                  0LL),
          v8 = v21,
          v21 >= 0) )
    {
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        262LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.h",
        (const char *)(unsigned int)v21);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v35);
    if ( (v8 & 0x80000000) != 0 )
    {
      v26 = v8;
      v27 = 4047LL;
      goto LABEL_50;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
LABEL_30:
    v22 = (struct IAudioProcessingObject ***)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                                               (__int64)v3,
                                               (__int64 *)&v30);
    v3 = *v22;
    v33 = **v22;
    if ( v33 )
    {
      break;
    }
LABEL_33:
    if ( !v30 )
    {
      goto LABEL_34;
    }
  }
  while ( 1 )
  {
    Next = (CConnectionInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(
                                     (__int64)v3,
                                     (_QWORD **)&v33);
    v24 = CConnectionInstance::SetConnectionFrameCount(*Next, v32, &v32);
    v8 = v24;
    if ( v24 < 0 )
    {
      break;
    }
    if ( !v33 )
    {
      goto LABEL_33;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4057LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)(unsigned int)v24);
  return v8;
}
