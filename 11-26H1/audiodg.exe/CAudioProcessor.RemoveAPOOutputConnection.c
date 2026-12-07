/*
 * XREFs of ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?EvaluateConnectionOwnership@CAudioProcessor@@AEAAJPEAVCConnectionNode@@@Z
 *     ?FindConnectionInObjectCache@CAudioProcessor@@IEAAPEAVCConnectionNode@@_K@Z
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAX_K0@Z
 *     ?RemoveAt@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAX_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioProcessor::RemoveAPOOutputConnection(
        CAudioProcessor *this,
        __int64 a2,
        struct IAudioProcessingObject *a3,
        __int64 a4)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 v11; // rax
  _QWORD *i; // rcx
  __int64 v13; // rbx
  struct CConnectionNode *ConnectionInObjectCache; // r14
  _QWORD *v15; // rcx
  unsigned __int64 k; // rsi
  __int64 v17; // rdx
  int v18; // eax
  _QWORD *j; // rax
  __int64 v20; // rdx
  _QWORD *v21; // [rsp+30h] [rbp-28h] BYREF
  LPCRITICAL_SECTION v22; // [rsp+38h] [rbp-20h] BYREF
  char v23; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+A0h] [rbp+48h] BYREF

  if ( !a3 )
  {
    v9 = -2147024809;
    v8 = 2689LL;
    goto LABEL_5;
  }
  if ( (unsigned __int64)(a4 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = 2690LL;
LABEL_4:
    v9 = -2147024890;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
    return v9;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = 2691LL;
    goto LABEL_4;
  }
  v22 = (LPCRITICAL_SECTION)((char *)this + 88);
  v23 = 0;
  ATL::CCritSecLock::Lock(&v22);
  v11 = *((_QWORD *)this + 96);
  if ( !v11 )
  {
    v9 = -2147024890;
    v20 = 1909LL;
    goto LABEL_44;
  }
  if ( a2 != *(_QWORD *)(v11 + 16) )
  {
    v9 = -2147024890;
    v20 = 1912LL;
    goto LABEL_44;
  }
  if ( *((_BYTE *)this + 777) )
  {
    v9 = -2005139407;
    v20 = 1915LL;
    goto LABEL_44;
  }
  if ( *((_BYTE *)this + 778) )
  {
    v9 = -2005139406;
    v20 = 1916LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2696LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v9);
LABEL_45:
    ATL::CCritSecLock::~CCritSecLock(&v22);
    return v9;
  }
  v21 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)this + 99) + 24LL))(
    *((_QWORD *)this + 99),
    &lpCriticalSection,
    &v21,
    0LL);
  for ( i = (_QWORD *)*v21; i; i = (_QWORD *)*i )
  {
    v13 = i[2];
    if ( *(struct IAudioProcessingObject **)v13 == a3 )
    {
      goto LABEL_17;
    }
  }
  for ( j = (_QWORD *)*((_QWORD *)this + 22); j; j = (_QWORD *)*j )
  {
    v13 = j[2];
    if ( *(struct IAudioProcessingObject **)v13 == a3 )
    {
      goto LABEL_16;
    }
  }
  v13 = 0LL;
LABEL_16:
  if ( !v13 )
  {
    v17 = 2709LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C001ALL);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      lpCriticalSection = 0LL;
    }
    if ( v23 )
    {
      LeaveCriticalSection(v22);
    }
    return 2289827866LL;
  }
LABEL_17:
  ConnectionInObjectCache = CAudioProcessor::FindConnectionInObjectCache(this, a4);
  if ( !ConnectionInObjectCache )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2712LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C001ALL);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
      lpCriticalSection = 0LL;
    }
    v9 = -2005139430;
    goto LABEL_45;
  }
  v15 = (_QWORD *)(v13 + 152);
  for ( k = 0LL; ; ++k )
  {
    if ( k >= *(_QWORD *)(v13 + 160) )
    {
      v17 = 2716LL;
      goto LABEL_21;
    }
    if ( *(struct CConnectionNode **)(*v15 + 8 * k) == ConnectionInObjectCache )
    {
      break;
    }
  }
  ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::RemoveAt(v15, k);
  ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::RemoveAt(
    (_QWORD *)(v13 + 280),
    k);
  --*((_DWORD *)ConnectionInObjectCache + 3);
  v18 = CAudioProcessor::EvaluateConnectionOwnership(this, ConnectionInObjectCache);
  v9 = v18;
  if ( v18 >= 0 )
  {
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    if ( v23 )
    {
      LeaveCriticalSection(v22);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2723LL,
    (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
    (const char *)(unsigned int)v18);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    lpCriticalSection = 0LL;
  }
  if ( v23 )
  {
    LeaveCriticalSection(v22);
  }
  return v9;
}
