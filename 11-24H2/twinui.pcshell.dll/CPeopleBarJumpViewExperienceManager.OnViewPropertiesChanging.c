/*
 * XREFs of ?OnViewPropertiesChanging@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1RoVariant@@QEAA@XZ
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionJumpView@CPeopleBarJumpViewExperienceManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPeopleBarJumpViewExperienceManager::OnViewPropertiesChanging(
        CPeopleBarJumpViewExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, PCWSTR, char *); // rbx
  PCWSTR StringRawBuffer; // rax
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, PVOID, struct IInspectable **); // rdi
  HSTRING_HEADER *v13; // rax
  int v14; // r15d
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rax
  int String; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-58h] BYREF
  int v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-48h] BYREF
  int v24; // [rsp+40h] [rbp-40h]
  _QWORD *v25; // [rsp+48h] [rbp-38h] BYREF
  struct IInspectable *v26; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v27; // [rsp+58h] [rbp-28h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( *((_QWORD *)a2 + 3) )
  {
    *((_DWORD *)this + 78) = (int)*((float *)a2 + 11);
    *((_DWORD *)this + 79) = (int)*((float *)a2 + 12);
    v4 = *((_QWORD *)this + 29);
    v5 = *(__int64 (__fastcall **)(__int64, PCWSTR, char *))(*(_QWORD *)v4 + 112LL);
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
    v7 = v5(v4, StringRawBuffer, (char *)this + 280);
    if ( v7 < 0 )
    {
      v8 = 264LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
    v7 = CPeopleBarJumpViewExperienceManager::PositionJumpView((CPeopleBarJumpViewExperienceManager *)((char *)this - 48));
    if ( v7 < 0 )
    {
      v8 = 265LL;
      goto LABEL_4;
    }
    v20 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 4,
            &v20);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        268LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      return (unsigned int)v7;
    }
    v21 = 0LL;
    v22 = 0;
    v11 = v20;
    v12 = *(__int64 (__fastcall **)(__int64, PVOID, struct IInspectable **))(*(_QWORD *)v20 + 48LL);
    v25 = &v21;
    v26 = 0LL;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const WCHAR **)&off_1807C5908);
    v14 = v12(v11, v13[1].Reserved.Reserved1, &v26);
    v28 = 0LL;
    v15 = v25;
    RoVariant::RoVariant((RoVariant *)&v23, v26);
    v16 = v23;
    v23 = 0LL;
    LODWORD(v12) = v24;
    v24 = 0;
    RoVariant::~RoVariant((RoVariant *)&v23);
    v17 = *v15;
    *v15 = v16;
    v23 = v17;
    LODWORD(v17) = *((_DWORD *)v15 + 2);
    *((_DWORD *)v15 + 2) = (_DWORD)v12;
    v24 = v17;
    RoVariant::~RoVariant((RoVariant *)&v23);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        271LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v14);
      RoVariant::~RoVariant((RoVariant *)&v21);
      v7 = v14;
      goto LABEL_18;
    }
    if ( v21 )
    {
      v25 = v21;
      LODWORD(v26) = v22;
      WindowsDeleteString(*((HSTRING *)this + 40));
      *((_QWORD *)this + 40) = 0LL;
      String = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v25, (HSTRING *)this + 40);
      v7 = String;
      if ( String < 0 )
      {
        v19 = 274LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\peoplebarjumpviewexperiencemanager.cpp",
          (const char *)(unsigned int)String);
        RoVariant::~RoVariant((RoVariant *)&v21);
        goto LABEL_18;
      }
    }
    String = CSingleViewShellExperience::Show(
               (__int64)this + 8,
               (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4);
    v7 = String;
    if ( String < 0 )
    {
      v19 = 277LL;
      goto LABEL_17;
    }
    RoVariant::~RoVariant((RoVariant *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  return 0LL;
}
