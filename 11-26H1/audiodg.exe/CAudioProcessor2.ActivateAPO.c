/*
 * XREFs of ?ActivateAPO@CAudioProcessor2@@UEAAJ_KPEAUIAudioProcessingObject@@1W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0001@@@Z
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
 *     ?FindAPOInList@CAudioProcessor2@@IEAAPEAVCAPONode@@AEAV?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@PEAUIAudioProcessingObject@@AEAPEAU__POSITION@@@Z
 *     ?InsertAfter@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 *     ?InsertAt@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAAX_KAEBQEAUAPO_CONNECTION_DESCRIPTOR@@0@Z
 *     ?InsertBefore@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCAPONode@@@Z
 *     ?LockForProcess@CAPONode@@QEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 *     ?RemoveAt@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UnlockForProcess@CAPONode@@QEAAJXZ
 *     ?ValidateTransactionState@CAudioProcessor2@@AEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall CAudioProcessor2::ActivateAPO(__int64 a1, __int64 a2, __int64 a3, CAPONode **a4, unsigned int a5)
{
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v10; // r13d
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  struct APO_CONNECTION_DESCRIPTOR **v14; // r15
  void *v15; // r12
  __int64 v16; // rdi
  CAPONode *v17; // rcx
  size_t v18; // rax
  size_t v19; // r14
  char *v20; // rax
  size_t v21; // r14
  CAPONode **v22; // r14
  __int64 v23; // rcx
  IAudioMediaType *pFormat; // rcx
  unsigned __int16 *v25; // rsi
  __int64 v26; // rcx
  unsigned __int16 *v27; // rdi
  int v28; // edx
  int v29; // edx
  char *v30; // rdx
  __int64 *v31; // rdx
  __int64 **v32; // rax
  __int64 *v34; // rax
  ATL::CAtlException *v35; // rbx
  ATL::CAtlException *v36; // rbx
  ATL::CAtlException *v37; // rbx
  ATL::CAtlException *v38; // rbx
  struct APO_CONNECTION_DESCRIPTOR **v39; // [rsp+20h] [rbp-558h]
  char *v40; // [rsp+28h] [rbp-550h]
  __int64 v41; // [rsp+30h] [rbp-548h]
  char *v42; // [rsp+40h] [rbp-538h] BYREF
  CAPONode *APOInList; // [rsp+48h] [rbp-530h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+50h] [rbp-528h] BYREF
  __int64 ***v45; // [rsp+58h] [rbp-520h] BYREF
  __int64 **v46; // [rsp+60h] [rbp-518h] BYREF
  __int64 v47; // [rsp+68h] [rbp-510h] BYREF
  CAPONode **v48; // [rsp+70h] [rbp-508h] BYREF
  void *v49; // [rsp+78h] [rbp-500h] BYREF
  __int64 v50; // [rsp+80h] [rbp-4F8h]
  __int64 v51; // [rsp+88h] [rbp-4F0h]
  int v52; // [rsp+90h] [rbp-4E8h]
  struct APO_CONNECTION_DESCRIPTOR **v53; // [rsp+98h] [rbp-4E0h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-4D8h]
  __int64 v55; // [rsp+A8h] [rbp-4D0h]
  int v56; // [rsp+B0h] [rbp-4C8h]
  __int64 v57; // [rsp+B8h] [rbp-4C0h]
  __int64 *v58; // [rsp+C0h] [rbp-4B8h] BYREF
  int v59; // [rsp+C8h] [rbp-4B0h] BYREF
  CAPONode **p_APOInList; // [rsp+D0h] [rbp-4A8h]
  char v61; // [rsp+D8h] [rbp-4A0h]
  LPCRITICAL_SECTION v62[2]; // [rsp+E0h] [rbp-498h] BYREF
  ATL::CAtlException *v63; // [rsp+F0h] [rbp-488h] BYREF
  ATL::CAtlException *v64; // [rsp+F8h] [rbp-480h] BYREF
  ATL::CAtlException *v65; // [rsp+108h] [rbp-470h] BYREF
  ATL::CAtlException *v66[3]; // [rsp+110h] [rbp-468h] BYREF
  char v67; // [rsp+128h] [rbp-450h]
  unsigned __int16 v68[256]; // [rsp+130h] [rbp-448h] BYREF
  char v69[2]; // [rsp+330h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+0h]

  p_APOInList = a4;
  v7 = a1;
  v57 = a1;
  v48 = a4;
  if ( !a3 )
  {
    v8 = -2147024809;
    v9 = 1257LL;
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)v8);
    return v8;
  }
  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v8 = -2147024890;
    v9 = 1258LL;
    goto LABEL_67;
  }
  v10 = a5;
  if ( a5 > 1 )
  {
    v8 = -2147024809;
    v9 = 1259LL;
    goto LABEL_67;
  }
  ATL::CCritSecLock::CCritSecLock((ATL::CCritSecLock *)v62, (struct _RTL_CRITICAL_SECTION *)(a1 + 96));
  v11 = CAudioProcessor2::ValidateTransactionState((CAudioProcessor2 *)v7, a2);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1265LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v11);
LABEL_65:
    ATL::CCritSecLock::~CCritSecLock(v62);
    return v12;
  }
  v46 = 0LL;
  (*(void (__fastcall **)(_QWORD, LPCRITICAL_SECTION *, __int64 ***, _QWORD))(**(_QWORD **)(v7 + 800) + 24LL))(
    *(_QWORD *)(v7 + 800),
    &lpCriticalSection,
    &v46,
    0LL);
  v58 = 0LL;
  APOInList = (CAPONode *)CAudioProcessor2::FindAPOInList(v13, v46, a3, &v58);
  if ( !APOInList )
  {
    v12 = -2005139430;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1276LL,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)0x887C001ALL);
    goto LABEL_63;
  }
  v14 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v15 = 0LL;
  v49 = 0LL;
  v16 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0;
  v17 = APOInList;
  v18 = *((_QWORD *)APOInList + 16);
  v47 = v18;
  v19 = 0LL;
  try
  {
    while ( v19 < v18 )
    {
      v42 = (char *)(*(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                                  (_QWORD *)v17 + 15,
                                  v19)
                   + 64LL);
      ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
        &v53,
        v19++,
        &v42);
      v17 = APOInList;
      v14 = v53;
      v18 = v47;
    }
    v20 = (char *)*((_QWORD *)v17 + 20);
    v42 = v20;
    v21 = 0LL;
    while ( v21 < (unsigned __int64)v20 )
    {
      v47 = *(_QWORD *)ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::operator[](
                         (_QWORD *)v17 + 19,
                         v21)
          + 64LL;
      ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::InsertAt(
        &v49,
        v21++,
        &v47);
      v17 = APOInList;
      v16 = v50;
      v15 = v49;
      v20 = v42;
    }
  }
  catch ( ATL::CAtlException v59 )
  {
    LODWORD(v42) = v59;
    v12 = (unsigned int)v42;
    if ( (int)v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1300LL,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v42);
LABEL_62:
      CPropertyPointerArray::~CPropertyPointerArray(&v49);
      CPropertyPointerArray::~CPropertyPointerArray((void **)&v53);
LABEL_63:
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
        lpCriticalSection = 0LL;
      }
      goto LABEL_65;
    }
    v10 = a5;
    v17 = APOInList;
    v14 = v53;
    v16 = v50;
    v15 = v49;
    v7 = v57;
    v22 = v48;
LABEL_20:
    if ( !v54 || !v16 )
    {
      MicrosoftTelemetryAssertTriggeredArgs((__int64)"Audioeng.dll", 0, 0);
      v17 = APOInList;
    }
    HIDWORD(v39) = HIDWORD(v15);
    LODWORD(v42) = CAPONode::LockForProcess(v17, *((unsigned int *)v17 + 32), v14);
    if ( (int)v42 < 0 )
    {
      if ( v54 && (pFormat = (*v14)->pFormat) != 0LL )
      {
        v25 = (unsigned __int16 *)((__int64 (__fastcall *)(IAudioMediaType *))pFormat->lpVtbl->GetAudioFormat)(pFormat);
      }
      else
      {
        v25 = 0LL;
      }
      if ( v16 && (v26 = *(_QWORD *)(*(_QWORD *)v15 + 24LL)) != 0 )
      {
        v27 = (unsigned __int16 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 40LL))(v26);
      }
      else
      {
        v27 = 0LL;
      }
      memset_0(v69, 0, 0x200uLL);
      memset_0(v68, 0, sizeof(v68));
      if ( v25 )
      {
        if ( *v25 == 0xFFFE )
        {
          v28 = *((_DWORD *)v25 + 6);
        }
        else
        {
          v28 = *v25;
        }
        LODWORD(v39) = v25[1];
        StringCchPrintfW(
          (unsigned __int16 *)v69,
          0x100uLL,
          L"Input #0 {%dHz/%dch/%dbits/Format:%d}",
          *((unsigned int *)v25 + 1),
          v39,
          v25[7],
          v28);
      }
      else
      {
        StringCchPrintfW((unsigned __int16 *)v69, 0x100uLL, L"Input #0 {null}");
      }
      if ( v27 )
      {
        if ( *v27 == 0xFFFE )
        {
          v29 = *((_DWORD *)v27 + 6);
        }
        else
        {
          v29 = *v27;
        }
        LODWORD(v41) = v29;
        LODWORD(v40) = v27[7];
        LODWORD(v39) = v27[1];
        StringCchPrintfW(
          v68,
          0x100uLL,
          L"Output #0 {%dHz/%dch/%dbits/Format:%d}",
          *((unsigned int *)v27 + 1),
          v39,
          v40,
          v41);
      }
      else
      {
        StringCchPrintfW(v68, 0x100uLL, L"Output #0 {null}");
      }
      v12 = (unsigned int)v42;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x53C,
        (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
        (const char *)(unsigned int)v42,
        (int)"LockForProcess failed:%ls, %ls",
        v69,
        v68);
      goto LABEL_62;
    }
    p_APOInList = &APOInList;
    v61 = 1;
    v42 = 0LL;
    v30 = 0LL;
    if ( v22 )
    {
      v48 = 0LL;
      v30 = (char *)CAudioProcessor2::FindAPOInList(v23, **(_QWORD ***)(v7 + 776), (__int64)v22, &v48);
      v42 = v30;
      if ( !v30 )
      {
        v12 = -2005139430;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1351LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)0x887C001ALL);
        CAPONode::UnlockForProcess(APOInList);
        goto LABEL_62;
      }
    }
    v45 = **(__int64 *****)(v7 + 776);
    if ( v30 )
    {
      if ( v10 )
      {
        v32 = ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v45, (_QWORD **)&v42);
        try
        {
          ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertBefore((__int64 **)v45, (__int64)v32, (__int64 *)&APOInList);
        }
        catch ( ATL::CAtlException *v65 )
        {
          v37 = v65;
          if ( *(_DWORD *)v65 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          LODWORD(v42) = *(_DWORD *)v37;
LABEL_51:
          v12 = (unsigned int)v42;
          if ( (int)v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1382LL,
              (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
              (const char *)(unsigned int)v42);
            CAPONode::UnlockForProcess(APOInList);
            goto LABEL_62;
          }
          v7 = v57;
        }
      }
      else
      {
        v31 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v45, (_QWORD **)&v42);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::InsertAfter(v45, v31, (__int64 *)&APOInList);
      }
    }
    else if ( v10 )
    {
      try
      {
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail(v45, &APOInList);
      }
      catch ( ATL::CAtlException *v64 )
      {
        v36 = v64;
        if ( *(_DWORD *)v64 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v42) = *(_DWORD *)v36;
        goto LABEL_51;
      }
    }
    else
    {
      try
      {
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead(v45, &APOInList);
      }
      catch ( ATL::CAtlException *v63 )
      {
        v35 = v63;
        if ( *(_DWORD *)v63 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        LODWORD(v42) = *(_DWORD *)v35;
        goto LABEL_51;
      }
    }
    try
    {
      v66[1] = (ATL::CAtlException *)&v45;
      v66[2] = (ATL::CAtlException *)&APOInList;
      v67 = 1;
      ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddTail((_QWORD *)(v7 + 136), &APOInList);
    }
    catch ( ATL::CAtlException *v66 )
    {
      v38 = v66[0];
      if ( *(_DWORD *)v66[0] == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v42) = *(_DWORD *)v38;
      v12 = (unsigned int)v42;
      if ( (int)v42 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1390LL,
          (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
          (const char *)(unsigned int)v42);
        v34 = (__int64 *)ATL::CAtlList<CAPONode *,CAPONodeTraits>::Find(v45, (_QWORD **)&APOInList);
        ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt((__int64 **)v45, v34);
        CAPONode::UnlockForProcess(APOInList);
        goto LABEL_62;
      }
    }
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAt(v46, v58);
    CPropertyPointerArray::~CPropertyPointerArray(&v49);
    CPropertyPointerArray::~CPropertyPointerArray((void **)&v53);
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    ATL::CCritSecLock::~CCritSecLock(v62);
    return 0LL;
  }
  v22 = p_APOInList;
  goto LABEL_20;
}
