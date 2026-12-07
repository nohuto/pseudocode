/*
 * XREFs of ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ??1CAudioProcessor@@QEAA@XZ
 * Callees:
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetFreeNode@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@AEAAXXZ
 *     ?Lock@CCritSecLock@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioProcessor::DeactivateAPO(CAudioProcessor *this, __int64 a2, struct IAudioProcessingObject *a3)
{
  CAudioProcessor *v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  int v10; // r15d
  _QWORD *v11; // rdx
  CAPONode *v12; // rsi
  __int64 **v13; // r12
  __int64 i; // r14
  __int64 **v15; // r14
  __int64 v16; // r12
  __int64 *v17; // rcx
  __int64 *v18; // rax
  _QWORD **v19; // rax
  _QWORD *v20; // r8
  _QWORD **j; // rdx
  _QWORD **v22; // rcx
  _QWORD *v23; // rcx
  __int64 v25; // rdx
  ATL::CAtlException *v26; // rbx
  ATL::CAtlException *v27; // rbx
  CAPONode *v28; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+40h] [rbp-58h]
  __int64 **v31; // [rsp+48h] [rbp-50h]
  ATL::CAtlException *v32; // [rsp+50h] [rbp-48h] BYREF
  ATL::CAtlException *v33; // [rsp+58h] [rbp-40h] BYREF
  LPCRITICAL_SECTION v34; // [rsp+60h] [rbp-38h] BYREF
  char v35; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+B8h] [rbp+20h] BYREF

  v5 = this;
  if ( !a3 )
  {
    v6 = -2147467261;
    v7 = 2165LL;
    goto LABEL_4;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = -2147024890;
    v7 = 2166LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v6);
    return v6;
  }
  v34 = (LPCRITICAL_SECTION)((char *)this + 88);
  v35 = 0;
  ATL::CCritSecLock::Lock(&v34);
  v9 = CAudioProcessor::ValidateTransactionState(v5, a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2172LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v9);
LABEL_64:
    ATL::CCritSecLock::~CCritSecLock(&v34);
    return (unsigned int)v10;
  }
  else
  {
    v29 = 0LL;
    (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, _QWORD **, _QWORD))(**((_QWORD **)v5 + 99) + 24LL))(
      *((_QWORD *)v5 + 99),
      &lpCriticalSection,
      &v29,
      0LL);
    v11 = (_QWORD *)***((_QWORD ***)v5 + 96);
    do
    {
      if ( !v11 )
      {
        goto LABEL_14;
      }
      v12 = (CAPONode *)v11[2];
      v11 = (_QWORD *)*v11;
    }
    while ( *(struct IAudioProcessingObject **)v12 != a3 );
    v28 = v12;
    if ( !v12 )
    {
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2180LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      if ( v35 )
      {
        LeaveCriticalSection(v34);
      }
      return 2289827866LL;
    }
    v13 = (__int64 **)((char *)v5 + 128);
    v31 = (__int64 **)((char *)v5 + 128);
    for ( i = *((_QWORD *)v5 + 16); i; i = *(_QWORD *)i )
    {
      if ( **(_QWORD **)(i + 16) == *(_QWORD *)v12 )
      {
        v30 = i;
        do
        {
          try
          {
            v10 = 0;
            ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v29, &v28);
          }
          catch ( ATL::CAtlException *v32 )
          {
            v26 = v32;
            if ( *(_DWORD *)v32 == -1073741571 )
            {
              _o__resetstkoflw();
            }
            v5 = this;
            v12 = v28;
            i = v30;
            v10 = *(_DWORD *)v26;
            v13 = v31;
          }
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
          v25 = 2192LL;
          goto LABEL_62;
        }
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v13, (__int64 *)i);
        CAPONode::UnlockForProcess(v12);
        goto LABEL_24;
      }
    }
    do
    {
      try
      {
        v10 = 0;
        v15 = (__int64 **)((char *)v5 + 176);
        v16 = *((_QWORD *)v5 + 22);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetFreeNode((__int64)v5 + 176);
      }
      catch ( ATL::CAtlException *v33 )
      {
        v27 = v33;
        if ( *(_DWORD *)v33 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        v5 = this;
        v12 = v28;
        v10 = *(_DWORD *)v27;
        goto LABEL_22;
      }
      v17 = v15[4];
      v18 = (__int64 *)*v17;
      v17[2] = (__int64)v12;
      v15[4] = v18;
      v17[1] = 0LL;
      *v17 = v16;
      v15[2] = (__int64 *)((char *)v15[2] + 1);
      if ( *v15 )
      {
        (*v15)[1] = (__int64)v17;
      }
      else
      {
        v15[1] = v17;
      }
      *v15 = v17;
LABEL_22:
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
      v25 = 2205LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)(unsigned int)v10);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      goto LABEL_64;
    }
LABEL_24:
    v19 = (_QWORD **)*((_QWORD *)v5 + 96);
    v20 = *v19;
    for ( j = (_QWORD **)**v19; j; j = (_QWORD **)*j )
    {
      if ( *j[2] == *(_QWORD *)v12 )
      {
        goto LABEL_29;
      }
    }
    j = 0LL;
LABEL_29:
    if ( !j )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v22 = (_QWORD **)*j;
    if ( j == (_QWORD **)*v20 )
    {
      *v20 = v22;
    }
    else
    {
      *j[1] = v22;
    }
    v23 = j[1];
    if ( j == (_QWORD **)v20[1] )
    {
      v20[1] = v23;
    }
    else
    {
      (*j)[1] = v23;
    }
    *j = (_QWORD *)v20[4];
    v20[4] = j;
    if ( v20[2]-- == 1LL )
    {
      ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::RemoveAll((__int64)v20);
    }
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    if ( v35 )
    {
      LeaveCriticalSection(v34);
    }
    return 0LL;
  }
}
