/*
 * XREFs of ?GetIntersectingMonitors@CClassicWindowManager@@UEAAJPEAUHWND__@@PEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 * Callees:
 *     ??$_Add@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEA_K@Z
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z
 *     ?GetMonitor@CClassicWindow@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?GetOwner@CClassicWindow@@UEBAAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualByHWND@CClassicWindow@@UEBA_NPEAUHWND__@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CClassicWindowManager::GetIntersectingMonitors(__int64 a1, HWND a2, LPVOID *a3)
{
  _QWORD *v4; // rsi
  unsigned __int64 v5; // r15
  RTL_SRWLOCK *v6; // r12
  __int64 v7; // rdi
  DWORD CurrentThreadId; // ebx
  HRESULT ApartmentType; // r14d
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD *); // rdx
  int v11; // edi
  unsigned __int64 v12; // rdi
  _QWORD **v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64, APTTYPEQUALIFIER *); // rax
  int Interface; // eax
  bool (__fastcall *v16)(HWND *, HWND); // rax
  bool IsEqualByHWND; // al
  int v18; // esi
  HWND *v19; // rcx
  bool v20; // zf
  __int64 *v21; // rcx
  void *v22; // rax
  CClassicWindow *v23; // r15
  __int64 (__fastcall *v24)(__int64); // rax
  CClassicWindow **Owner; // rax
  CClassicWindow *v26; // rbx
  CClassicWindow *v27; // rsi
  __int64 (__fastcall *v28)(CClassicWindow *, struct IImmersiveMonitor **); // rax
  unsigned __int128 v29; // rax
  unsigned __int64 v30; // r8
  LPVOID *v31; // rsi
  HWND *v32; // rbx
  int v33; // r13d
  unsigned __int64 i; // rdi
  char v35; // di
  __int64 v36; // r9
  LPVOID *v37; // rdi
  LPVOID v38; // rbx
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // r14
  HWND *v41; // rcx
  char ShouldShowInSwitchers; // al
  __int64 v43; // rdx
  unsigned __int64 v44; // rax
  HWND *v45; // r14
  CClassicWindow *v46; // rsi
  CClassicWindow **v47; // rax
  CClassicWindow *v48; // rbx
  CClassicWindow *v49; // r12
  char v50; // al
  __int64 v51; // rax
  CClassicWindow **v52; // rax
  CClassicWindow *v53; // rdi
  __int64 (__fastcall *v54)(CClassicWindow *, struct IImmersiveMonitor **); // rbx
  int v55; // eax
  LPVOID *v56; // rdi
  unsigned __int64 j; // rbx
  char v58; // bl
  HWND *v59; // rcx
  LPVOID *v60; // rdi
  LPVOID v61; // rbx
  unsigned __int64 v62; // r8
  unsigned __int64 v63; // rbx
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // r13
  char *v66; // rax
  char *v67; // r12
  unsigned __int64 v68; // rax
  LPVOID v69; // rcx
  __int64 *v70; // rcx
  HWND *v71; // rcx
  LPVOID *v72; // rcx
  unsigned __int64 v73; // rbx
  CClassicWindow *v74; // rcx
  char *v76; // rsi
  unsigned __int64 v77; // rax
  LPVOID v78; // rcx
  HWND *v79; // rcx
  CClassicWindow *v80; // rcx
  CClassicWindow **v81; // rax
  CClassicWindow *v82; // rdi
  __int64 (__fastcall ***v83)(__int64, __int64, CClassicWindow **); // rcx
  __int64 (__fastcall *v84)(__int64, __int64, CClassicWindow **); // rax
  int v85; // eax
  CClassicWindow **v86; // rax
  CClassicWindow *v87; // rbx
  CClassicWindow *v88; // rcx
  __int64 v89; // rdi
  __int64 (__fastcall *v90)(__int64, HWND, GUID *, GUID *, _QWORD **); // rbx
  APTTYPEQUALIFIER pAptQualifier[2]; // [rsp+30h] [rbp-59h] BYREF
  CClassicWindow *v92; // [rsp+38h] [rbp-51h] BYREF
  HRESULT v93; // [rsp+40h] [rbp-49h]
  LPVOID pv; // [rsp+48h] [rbp-41h] BYREF
  void *v95; // [rsp+50h] [rbp-39h]
  void *v96; // [rsp+58h] [rbp-31h]
  void *v97; // [rsp+60h] [rbp-29h]
  LPVOID *p_pv; // [rsp+68h] [rbp-21h]
  unsigned __int64 v99; // [rsp+70h] [rbp-19h]
  _QWORD **v100; // [rsp+78h] [rbp-11h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+80h] [rbp-9h]
  __int64 v102; // [rsp+90h] [rbp+7h]
  HRESULT v103; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  _QWORD *v105; // [rsp+F0h] [rbp+67h] BYREF
  _QWORD *v106; // [rsp+F8h] [rbp+6Fh] BYREF
  LPVOID *v107; // [rsp+100h] [rbp+77h]
  __int64 pAptType; // [rsp+108h] [rbp+7Fh] BYREF

  v107 = a3;
  v105 = (_QWORD *)a1;
  v4 = (_QWORD *)a1;
  v5 = 0LL;
  LODWORD(v106) = 0;
  v6 = (RTL_SRWLOCK *)(a1 - 72);
  v7 = (a1 + 64) & -(__int64)(a1 != 72);
  lpCriticalSection = (LPCRITICAL_SECTION)v7;
  v102 = v7;
  if ( !_ShouldCheckApartments(*(_DWORD *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
  {
    goto LABEL_15;
  }
  CurrentThreadId = 0;
  LODWORD(pAptType) = 0;
  pAptQualifier[0] = APTTYPEQUALIFIER_NONE;
  ApartmentType = CoGetApartmentType((APTTYPE *)&pAptType, pAptQualifier);
  v93 = ApartmentType;
  if ( ApartmentType < 0 )
  {
    goto LABEL_9;
  }
  if ( !(_DWORD)pAptType )
  {
LABEL_8:
    CurrentThreadId = GetCurrentThreadId();
    goto LABEL_10;
  }
  if ( (_DWORD)pAptType != 1 )
  {
    if ( (_DWORD)pAptType == 2 )
    {
      CurrentThreadId = -1;
      goto LABEL_10;
    }
    if ( (_DWORD)pAptType == 3 )
    {
      goto LABEL_8;
    }
LABEL_9:
    if ( ApartmentType < 0 )
    {
      goto LABEL_13;
    }
  }
LABEL_10:
  if ( CurrentThreadId != *(_DWORD *)(v7 + 40) )
  {
    ApartmentType = -2147417842;
  }
  v93 = ApartmentType;
LABEL_13:
  if ( ApartmentType < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\Cowthreadusedetection.h",
      (const char *)(unsigned int)ApartmentType);
    goto LABEL_16;
  }
LABEL_15:
  ApartmentType = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  v93 = ApartmentType;
LABEL_16:
  v103 = ApartmentType;
  v92 = 0LL;
  v11 = 0;
  LODWORD(pAptType) = 0;
  if ( a2 )
  {
    v92 = 0LL;
    pAptType = 0LL;
    v12 = 0LL;
    v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
    while ( v12 < v4[16] )
    {
      v99 = 0LL;
      v13 = *(_QWORD ***)(v4[15] + 8 * v12);
      v100 = v13;
      if ( v13 )
      {
        ((void (__fastcall *)(_QWORD **, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*v13)[1])(
          v13,
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface);
      }
      *(_QWORD *)pAptQualifier = 0LL;
      v14 = (__int64 (__fastcall *)(__int64, __int64, APTTYPEQUALIFIER *))**v13;
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                      (__int64)v13,
                      (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                      pAptQualifier);
      }
      else
      {
        Interface = v14((__int64)v13, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, pAptQualifier);
      }
      if ( Interface >= 0
        && ((v16 = *(bool (__fastcall **)(HWND *, HWND))(**(_QWORD **)pAptQualifier + 192LL),
             v16 != CClassicWindow::IsEqualByHWND)
          ? (IsEqualByHWND = v16(*(HWND **)pAptQualifier, a2))
          : (IsEqualByHWND = CClassicWindow::IsEqualByHWND(*(HWND **)pAptQualifier, a2)),
            IsEqualByHWND) )
      {
        v18 = 0;
      }
      else
      {
        v18 = -1;
      }
      v19 = *(HWND **)pAptQualifier;
      if ( *(_QWORD *)pAptQualifier )
      {
        *(_QWORD *)pAptQualifier = 0LL;
        (*((void (__fastcall **)(HWND *))*v19 + 2))(v19);
      }
      ((void (__fastcall *)(_QWORD **))(*v13)[2])(v13);
      v10 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface;
      v20 = v18 == 0;
      v4 = v105;
      if ( v20 )
      {
        v5 = v12;
        v11 = 0;
        goto LABEL_34;
      }
      ++v12;
    }
    v11 = -2147319765;
LABEL_34:
    LODWORD(pAptType) = v11;
    if ( v11 >= 0 )
    {
      v83 = *(__int64 (__fastcall ****)(__int64, __int64, CClassicWindow **))(v4[15] + 8 * v5);
      v84 = **v83;
      if ( (char *)v84 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface )
      {
        v85 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::QueryInterface(
                (__int64)v83,
                (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee,
                &v92);
      }
      else
      {
        v85 = v84((__int64)v83, (__int64)&GUID_71dafe9a_4f1f_4a1b_b6ed_fd273bc0ffee, &v92);
      }
      v11 = v85;
      LODWORD(pAptType) = v85;
    }
  }
  else
  {
    v86 = (CClassicWindow **)v4[15];
    v87 = *v86;
    if ( *v86 )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v87 + 8LL))(*v86);
      v88 = v92;
      v92 = v87;
      if ( v88 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v88 + 16LL))(v88);
      }
    }
  }
  v21 = 0LL;
  pv = 0LL;
  v22 = 0LL;
  v95 = 0LL;
  v96 = 0LL;
  v97 = 0LL;
  if ( v11 >= 0 )
  {
    v23 = v92;
    p_pv = &pv;
    if ( v92 )
    {
      (*(void (__fastcall **)(CClassicWindow *, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))(*(_QWORD *)v92 + 8LL))(
        v92,
        v10);
    }
    v24 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 96LL);
    if ( v24 == CClassicWindow::GetOwner )
    {
      Owner = (CClassicWindow **)CClassicWindow::GetOwner((__int64)v23);
    }
    else
    {
      Owner = (CClassicWindow **)((__int64 (__fastcall *)(CClassicWindow *, __int64 (__fastcall *)(__int64, __int64, _QWORD *)))v24)(
                                   v23,
                                   v10);
    }
    v26 = *Owner;
    if ( *Owner )
    {
      (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v26 + 8LL))(*Owner);
    }
    while ( 1 )
    {
      v27 = v26;
      if ( !v26 )
      {
        break;
      }
      if ( v23 != v26 )
      {
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v26 + 8LL))(v26);
        v80 = v23;
        v23 = v26;
        if ( v80 )
        {
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v80 + 16LL))(v80);
        }
      }
      v81 = (CClassicWindow **)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v26 + 96LL))(v26);
      v82 = *v81;
      if ( v26 != *v81 )
      {
        if ( v82 )
        {
          (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v82 + 8LL))(*v81);
        }
        v26 = v82;
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    *(_QWORD *)pAptQualifier = 0LL;
    v28 = *(__int64 (__fastcall **)(CClassicWindow *, struct IImmersiveMonitor **))(*(_QWORD *)v23 + 80LL);
    if ( v28 == CClassicWindow::GetMonitor )
    {
      LODWORD(v29) = CClassicWindow::GetMonitor(v23, (struct IImmersiveMonitor **)pAptQualifier);
    }
    else
    {
      LODWORD(v29) = v28(v23, (struct IImmersiveMonitor **)pAptQualifier);
    }
    if ( (v29 & 0x80000000) != 0LL )
    {
      v32 = (HWND *)v105;
      v33 = (int)v106;
LABEL_53:
      v35 = 0;
    }
    else
    {
      v31 = p_pv;
      v32 = *(HWND **)pAptQualifier;
      if ( *(_QWORD *)pAptQualifier )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pAptQualifier + 8LL))(*(_QWORD *)pAptQualifier);
      }
      v33 = 1;
      LODWORD(v106) = 1;
      for ( i = 0LL; i < (unsigned __int64)v31[1]; ++i )
      {
        if ( (unsigned int)SHIsSameObject(*((struct IUnknown **)*v31 + i), (struct IUnknown *)v32) )
        {
          goto LABEL_53;
        }
      }
      v35 = 1;
    }
    if ( (v33 & 1) != 0 )
    {
      v33 &= ~1u;
      LODWORD(v106) = v33;
      if ( v32 )
      {
        (*((void (__fastcall **)(HWND *))*v32 + 2))(v32);
      }
    }
    v36 = 4294967294LL;
    if ( !v35 )
    {
      goto LABEL_68;
    }
    v37 = p_pv;
    v38 = p_pv[1];
    v30 = (unsigned __int64)p_pv[3];
    if ( v38 == (LPVOID)v30 )
    {
      v39 = (unsigned __int64)v38 + 1;
      if ( v39 > 0xFFFFFFFE )
      {
LABEL_68:
        v41 = *(HWND **)pAptQualifier;
        if ( *(_QWORD *)pAptQualifier )
        {
          *(_QWORD *)pAptQualifier = 0LL;
          (*((void (__fastcall **)(HWND *, _QWORD, unsigned __int64, __int64))*v41 + 2))(
            v41,
            *((_QWORD *)&v29 + 1),
            v30,
            v36);
        }
        *(_QWORD *)&v29 = *(_QWORD *)(*(_QWORD *)v23 + 128LL);
        if ( (char (__fastcall *)(CClassicWindow *, __int64, __int64, __int64))v29 == CClassicWindow::ShouldShowInSwitchers )
        {
          ShouldShowInSwitchers = CClassicWindow::ShouldShowInSwitchers(v23, *((__int64 *)&v29 + 1), v30, v36);
        }
        else
        {
          ShouldShowInSwitchers = ((__int64 (__fastcall *)(CClassicWindow *, _QWORD, unsigned __int64, __int64))v29)(
                                    v23,
                                    *((_QWORD *)&v29 + 1),
                                    v30,
                                    v36);
        }
        if ( ShouldShowInSwitchers )
        {
          v43 = (__int64)v105;
          v99 = v105[16];
          v44 = 0LL;
          v100 = 0LL;
          if ( v99 )
          {
            v45 = (HWND *)v105;
            while ( 1 )
            {
              v46 = *(CClassicWindow **)(*(_QWORD *)(v43 + 120) + 8 * v44);
              if ( v46 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v46 + 8LL))(*(_QWORD *)(*(_QWORD *)(v43 + 120) + 8 * v44));
              }
              v47 = (CClassicWindow **)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v46 + 96LL))(v46);
              v48 = *v47;
              if ( *v47 )
              {
                (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v48 + 8LL))(*v47);
              }
              while ( 1 )
              {
                v49 = v48;
                if ( !v48 || v46 == v48 )
                {
                  break;
                }
                v51 = *(_QWORD *)v48;
                if ( v48 == v23 )
                {
                  (*(void (__fastcall **)(CClassicWindow *))(v51 + 16))(v48);
                  v50 = 1;
                  goto LABEL_83;
                }
                v52 = (CClassicWindow **)(*(__int64 (__fastcall **)(CClassicWindow *))(v51 + 96))(v48);
                v53 = *v52;
                if ( v48 != *v52 )
                {
                  if ( v53 )
                  {
                    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v53 + 8LL))(*v52);
                  }
                  v48 = v53;
                  (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v49 + 16LL))(v49);
                }
              }
              if ( v48 )
              {
                (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v48 + 16LL))(v48);
              }
              v50 = 0;
LABEL_83:
              if ( !v50 )
              {
                goto LABEL_84;
              }
              *(_QWORD *)pAptQualifier = 0LL;
              v54 = *(__int64 (__fastcall **)(CClassicWindow *, struct IImmersiveMonitor **))(*(_QWORD *)v46 + 80LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pAptQualifier);
              v55 = v54 == CClassicWindow::GetMonitor
                  ? CClassicWindow::GetMonitor(v46, (struct IImmersiveMonitor **)pAptQualifier)
                  : v54(v46, (struct IImmersiveMonitor **)pAptQualifier);
              if ( v55 < 0 )
              {
LABEL_101:
                v58 = 0;
              }
              else
              {
                v56 = p_pv;
                v45 = *(HWND **)pAptQualifier;
                if ( *(_QWORD *)pAptQualifier )
                {
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pAptQualifier + 8LL))(*(_QWORD *)pAptQualifier);
                }
                v33 |= 2u;
                LODWORD(v106) = v33;
                for ( j = 0LL; j < (unsigned __int64)v56[1]; ++j )
                {
                  if ( (unsigned int)SHIsSameObject(*((struct IUnknown **)*v56 + j), (struct IUnknown *)v45) )
                  {
                    goto LABEL_101;
                  }
                }
                v58 = 1;
              }
              if ( (v33 & 2) != 0 )
              {
                LODWORD(v106) = v33 & 0xFFFFFFFD;
                v59 = v45;
                if ( v45 )
                {
                  v45 = 0LL;
                  (*((void (__fastcall **)(HWND *))*v59 + 2))(v59);
                }
              }
              if ( v58 )
              {
                v60 = p_pv;
                v61 = p_pv[1];
                v62 = (unsigned __int64)p_pv[3];
                if ( v61 != (LPVOID)v62 )
                {
                  goto LABEL_118;
                }
                v63 = (unsigned __int64)v61 + 1;
                if ( v63 <= 0xFFFFFFFE )
                {
                  break;
                }
              }
LABEL_120:
              v71 = *(HWND **)pAptQualifier;
              if ( *(_QWORD *)pAptQualifier )
              {
                *(_QWORD *)pAptQualifier = 0LL;
                (*((void (__fastcall **)(HWND *))*v71 + 2))(v71);
              }
              v33 = (int)v106;
LABEL_84:
              (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v46 + 16LL))(v46);
              v44 = (unsigned __int64)v100 + 1;
              v100 = (_QWORD **)v44;
              v43 = (__int64)v105;
              if ( v44 >= v99 )
              {
                goto LABEL_85;
              }
            }
            if ( v63 > v62 )
            {
              v64 = 2 * v62;
              if ( !is_mul_ok(v62, 2uLL) )
              {
                goto LABEL_120;
              }
              if ( v62 > 0x1000 )
              {
                v64 = v62 + 4096;
              }
              if ( v63 <= v64 )
              {
                v63 = v64;
                if ( v64 > 0xFFFFFFFE )
                {
                  v63 = 4294967294LL;
                }
              }
              v65 = 8 * v63;
              if ( !is_mul_ok(v63, 8uLL) )
              {
                goto LABEL_120;
              }
              v66 = (char *)CoTaskMemRealloc(*p_pv, 8 * v63);
              v67 = v66;
              if ( !v66 )
              {
                goto LABEL_120;
              }
              v68 = CTCoAllocPolicy::_CoTaskMemSize(v66);
              if ( v68 > v65 )
              {
                memset_0(&v67[v65], 0, v68 - v65);
              }
              v60[3] = (LPVOID)v63;
              *v60 = v67;
            }
LABEL_118:
            v69 = v60[1];
            v60[1] = (char *)v69 + 1;
            v70 = (__int64 *)((char *)*v60 + 8 * (_QWORD)v69);
            if ( v70 )
            {
              *v70 = *(_QWORD *)pAptQualifier;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v70);
            }
            goto LABEL_120;
          }
        }
LABEL_85:
        (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v23 + 16LL))(v23);
        ApartmentType = v93;
        v11 = pAptType;
        goto LABEL_124;
      }
      if ( v39 > v30 )
      {
        v99 = 0LL;
        v29 = v30 * (unsigned __int128)2uLL;
        if ( !is_mul_ok(v30, 2uLL) )
        {
          goto LABEL_68;
        }
        if ( v30 > 0x1000 )
        {
          *(_QWORD *)&v29 = v30 + 4096;
        }
        if ( v39 <= (unsigned __int64)v29 )
        {
          v39 = v29;
          if ( (unsigned __int64)v29 > 0xFFFFFFFE )
          {
            v39 = 4294967294LL;
          }
        }
        v99 = 0LL;
        v29 = v39 * (unsigned __int128)8uLL;
        v40 = 8 * v39;
        if ( !is_mul_ok(v39, 8uLL) )
        {
          goto LABEL_68;
        }
        *(_QWORD *)&v29 = CoTaskMemRealloc(*p_pv, 8 * v39);
        v76 = (char *)v29;
        if ( !(_QWORD)v29 )
        {
          goto LABEL_68;
        }
        v77 = CTCoAllocPolicy::_CoTaskMemSize((void *)v29);
        if ( v77 > v40 )
        {
          memset_0(&v76[v40], 0, v77 - v40);
        }
        v37[3] = (LPVOID)v39;
        *v37 = v76;
      }
    }
    v78 = v37[1];
    v37[1] = (char *)v78 + 1;
    *((_QWORD *)&v29 + 1) = (char *)*v37 + 8 * (_QWORD)v78;
    if ( *((_QWORD *)&v29 + 1) )
    {
      v79 = *(HWND **)pAptQualifier;
      **((_QWORD **)&v29 + 1) = *(_QWORD *)pAptQualifier;
      if ( v79 )
      {
        (*((void (__fastcall **)(HWND *, _QWORD, unsigned __int64, __int64))*v79 + 1))(
          v79,
          *((_QWORD *)&v29 + 1),
          v30,
          v36);
      }
    }
    goto LABEL_68;
  }
  if ( v11 == -2147319765 )
  {
    v11 = CClassicWindowManager::_EnsureMonitorManager(v6);
    if ( v11 >= 0 )
    {
      v105 = 0LL;
      v89 = v4[25];
      v90 = *(__int64 (__fastcall **)(__int64, HWND, GUID *, GUID *, _QWORD **))(*(_QWORD *)v89 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
      v11 = v90(v89, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v105);
      if ( v11 >= 0 )
      {
        v106 = v105;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v106);
        CTSimpleArray<Microsoft::WRL::ComPtr<IImmersiveMonitor>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Add<Microsoft::WRL::ComPtr<IImmersiveMonitor> &&>(
          (__int64)&pv,
          &v106);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v106);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v105);
      if ( v11 >= 0 )
      {
LABEL_124:
        v72 = v107;
        *v107 = pv;
        v72[2] = v96;
        v72[1] = v95;
        v72[3] = v97;
        v21 = 0LL;
        pv = 0LL;
        v96 = 0LL;
        v22 = 0LL;
        v95 = 0LL;
        v97 = 0LL;
        goto LABEL_125;
      }
    }
    v22 = v95;
    v21 = (__int64 *)pv;
  }
LABEL_125:
  if ( v21 )
  {
    v73 = 0LL;
    if ( v22 )
    {
      do
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21[v73++]);
        v21 = (__int64 *)pv;
      }
      while ( v73 < (unsigned __int64)v95 );
    }
    CoTaskMemFree(v21);
    pv = 0LL;
  }
  v95 = 0LL;
  v97 = 0LL;
  v74 = v92;
  if ( v92 )
  {
    v92 = 0LL;
    (*(void (__fastcall **)(CClassicWindow *))(*(_QWORD *)v74 + 16LL))(v74);
  }
  if ( ApartmentType >= 0 )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return (unsigned int)v11;
}
