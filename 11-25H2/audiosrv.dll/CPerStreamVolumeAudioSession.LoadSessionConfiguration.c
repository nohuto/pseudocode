/*
 * XREFs of ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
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
  const WCHAR *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  struct AudioSrvTelemetryProvider *v14; // rax
  _DWORD *v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int Count; // eax
  SIZE_T v19; // rax
  unsigned __int64 v20; // kr00_8
  LPVOID v21; // rax
  void *v22; // rcx
  void *v23; // rcx
  int v24; // edi
  __int64 v25; // r12
  LONG v26; // edx
  int LowerBound; // r13d
  _DWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // eax
  _DWORD *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  PROPVARIANT pvar; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT v38; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  const WCHAR *v40; // [rsp+B8h] [rbp+48h] BYREF
  const WCHAR *v41; // [rsp+C0h] [rbp+50h] BYREF
  SAFEARRAY *psa; // [rsp+C8h] [rbp+58h] BYREF

  v40 = (const WCHAR *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v2 = CAudioSessionInstanceId::ToPersistedString((char **)this + 81, (const void **)&v40, 1);
  v3 = v2;
  v4 = 0;
  if ( v2 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 124) + 40LL))(
           *((_QWORD *)this + 124),
           &PKEY_AudioSession_MasterVolume,
           &pvar);
    v7 = v40;
    if ( v6 >= 0 )
    {
      if ( !v6 && pvar.vt == 4 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
        *((_DWORD *)this + 210) = pvar.lVal;
        v8 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *(_DWORD *)v8 > 4u
          && (*(_BYTE *)(v8 + 16) & 2) != 0
          && (*(_QWORD *)(v8 + 24) & 2LL) == *(_QWORD *)(v8 + 24) )
        {
          LODWORD(v40) = *((_DWORD *)this + 210);
          v41 = v7;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v8,
            byte_1801A48BE,
            v9,
            v10,
            &v41,
            (__int64)&v40);
        }
        if ( this != (CPerStreamVolumeAudioSession *)-800LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)this + 20);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4353LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v6);
    }
    PropVariantClear(&pvar);
    memset(&v38, 0, sizeof(v38));
    v11 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 124) + 40LL))(
            *((_QWORD *)this + 124),
            &PKEY_AudioSession_ChannelVolume,
            &v38);
    if ( v11 >= 0 )
    {
      if ( !v11 && v38.vt == 8196 )
      {
        psa = 0LL;
        v12 = ATL::CComSafeArray<float,4>::CopyFrom(&psa, v38.parray);
        if ( v12 < 0 )
        {
          ATL::AtlThrowImpl(v12);
        }
        EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
        if ( !*((_DWORD *)this + 238)
          || *((_DWORD *)this + 238) == (unsigned int)ATL::CComSafeArray<float,4>::GetCount(&psa) )
        {
          if ( *((_QWORD *)this + 120) )
          {
            goto LABEL_32;
          }
          Count = ATL::CComSafeArray<float,4>::GetCount(&psa);
          *((_DWORD *)this + 238) = Count;
          v20 = Count;
          v19 = 4LL * Count;
          if ( !is_mul_ok(v20, 4uLL) )
          {
            v19 = -1LL;
          }
          v21 = operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
          v22 = (void *)*((_QWORD *)this + 120);
          *((_QWORD *)this + 120) = v21;
          if ( v22 )
          {
            operator delete(v22);
          }
          v23 = (void *)*((_QWORD *)this + 120);
          if ( v23 )
          {
            memset_0(v23, 0, 4LL * *((unsigned int *)this + 238));
          }
          if ( *((_QWORD *)this + 120) )
          {
LABEL_32:
            v24 = 0;
            if ( *((int *)this + 238) > 0 )
            {
              v25 = 0LL;
              do
              {
                if ( !psa )
                {
                  ATL::AtlThrowImpl(-2147467259);
                }
                LowerBound = ATL::CComSafeArray<float,4>::GetLowerBound(&psa, v13);
                if ( v24 < LowerBound || v24 > (int)ATL::CComSafeArray<float,4>::GetUpperBound(&psa, v26) )
                {
                  ATL::AtlThrowImpl(-2147024809);
                }
                v13 = v24 - LowerBound;
                *(_DWORD *)(v25 + *((_QWORD *)this + 120)) = *((_DWORD *)psa->pvData + v13);
                ++v24;
                v25 += 4LL;
              }
              while ( v24 < *((_DWORD *)this + 238) );
            }
            v28 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
            if ( *v28 > 4u && tlgKeywordOn((__int64)v28, 2LL) )
            {
              *(_QWORD *)&pvar.vt = *((_QWORD *)this + 120);
              pvar.iVal = *((_WORD *)this + 476);
              v40 = v7;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperArray<4>>(
                v29,
                byte_1801A4859,
                v30,
                v31,
                &v40,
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
            LODWORD(v40) = ATL::CComSafeArray<float,4>::GetCount(&psa);
            LODWORD(v41) = *((_DWORD *)this + 238);
            *(_QWORD *)&pvar.vt = v7;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              (__int64)v15,
              byte_1801A47BE,
              v16,
              v17,
              (const WCHAR **)&pvar,
              (__int64)&v41,
              (__int64)&v40);
          }
        }
        if ( this != (CPerStreamVolumeAudioSession *)-800LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)this + 20);
        }
        if ( psa && SafeArrayUnlock(psa) >= 0 )
        {
          SafeArrayDestroy(psa);
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4377LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v11);
    }
    PropVariantClear(&v38);
    memset(&pvar, 0, sizeof(pvar));
    v32 = (*(__int64 (__fastcall **)(_QWORD, void *, PROPVARIANT *))(**((_QWORD **)this + 124) + 40LL))(
            *((_QWORD *)this + 124),
            &PKEY_AudioSession_Mute,
            &pvar);
    if ( v32 >= 0 )
    {
      if ( !v32 && pvar.vt == 11 )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)this + 20);
        psa = (SAFEARRAY *)((char *)this + 800);
        v33 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v33 > 4u && tlgKeywordOn((__int64)v33, 2LL) )
        {
          LOBYTE(v40) = pvar.iVal == 0xFFFF;
          v41 = v7;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
            v34,
            byte_1801A476B,
            v35,
            v36,
            &v41,
            (__int64)&v40);
        }
        LOBYTE(v4) = pvar.iVal == 0xFFFF;
        *((_DWORD *)this + 211) = v4;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&psa);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4443LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v32);
    }
    PropVariantClear(&pvar);
    ATL::CStringData::Release((ATL::CStringData *)(v7 - 12));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4348LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v2);
    ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v40);
    return v3;
  }
}
