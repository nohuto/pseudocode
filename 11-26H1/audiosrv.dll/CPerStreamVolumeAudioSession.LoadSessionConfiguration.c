/*
 * XREFs of ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?EnsurePropertyStore@CPerStreamVolumeAudioSession@@EEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperArray@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CopyFrom@?$CComSafeArray@M$03@ATL@@QEAAJPEBUtagSAFEARRAY@@@Z
 *     ?Destroy@?$CComSafeArray@M$03@ATL@@QEAAJXZ
 *     ?GetCount@?$CComSafeArray@M$03@ATL@@QEBAKI@Z
 *     ?GetLowerBound@?$CComSafeArray@M$03@ATL@@QEBAJI@Z
 *     ?GetUpperBound@?$CComSafeArray@M$03@ATL@@QEBAJI@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::LoadSessionConfiguration(CPerStreamVolumeAudioSession *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // esi
  int v6; // eax
  const wchar_t *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  struct AudioSrvTelemetryProvider *v14; // rax
  _DWORD *v15; // rdi
  LONG v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int Count; // eax
  SIZE_T v20; // rax
  unsigned __int64 v21; // kr00_8
  LPVOID v22; // rax
  void *v23; // rcx
  void *v24; // rcx
  int v25; // edi
  __int64 v26; // r15
  LONG v27; // edx
  int LowerBound; // r13d
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  int v33; // eax
  _DWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  PROPVARIANT pvar; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT v39; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  const wchar_t *v41; // [rsp+B8h] [rbp+48h] BYREF
  const wchar_t *v42; // [rsp+C0h] [rbp+50h] BYREF
  SAFEARRAY *ppsaOut; // [rsp+C8h] [rbp+58h] BYREF

  v41 = (const wchar_t *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v2 = CAudioSessionInstanceId::ToPersistedString((const void **)this + 73, (const void **)&v41, 1);
  v3 = v2;
  v4 = 0;
  if ( v2 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 116) + 40LL))(
           *((_QWORD *)this + 116),
           &PKEY_AudioSession_MasterVolume,
           &pvar);
    v7 = v41;
    if ( v6 >= 0 )
    {
      if ( !v6 && pvar.vt == 4 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
        *((_DWORD *)this + 194) = pvar.lVal;
        v8 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *(_DWORD *)v8 > 4u
          && (*(_BYTE *)(v8 + 16) & 2) != 0
          && (*(_QWORD *)(v8 + 24) & 2LL) == *(_QWORD *)(v8 + 24) )
        {
          LODWORD(v41) = *((_DWORD *)this + 194);
          v42 = v7;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v8,
            byte_1801B544E,
            v9,
            v10,
            &v42,
            (__int64)&v41);
        }
        if ( this != (CPerStreamVolumeAudioSession *)-736LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4148LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v6);
    }
    PropVariantClear(&pvar);
    memset(&v39, 0, sizeof(v39));
    v11 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 116) + 40LL))(
            *((_QWORD *)this + 116),
            &PKEY_AudioSession_ChannelVolume,
            &v39);
    if ( v11 >= 0 )
    {
      if ( !v11 && v39.vt == 8196 )
      {
        ppsaOut = 0LL;
        v12 = ATL::CComSafeArray<float,4>::CopyFrom(&ppsaOut, v39.parray);
        if ( v12 < 0 )
        {
          ATL::AtlThrowImpl(v12);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
        if ( !*((_DWORD *)this + 222)
          || *((_DWORD *)this + 222) == (unsigned int)ATL::CComSafeArray<float,4>::GetCount(&ppsaOut, v13) )
        {
          if ( *((_QWORD *)this + 112) )
          {
            goto LABEL_32;
          }
          Count = ATL::CComSafeArray<float,4>::GetCount(&ppsaOut, v13);
          *((_DWORD *)this + 222) = Count;
          v21 = Count;
          v20 = 4LL * Count;
          if ( !is_mul_ok(v21, 4uLL) )
          {
            v20 = -1LL;
          }
          v22 = operator new[](v20, (const struct std::nothrow_t *)&std::nothrow);
          v23 = (void *)*((_QWORD *)this + 112);
          *((_QWORD *)this + 112) = v22;
          if ( v23 )
          {
            operator delete(v23);
          }
          v24 = (void *)*((_QWORD *)this + 112);
          if ( v24 )
          {
            memset_0(v24, 0, 4LL * *((unsigned int *)this + 222));
          }
          if ( *((_QWORD *)this + 112) )
          {
LABEL_32:
            v25 = 0;
            if ( *((int *)this + 222) > 0 )
            {
              v26 = 0LL;
              do
              {
                if ( !ppsaOut )
                {
                  ATL::AtlThrowImpl(-2147467259);
                }
                LowerBound = ATL::CComSafeArray<float,4>::GetLowerBound(&ppsaOut, v13);
                if ( v25 < LowerBound || v25 > (int)ATL::CComSafeArray<float,4>::GetUpperBound(&ppsaOut, v27) )
                {
                  ATL::AtlThrowImpl(-2147024809);
                }
                v13 = v25 - LowerBound;
                *(_DWORD *)(v26 + *((_QWORD *)this + 112)) = *((_DWORD *)ppsaOut->pvData + v13);
                ++v25;
                v26 += 4LL;
              }
              while ( v25 < *((_DWORD *)this + 222) );
            }
            v29 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
            if ( *v29 > 4u && tlgKeywordOn((__int64)v29, 2LL) )
            {
              *(_QWORD *)&pvar.vt = *((_QWORD *)this + 112);
              pvar.iVal = *((_WORD *)this + 444);
              v41 = v7;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperArray<4>>(
                v30,
                byte_1801B53E9,
                v31,
                v32,
                &v41,
                (__int64 *)&pvar);
            }
          }
        }
        else
        {
          v14 = AudioSrvTelemetryProvider::Instance();
          v15 = (_DWORD *)*((_QWORD *)v14 + 1);
          if ( *v15 > 4u && tlgKeywordOn(*((_QWORD *)v14 + 1), 2LL) )
          {
            LODWORD(v41) = ATL::CComSafeArray<float,4>::GetCount(&ppsaOut, v16);
            LODWORD(v42) = *((_DWORD *)this + 222);
            *(_QWORD *)&pvar.vt = v7;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v15,
              byte_1801B534E,
              v17,
              v18,
              (const wchar_t **)&pvar,
              (__int64)&v42,
              (__int64)&v41);
          }
        }
        if ( this != (CPerStreamVolumeAudioSession *)-736LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
        }
        ATL::CComSafeArray<float,4>::Destroy(&ppsaOut);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4172LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v11);
    }
    PropVariantClear(&v39);
    memset(&pvar, 0, sizeof(pvar));
    v33 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 116) + 40LL))(
            *((_QWORD *)this + 116),
            &PKEY_AudioSession_Mute,
            &pvar);
    if ( v33 >= 0 )
    {
      if ( !v33 && pvar.vt == 11 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
        ppsaOut = (SAFEARRAY *)((char *)this + 736);
        v34 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v34 > 4u && tlgKeywordOn((__int64)v34, 2LL) )
        {
          LOBYTE(v41) = pvar.iVal == 0xFFFF;
          v42 = v7;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
            v35,
            byte_1801B52FB,
            v36,
            v37,
            &v42,
            (__int64)&v41);
        }
        LOBYTE(v4) = pvar.iVal == 0xFFFF;
        *((_DWORD *)this + 195) = v4;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&ppsaOut);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4238LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v33);
    }
    PropVariantClear(&pvar);
    ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4143LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v2);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v41);
    return v3;
  }
}
