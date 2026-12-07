/*
 * XREFs of ?Reactivate@CShoulderTapExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ShoulderTap@CShoulderTapExperienceManager@@UEAAJPEAUHSTRING__@@000HHH000@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJHPEAPEAUIInspectable@@@ZH@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetPeopleBarScreenEdge@CShoulderTapExperienceManager@@AEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShoulderTapExperienceManager::Reactivate(CShoulderTapExperienceManager *this, char a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  HSTRING_HEADER *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r8
  int PeopleBarScreenEdge; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  HSTRING_HEADER *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  __int64 v14; // rbx
  HSTRING_HEADER *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // r8
  __int64 v17; // rbx
  HSTRING_HEADER *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r8
  unsigned int v20; // ebx
  HSTRING_HEADER *v21; // rax
  __int64 v22; // r8
  unsigned int v23; // ebx
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  unsigned int v26; // ebx
  HSTRING_HEADER *v27; // rax
  __int64 v28; // r8
  __int64 v29; // rbx
  HSTRING_HEADER *v30; // rax
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // r8
  __int64 v32; // rbx
  HSTRING_HEADER *v33; // rax
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // r8
  __int64 v35; // rbx
  HSTRING_HEADER *v36; // rax
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // r8
  HSTRING_HEADER *v38; // rax
  __int64 v39; // r8
  unsigned int v40; // ebx
  HSTRING_HEADER *v41; // rax
  __int64 (__fastcall ***v42)(_QWORD, GUID *, __int64 *); // r8
  unsigned int v43; // ebx
  unsigned int v44; // esi
  HSTRING_HEADER *v45; // rax
  __int64 v46; // r8
  HSTRING_HEADER *v47; // rax
  __int64 v48; // r8
  struct Windows::Foundation::Collections::IPropertySet *v49; // rbx
  HSTRING_HEADER *v50; // rax
  struct Windows::Foundation::Collections::IPropertySet *v51; // r9
  __int64 v52; // r9
  __int64 v54; // [rsp+20h] [rbp-40h] BYREF
  int v55; // [rsp+28h] [rbp-38h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v56; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v58; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v56 = 0LL;
  v58 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Foundation.Collections.ValueSet",
    0x28u,
    0x27u);
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         v58,
         (__int64 *)&v56);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
      v56);
    v6 = *((_QWORD *)this + 34);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FE8);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v7[1].Reserved.Reserved1,
                            v8,
                            v6);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 107LL;
LABEL_44:
      v52 = (unsigned int)PeopleBarScreenEdge;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
        (const char *)v52);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      goto LABEL_48;
    }
    v11 = *((_QWORD *)this + 35);
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D8000);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v12[1].Reserved.Reserved1,
                            v13,
                            v11);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 108LL;
      goto LABEL_44;
    }
    v14 = *((_QWORD *)this + 36);
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FD0);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v15[1].Reserved.Reserved1,
                            v16,
                            v14);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 109LL;
      goto LABEL_44;
    }
    v17 = *((_QWORD *)this + 37);
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FC8);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v18[1].Reserved.Reserved1,
                            v19,
                            v17);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 110LL;
      goto LABEL_44;
    }
    v20 = *((_DWORD *)this + 76);
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FE0);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v21[1].Reserved.Reserved1,
                            v22,
                            v20);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 111LL;
      goto LABEL_44;
    }
    v23 = *((_DWORD *)this + 77);
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FD8);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v24[1].Reserved.Reserved1,
                            v25,
                            v23);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 112LL;
      goto LABEL_44;
    }
    v26 = *((_DWORD *)this + 78);
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FA8);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v27[1].Reserved.Reserved1,
                            v28,
                            v26);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 113LL;
      goto LABEL_44;
    }
    v29 = *((_QWORD *)this + 40);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FA0);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v30[1].Reserved.Reserved1,
                            v31,
                            v29);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 114LL;
      goto LABEL_44;
    }
    v32 = *((_QWORD *)this + 41);
    v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FB8);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v33[1].Reserved.Reserved1,
                            v34,
                            v32);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 115LL;
      goto LABEL_44;
    }
    v35 = *((_QWORD *)this + 42);
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7F90);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v36[1].Reserved.Reserved1,
                            v37,
                            v35);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 116LL;
      goto LABEL_44;
    }
    v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FB0);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                            &v54,
                            (__int64)v38[1].Reserved.Reserved1,
                            v39,
                            a2);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 117LL;
      goto LABEL_44;
    }
    v55 = -1;
    PeopleBarScreenEdge = CShoulderTapExperienceManager::GetPeopleBarScreenEdge(
                            this,
                            (enum EDGEUI_TRAYSTUCKPLACE *)&v55);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 121LL;
      goto LABEL_44;
    }
    v40 = v55;
    v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807D7FF8);
    PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<int>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                            (HSTRING)v41[1].Reserved.Reserved1,
                            v42,
                            v40);
    v5 = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v10 = 122LL;
      goto LABEL_44;
    }
    v43 = 184;
    v44 = 184;
    if ( v55 != -1 )
    {
      switch ( v55 )
      {
        case 0:
          goto LABEL_35;
        case 1:
LABEL_34:
          v44 = 202;
          goto LABEL_36;
        case 2:
LABEL_35:
          v43 = 202;
LABEL_36:
          v45 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &hstringHeader,
                  (const WCHAR **)&off_1807D7F88);
          PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                                  (HSTRING)v45[1].Reserved.Reserved1,
                                  v46,
                                  v43);
          v5 = PeopleBarScreenEdge;
          if ( PeopleBarScreenEdge >= 0 )
          {
            v47 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)&off_1807D7F98);
            PeopleBarScreenEdge = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
                                    (HSTRING)v47[1].Reserved.Reserved1,
                                    v48,
                                    v44);
            v5 = PeopleBarScreenEdge;
            if ( PeopleBarScreenEdge >= 0 )
            {
              PeopleBarScreenEdge = CSingleViewShellExperience::Show(
                                      (__int64)this + 40,
                                      (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
              v5 = PeopleBarScreenEdge;
              if ( PeopleBarScreenEdge >= 0 )
              {
                v49 = v56;
                v50 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)&off_1807D7FC0);
                PeopleBarScreenEdge = CSingleViewShellExperience::Reactivate(
                                        (CShoulderTapExperienceManager *)((char *)this + 40),
                                        (HSTRING)v50[1].Reserved.Reserved1,
                                        v49,
                                        v51);
                v5 = PeopleBarScreenEdge;
                if ( PeopleBarScreenEdge >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
                  return 0LL;
                }
                v10 = 153LL;
              }
              else
              {
                v10 = 152LL;
              }
            }
            else
            {
              v10 = 149LL;
            }
          }
          else
          {
            v10 = 148LL;
          }
          goto LABEL_44;
        case 3:
          goto LABEL_34;
      }
    }
    v5 = -2147024809;
    v52 = 2147942487LL;
    v10 = 145LL;
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    104LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
    (const char *)(unsigned int)v4);
LABEL_48:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v56);
  return v5;
}
