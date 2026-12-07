/*
 * XREFs of ?DeactivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ??1CAudioProcessor2@@QEAA@XZ
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?FindAPOInList@CAudioProcessor2@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioProcessor2::DeactivateAPO(
        CAudioProcessor2 *this,
        __int64 a2,
        struct IAudioProcessingObject *a3)
{
  CAudioProcessor2 *v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // esi
  __int64 *****v10; // r12
  __int64 v11; // rcx
  _QWORD *APOInList; // r13
  __int64 v13; // rdx
  __int64 **v14; // r14
  __int64 *v15; // r15
  __int64 *v16; // rax
  __int64 **v17; // r10
  ATL::CAtlException *v19; // rbx
  ATL::CAtlException *v20; // rbx
  _QWORD *v21; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-80h] BYREF
  __int64 *****v23; // [rsp+40h] [rbp-78h]
  __int64 **v24; // [rsp+48h] [rbp-70h]
  __int64 *v25; // [rsp+50h] [rbp-68h]
  ATL::CAtlException *v26; // [rsp+58h] [rbp-60h] BYREF
  ATL::CAtlException *v27; // [rsp+60h] [rbp-58h] BYREF
  LPCRITICAL_SECTION v28[10]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  _QWORD *v31; // [rsp+D0h] [rbp+18h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+D8h] [rbp+20h] BYREF

  v5 = this;
  if ( !a3 )
  {
    v6 = -2147467261;
    v7 = 1445LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v6);
    return v6;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = -2147024890;
    v7 = 1446LL;
    goto LABEL_32;
  }
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v28, (struct _RTL_CRITICAL_SECTION *)((char *)this + 96));
  v8 = CAudioProcessor2::ValidateTransactionState(v5, a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1452LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v8);
LABEL_30:
    ATL::CCritSecLock::~CCritSecLock(v28);
    return (unsigned int)v9;
  }
  v22 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v5 + 100) + 24LL))(
    *((_QWORD *)v5 + 100),
    &lpCriticalSection,
    &v22,
    0LL);
  v31 = 0LL;
  v10 = (__int64 *****)((char *)v5 + 776);
  v23 = (__int64 *****)((char *)v5 + 776);
  APOInList = CAudioProcessor2::FindAPOInList(v11, **((_QWORD ***)v5 + 97), (__int64)a3, &v31);
  v21 = APOInList;
  if ( !APOInList )
  {
    v9 = -2005139430;
    v13 = 1460LL;
    goto LABEL_28;
  }
  v14 = (__int64 **)((char *)v5 + 136);
  v24 = (__int64 **)((char *)v5 + 136);
  v15 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find((__int64 ***)v5 + 17, &v21);
  v25 = v15;
  if ( v15 )
  {
    do
    {
      try
      {
        v9 = 0;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v22, &v21);
      }
      catch ( ATL::CAtlException *v26 )
      {
        v19 = v26;
        if ( *(_DWORD *)v26 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v31) = *(_DWORD *)v19;
        v5 = this;
        APOInList = v21;
        v9 = (int)v31;
        v10 = v23;
        v14 = v24;
        v15 = v25;
      }
      if ( !*((_BYTE *)v5 + 787) )
      {
        break;
      }
      if ( v9 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)v5 + 787) && v9 < 0 );
    if ( v9 < 0 )
    {
      v13 = 1472LL;
      goto LABEL_28;
    }
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v14, v15);
    CAPONode::UnlockForProcess((CAPONode *)APOInList);
  }
  else
  {
    do
    {
      try
      {
        v9 = 0;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead((_QWORD *)v5 + 23, &v21);
      }
      catch ( ATL::CAtlException *v27 )
      {
        v20 = v27;
        if ( *(_DWORD *)v27 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v31) = *(_DWORD *)v20;
        v5 = this;
        v9 = (int)v31;
        v10 = v23;
      }
      if ( !*((_BYTE *)v5 + 787) )
      {
        break;
      }
      if ( v9 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)v5 + 787) && v9 < 0 );
    if ( v9 < 0 )
    {
      v13 = 1485LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v9);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      goto LABEL_30;
    }
  }
  v16 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(**v10, &v21);
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v17, v16);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  ATL::CCritSecLock::~CCritSecLock(v28);
  return 0LL;
}
