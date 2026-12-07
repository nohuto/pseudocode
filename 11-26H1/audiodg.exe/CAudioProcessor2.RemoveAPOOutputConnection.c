/*
 * XREFs of ?RemoveAPOOutputConnection@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor2@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindAPOInList@CAudioProcessor2@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?FindConnectionIndex@CAudioProcessor2@@AEAAJAEBV?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@PEBVCConnectionNode@@AEA_K@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor2@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?RemoveAt@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAX_K0@Z
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioProcessor2::RemoveAPOOutputConnection(
        CAudioProcessor2 *this,
        __int64 a2,
        struct IAudioProcessingObject *a3,
        __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *APOInList; // r14
  __int64 v15; // rdx
  struct CConnectionNode *ConnectionInObjectCache; // rax
  __int64 v17; // rcx
  struct CConnectionNode *v18; // rbx
  __int64 v19; // r9
  int ConnectionIndex; // eax
  _QWORD *v21; // r10
  unsigned int v22; // esi
  int v23; // eax
  _QWORD *v25; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-20h] BYREF
  LPCRITICAL_SECTION v27[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+A0h] [rbp+48h] BYREF

  if ( a3 )
  {
    if ( ((a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v8 = -2147024890;
      v9 = 1969LL;
      goto LABEL_3;
    }
    if ( ((a2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v8 = -2147024890;
      v9 = 1970LL;
      goto LABEL_3;
    }
    ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v27, (struct _RTL_CRITICAL_SECTION *)((char *)this + 96));
    v10 = CAudioProcessor2::ValidateTransactionState(this, a2);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1975LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v10);
LABEL_27:
      ATL::CCritSecLock::~CCritSecLock(v27);
      return v8;
    }
    v11 = *((_QWORD *)this + 100);
    v26 = 0LL;
    (*(void (__fastcall **)(__int64, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(*(_QWORD *)v11 + 24LL))(
      v11,
      &lpCriticalSection,
      &v26,
      0LL);
    v25 = 0LL;
    APOInList = CAudioProcessor2::FindAPOInList(v12, v26, (__int64)a3, &v25);
    if ( APOInList
      || (v25 = 0LL, (APOInList = CAudioProcessor2::FindAPOInList(v13, (_QWORD *)this + 23, (__int64)a3, &v25)) != 0LL) )
    {
      ConnectionInObjectCache = CAudioProcessor2::FindConnectionInObjectCache(this, a4);
      v18 = ConnectionInObjectCache;
      if ( ConnectionInObjectCache )
      {
        v25 = 0LL;
        ConnectionIndex = CAudioProcessor2::FindConnectionIndex(
                            v17,
                            APOInList + 19,
                            (__int64)ConnectionInObjectCache,
                            &v25);
        v22 = ConnectionIndex;
        if ( ConnectionIndex < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1995LL,
            (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
            (const char *)(unsigned int)ConnectionIndex);
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
            lpCriticalSection = 0LL;
          }
          v8 = v22;
          goto LABEL_27;
        }
        ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v21, (unsigned __int64)v25);
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::RemoveAt(
          APOInList + 35,
          (unsigned __int64)v25);
        --*((_DWORD *)v18 + 3);
        v23 = CAudioProcessor2::EvaluateConnectionOwnership(this, v18);
        v8 = v23;
        if ( v23 >= 0 )
        {
          if ( lpCriticalSection )
          {
            LeaveCriticalSection(lpCriticalSection);
          }
          v8 = 0;
          goto LABEL_27;
        }
        v19 = (unsigned int)v23;
        v15 = 2002LL;
        goto LABEL_16;
      }
      v15 = 1991LL;
    }
    else
    {
      v15 = 1988LL;
    }
    v8 = -2005139430;
    v19 = 2289827866LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v19);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      lpCriticalSection = 0LL;
    }
    goto LABEL_27;
  }
  v8 = -2147024809;
  v9 = 1968LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
    (const char *)v8);
  return v8;
}
