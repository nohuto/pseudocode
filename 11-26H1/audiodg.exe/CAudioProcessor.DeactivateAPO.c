/*
 * XREFs of ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall CAudioProcessor::DeactivateAPO(CAudioProcessor *this, __int64 a2, struct IAudioProcessingObject *a3)
{
  CAudioProcessor *v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  int v10; // esi
  _QWORD *i; // rax
  CAPONode *v12; // r15
  __int64 *j; // rsi
  CAudioProcessor *v14; // r14
  char *v15; // r12
  __int64 v16; // r13
  __int64 *v17; // rcx
  __int64 v18; // rax
  __int64 k; // rdx
  ATL::CAtlException *v20; // rbx
  CAPONode *v21; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v22[2]; // [rsp+38h] [rbp-80h] BYREF
  CAudioProcessor *v23; // [rsp+48h] [rbp-70h]
  __int64 ****v24; // [rsp+50h] [rbp-68h]
  ATL::CAtlException *v25; // [rsp+60h] [rbp-58h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp-50h] BYREF
  char v27; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  LPCRITICAL_SECTION v30; // [rsp+D8h] [rbp+20h] BYREF

  v5 = this;
  if ( !a3 )
  {
    v6 = -2147467261;
    v7 = 2166LL;
    goto LABEL_4;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = -2147024890;
    v7 = 2167LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v6);
    return v6;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 88);
  v27 = 0;
  ATL::CCritSecLock::Lock(&lpCriticalSection);
  v9 = CAudioProcessor::ValidateTransactionState(v5, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2173LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v9);
LABEL_40:
    ATL::CCritSecLock::~CCritSecLock(&lpCriticalSection);
    return (unsigned int)v10;
  }
  else
  {
    v22[0] = 0LL;
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v5 + 99) + 24LL))(
      *((_QWORD *)v5 + 99),
      &v30,
      v22,
      0LL);
    v24 = (__int64 ****)((char *)v5 + 768);
    for ( i = (_QWORD *)***((_QWORD ***)v5 + 96); ; i = (_QWORD *)*i )
    {
      if ( !i )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2181LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
          (const char *)0x887C001ALL);
        if ( v30 )
        {
          LeaveCriticalSection(v30);
          v30 = 0LL;
        }
        if ( v27 )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return 2289827866LL;
      }
      v12 = (CAPONode *)i[2];
      if ( *(struct IAudioProcessingObject **)v12 == a3 )
      {
        break;
      }
    }
    v21 = (CAPONode *)i[2];
    v23 = (CAudioProcessor *)((char *)v5 + 128);
    for ( j = (__int64 *)*((_QWORD *)v5 + 16); j; j = (__int64 *)*j )
    {
      if ( *(_QWORD *)j[2] == *(_QWORD *)v12 )
      {
        v22[1] = j;
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v22[0], &v21);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 **)v5 + 16, j);
        CAPONode::UnlockForProcess(v12);
        goto LABEL_20;
      }
    }
    v14 = v5;
    v23 = v5;
    do
    {
      try
      {
        v10 = 0;
        v15 = (char *)v5 + 176;
        v16 = *((_QWORD *)v5 + 22);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode((__int64)v5 + 176);
      }
      catch ( ATL::CAtlException *v25 )
      {
        v20 = v25;
        if ( *(_DWORD *)v25 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        v5 = this;
        v12 = v21;
        v10 = *(_DWORD *)v20;
        v14 = v23;
        goto LABEL_18;
      }
      v17 = (__int64 *)*((_QWORD *)v14 + 26);
      v18 = *v17;
      v17[2] = (__int64)v12;
      *((_QWORD *)v14 + 26) = v18;
      v17[1] = 0LL;
      *v17 = v16;
      ++*((_QWORD *)v14 + 24);
      if ( *(_QWORD *)v15 )
      {
        *(_QWORD *)(*(_QWORD *)v15 + 8LL) = v17;
      }
      else
      {
        *((_QWORD *)v14 + 23) = v17;
      }
      *(_QWORD *)v15 = v17;
LABEL_18:
      if ( !*((_BYTE *)v5 + 779) )
      {
        break;
      }
      if ( v10 < 0 )
      {
        Sleep(1u);
      }
    }
    while ( *((_BYTE *)v5 + 779) && v10 < 0 );
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2206LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)(unsigned int)v10);
      if ( v30 )
      {
        LeaveCriticalSection(v30);
        v30 = 0LL;
      }
      goto LABEL_40;
    }
LABEL_20:
    for ( k = (__int64)***v24; k; k = *(_QWORD *)k )
    {
      if ( **(_QWORD **)(k + 16) == *(_QWORD *)v12 )
      {
        goto LABEL_25;
      }
    }
    k = 0LL;
LABEL_25:
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(**v24, (__int64 *)k);
    if ( v30 )
    {
      LeaveCriticalSection(v30);
    }
    if ( v27 )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return 0LL;
  }
}
