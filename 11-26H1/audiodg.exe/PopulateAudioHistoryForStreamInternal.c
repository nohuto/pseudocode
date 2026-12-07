/*
 * XREFs of ?PopulateAudioHistoryForStreamInternal@@YAJPEAUIStreamInstanceInternal@@_J11H@Z
 * Callers:
 *     ?PopulateAudioHistoryForStream@CStreamInstance@@UEAAJ_J00H@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?GetAudioHistoryControlForStream@CAudioHistoryBufferManager@@QEAAJ_KPEAPEAUICPAudioHistoryControl@@@Z
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?GetStreamEndpointInstance@CPipeInstance@@QEAAPEAVCEndpointInstance@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall PopulateAudioHistoryForStreamInternal(
        struct IStreamInstanceInternal *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  CPipeInstance *v8; // rsi
  int HistoryBufferManager; // eax
  int AudioHistoryControlForStream; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 *StreamEndpointInstance; // rax
  LPCRITICAL_SECTION v15; // rcx
  __int64 v16; // rbx
  int v17; // edi
  __int64 v18; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v22; // rdx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp-71h] BYREF
  __int64 v24; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-5Dh] BYREF
  __int64 *v27; // [rsp+48h] [rbp-59h] BYREF
  __int64 v28; // [rsp+50h] [rbp-51h] BYREF
  _OWORD v29[2]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v30; // [rsp+80h] [rbp-21h]
  struct ICPAudioHistoryControl *v31[2]; // [rsp+90h] [rbp-11h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-1h]
  __int64 v33; // [rsp+B0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v8 = (CPipeInstance *)(*(__int64 (__fastcall **)(struct IStreamInstanceInternal *))(*(_QWORD *)a1 + 24LL))(a1);
  lpCriticalSection = 0LL;
  HistoryBufferManager = GetHistoryBufferManager((struct CAudioHistoryBufferManager **)&lpCriticalSection);
  AudioHistoryControlForStream = HistoryBufferManager;
  if ( HistoryBufferManager < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      774LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)HistoryBufferManager);
    return (unsigned int)AudioHistoryControlForStream;
  }
  v27 = 0LL;
  v31[0] = (struct ICPAudioHistoryControl *)&v27;
  v31[1] = 0LL;
  LOBYTE(v32) = 1;
  AudioHistoryControlForStream = CAudioHistoryBufferManager::GetAudioHistoryControlForStream(
                                   lpCriticalSection,
                                   a2,
                                   &v31[1]);
  if ( (_BYTE)v32 )
  {
    v11 = *(_QWORD *)v31[0];
    *(_QWORD *)v31[0] = v31[1];
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  if ( AudioHistoryControlForStream < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      777LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)AudioHistoryControlForStream);
LABEL_32:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v27);
    return (unsigned int)AudioHistoryControlForStream;
  }
  v24 = 0LL;
  v12 = *v27;
  v31[0] = (struct ICPAudioHistoryControl *)&v24;
  v31[1] = 0LL;
  LOBYTE(v32) = 1;
  AudioHistoryControlForStream = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD, struct ICPAudioHistoryControl **))(v12 + 24))(
                                   v27,
                                   a3,
                                   a4,
                                   a5,
                                   &v31[1]);
  if ( (_BYTE)v32 )
  {
    v13 = *(_QWORD *)v31[0];
    *(_QWORD *)v31[0] = v31[1];
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  if ( AudioHistoryControlForStream < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      780LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)AudioHistoryControlForStream);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    goto LABEL_32;
  }
  StreamEndpointInstance = (__int64 *)CPipeInstance::GetStreamEndpointInstance(v8);
  if ( StreamEndpointInstance )
  {
    v15 = 0LL;
    lpCriticalSection = 0LL;
    v16 = *StreamEndpointInstance;
    v28 = v16;
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      v15 = lpCriticalSection;
    }
    lpCriticalSection = 0LL;
    if ( v15 )
    {
      ((void (__fastcall *)(LPCRITICAL_SECTION))v15->DebugInfo->ProcessLocksList.Flink)(v15);
    }
    v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, LPCRITICAL_SECTION *))v16)(
            v16,
            &GUID_91377361_53fa_4626_82b9_bdb68e242b3e,
            &lpCriticalSection);
    if ( v17 >= 0 )
    {
      v26 = 0;
      *(_OWORD *)v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v25 = 0;
      v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct ICPAudioHistoryControl **, unsigned int *))(*(_QWORD *)v24 + 24LL))(
              v24,
              &v26,
              v31,
              &v25);
      *((_QWORD *)&v32 + 1) = a3;
      while ( 1 )
      {
        v19 = v18;
        v20 = v26;
        if ( !v26 )
        {
          break;
        }
        v29[0] = *(_OWORD *)v31;
        v29[1] = v32;
        v30 = v33;
        v17 = ((__int64 (__fastcall *)(LPCRITICAL_SECTION, _QWORD, _OWORD *, _QWORD, __int64))lpCriticalSection->DebugInfo->ProcessLocksList.Blink)(
                lpCriticalSection,
                v26,
                v29,
                v25,
                v18);
        if ( v17 < 0 )
        {
          v22 = 802LL;
          goto LABEL_31;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24);
        v18 = (*(__int64 (__fastcall **)(__int64, unsigned int *, struct ICPAudioHistoryControl **, unsigned int *))(*(_QWORD *)v24 + 24LL))(
                v24,
                &v26,
                v31,
                &v25);
      }
      if ( lpCriticalSection )
      {
        ((void (__fastcall *)(LPCRITICAL_SECTION, _QWORD, __int64))lpCriticalSection->DebugInfo->ProcessLocksList.Flink)(
          lpCriticalSection,
          v26,
          v18);
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v16 + 16LL))(v16, v20, v19);
      }
      goto LABEL_24;
    }
    v22 = 790LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v17);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&lpCriticalSection);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v28);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    AudioHistoryControlForStream = v17;
    goto LABEL_32;
  }
LABEL_24:
  if ( v24 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v27 )
  {
    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
  }
  return 0LL;
}
