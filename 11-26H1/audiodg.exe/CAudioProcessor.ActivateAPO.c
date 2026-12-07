/*
 * XREFs of ?ActivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCritSecLock@ATL@@QEAA@AEAU_RTL_CRITICAL_SECTION@@_N@Z
 *     ??1CCritSecLock@ATL@@QEAA@XZ
 *     ??1CPropertyPointerArray@@QEAA@XZ
 *     ??A?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAAEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AddTail@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?Find@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEBAPEAU__POSITION@@AEBQEAVCAPONode@@PEAU3@@Z
 *     ?FindAPOInList@CAudioProcessor@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?InsertAfter@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 *     ?InsertAt@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAAX_KAEBQEAUAPO_CONNECTION_DESCRIPTOR@@0@Z
 *     ?InsertBefore@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 *     ?LockForProcess@CAPONode@@QEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor@@AEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

__int64 __fastcall CAudioProcessor::ActivateAPO(__int64 a1, __int64 a2, __int64 a3, CAPONode **a4, unsigned int a5)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  struct APO_CONNECTION_DESCRIPTOR **v13; // r15
  void *v14; // r12
  __int64 v15; // rdi
  CAPONode *v16; // rcx
  size_t v17; // rax
  size_t v18; // r14
  char *v19; // rax
  size_t v20; // r14
  __int64 v21; // r14
  __int64 v22; // rcx
  IAudioMediaType *pFormat; // rcx
  unsigned __int16 *v24; // rsi
  __int64 v25; // rcx
  unsigned __int16 *v26; // rdi
  int v27; // edx
  int v28; // edx
  char *v29; // rdx
  __int64 *v30; // rdx
  struct APO_CONNECTION_DESCRIPTOR **v32; // [rsp+20h] [rbp-558h]
  char *v33; // [rsp+28h] [rbp-550h]
  __int64 v34; // [rsp+30h] [rbp-548h]
  char *v35; // [rsp+40h] [rbp-538h] BYREF
  CAPONode *APOInList; // [rsp+48h] [rbp-530h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-528h] BYREF
  __int64 ***v38; // [rsp+58h] [rbp-520h] BYREF
  __int64 **v39; // [rsp+60h] [rbp-518h] BYREF
  __int64 v40; // [rsp+68h] [rbp-510h] BYREF
  CAPONode **v41; // [rsp+70h] [rbp-508h] BYREF
  void *v42; // [rsp+78h] [rbp-500h] BYREF
  __int64 v43; // [rsp+80h] [rbp-4F8h]
  __int64 v44; // [rsp+88h] [rbp-4F0h]
  int v45; // [rsp+90h] [rbp-4E8h]
  struct APO_CONNECTION_DESCRIPTOR **v46; // [rsp+98h] [rbp-4E0h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-4D8h]
  __int64 v48; // [rsp+A8h] [rbp-4D0h]
  int v49; // [rsp+B0h] [rbp-4C8h]
  __int64 v50; // [rsp+B8h] [rbp-4C0h]
  __int64 *v51; // [rsp+C0h] [rbp-4B8h] BYREF
  CAPONode **p_APOInList; // [rsp+D0h] [rbp-4A8h]
  char v53; // [rsp+D8h] [rbp-4A0h]
  LPCRITICAL_SECTION v54[9]; // [rsp+E0h] [rbp-498h] BYREF
  char v55; // [rsp+128h] [rbp-450h]
  unsigned __int16 v56[256]; // [rsp+130h] [rbp-448h] BYREF
  char v57[2]; // [rsp+330h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+0h]

  p_APOInList = a4;
  v50 = a1;
  v41 = a4;
  if ( !a3 )
  {
    v8 = -2147024809;
    v9 = 1978LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)v8);
    return v8;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = -2147024890;
    v9 = 1979LL;
    goto LABEL_59;
  }
  if ( a5 > 1 )
  {
    v8 = -2147024809;
    v9 = 1980LL;
    goto LABEL_59;
  }
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v54, (struct _RTL_CRITICAL_SECTION *)(a1 + 88));
  v10 = CAudioProcessor::ValidateTransactionState((CAudioProcessor *)a1, a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1986LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v10);
LABEL_57:
    ATL::CCritSecLock::~CCritSecLock(v54);
    return v11;
  }
  v39 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, __int64 ***, _QWORD))(**(_QWORD **)(a1 + 792) + 24LL))(
    *(_QWORD *)(a1 + 792),
    &lpCriticalSection,
    &v39,
    0LL);
  v51 = 0LL;
  APOInList = (CAPONode *)CAudioProcessor::FindAPOInList(v12, v39, a3, &v51);
  if ( !APOInList )
  {
    v11 = -2005139430;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1997LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)0x887C001ALL);
    goto LABEL_55;
  }
  v13 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0;
  v14 = 0LL;
  v42 = 0LL;
  v15 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0;
  v16 = APOInList;
  v17 = *((_QWORD *)APOInList + 16);
  v40 = v17;
  v18 = 0LL;
  while ( v18 < v17 )
  {
    v35 = (char *)(*(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                                (_QWORD *)v16 + 15,
                                v18)
                 + 64LL);
    ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
      &v46,
      v18++,
      &v35);
    v16 = APOInList;
    v13 = v46;
    v17 = v40;
  }
  v19 = (char *)*((_QWORD *)v16 + 20);
  v35 = v19;
  v20 = 0LL;
  while ( v20 < (unsigned __int64)v19 )
  {
    v40 = *(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                       (_QWORD *)v16 + 19,
                       v20)
        + 64LL;
    ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
      &v42,
      v20++,
      &v40);
    v16 = APOInList;
    v15 = v43;
    v14 = v42;
    v19 = v35;
  }
  v21 = (__int64)p_APOInList;
  if ( !v47 || !v15 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"Audioeng.dll", 0, 0);
    v16 = APOInList;
  }
  HIDWORD(v32) = HIDWORD(v14);
  LODWORD(v35) = CAPONode::LockForProcess(v16, *((unsigned int *)v16 + 32), v13);
  if ( (int)v35 < 0 )
  {
    if ( v47 && (pFormat = (*v13)->pFormat) != 0LL )
    {
      v24 = (unsigned __int16 *)((__int64 (__fastcall *)(IAudioMediaType *))pFormat->lpVtbl->GetAudioFormat)(pFormat);
    }
    else
    {
      v24 = 0LL;
    }
    if ( v15 && (v25 = *(_QWORD *)(*(_QWORD *)v14 + 24LL)) != 0 )
    {
      v26 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 40LL))(v25);
    }
    else
    {
      v26 = 0LL;
    }
    memset_0(v57, 0, 0x200uLL);
    memset_0(v56, 0, sizeof(v56));
    if ( v24 )
    {
      if ( *v24 == 0xFFFE )
      {
        v27 = *((_DWORD *)v24 + 6);
      }
      else
      {
        v27 = *v24;
      }
      LODWORD(v32) = v24[1];
      StringCchPrintfW(
        (unsigned __int16 *)v57,
        0x100uLL,
        L"Input #0 {%dHz/%dch/%dbits/Format:%d}",
        *((unsigned int *)v24 + 1),
        v32,
        v24[7],
        v27);
    }
    else
    {
      StringCchPrintfW((unsigned __int16 *)v57, 0x100uLL, L"Input #0 {null}");
    }
    if ( v26 )
    {
      if ( *v26 == 0xFFFE )
      {
        v28 = *((_DWORD *)v26 + 6);
      }
      else
      {
        v28 = *v26;
      }
      LODWORD(v34) = v28;
      LODWORD(v33) = v26[7];
      LODWORD(v32) = v26[1];
      StringCchPrintfW(
        v56,
        0x100uLL,
        L"Output #0 {%dHz/%dch/%dbits/Format:%d}",
        *((unsigned int *)v26 + 1),
        v32,
        v33,
        v34);
    }
    else
    {
      StringCchPrintfW(v56, 0x100uLL, L"Output #0 {null}");
    }
    v11 = (unsigned int)v35;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x80D,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
      (const char *)(unsigned int)v35,
      (int)"LockForProcess failed:%ls, %ls",
      v57,
      v56);
    goto LABEL_54;
  }
  p_APOInList = &APOInList;
  v53 = 1;
  v35 = 0LL;
  v29 = 0LL;
  if ( v21 )
  {
    v41 = 0LL;
    v29 = (char *)CAudioProcessor::FindAPOInList(v22, **(_QWORD ****)(a1 + 768), v21, &v41);
    v35 = v29;
    if ( !v29 )
    {
      v11 = -2005139430;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2072LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor.cpp",
        (const char *)0x887C001ALL);
      CAPONode::UnlockForProcess(APOInList);
LABEL_54:
      CPropertyPointerArray::~CPropertyPointerArray(&v42);
      CPropertyPointerArray::~CPropertyPointerArray((void **)&v46);
LABEL_55:
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      goto LABEL_57;
    }
  }
  v38 = **(__int64 *****)(a1 + 768);
  if ( v29 )
  {
    v30 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v38, (_QWORD **)&v35);
    if ( a5 )
    {
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertBefore((__int64 **)v38, (__int64)v30, (__int64 *)&APOInList);
    }
    else
    {
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertAfter(v38, v30, (__int64 *)&APOInList);
    }
  }
  else if ( a5 )
  {
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail(v38, &APOInList);
  }
  else
  {
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v38, &APOInList);
  }
  v54[7] = (LPCRITICAL_SECTION)&v38;
  v54[8] = (LPCRITICAL_SECTION)&APOInList;
  v55 = 1;
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail((_QWORD *)(a1 + 128), &APOInList);
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v39, v51);
  CPropertyPointerArray::~CPropertyPointerArray(&v42);
  CPropertyPointerArray::~CPropertyPointerArray((void **)&v46);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  ATL::CCritSecLock::~CCritSecLock(v54);
  return 0LL;
}
