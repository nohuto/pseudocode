/*
 * XREFs of ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18026FBC8
 * Callers:
 *     ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x18026F54C (-CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHS.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x18006F3A4 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180075A30 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180078C48 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800946DC (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1801A072C (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18026F6DC (-GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(
        _QWORD *a1,
        __int64 a2)
{
  int ActionSummary; // eax
  unsigned int v5; // ebx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdi
  HSTRING v15; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  PCWSTR v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  HSTRING string; // [rsp+20h] [rbp-1B8h] BYREF
  _BYTE v23[16]; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v24[240]; // [rsp+40h] [rbp-198h] BYREF
  _OWORD v25[2]; // [rsp+130h] [rbp-A8h] BYREF
  _OWORD v26[2]; // [rsp+150h] [rbp-88h] BYREF
  __int128 v27; // [rsp+170h] [rbp-68h] BYREF
  __m128i si128; // [rsp+180h] [rbp-58h]
  void *v29[4]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v27 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v27) = 0;
  v26[0] = 0LL;
  v26[1] = si128;
  LOWORD(v26[0]) = 0;
  v25[0] = 0LL;
  v25[1] = si128;
  LOWORD(v25[0]) = 0;
  ActionSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(
                    a1 + 3,
                    &v27);
  v5 = ActionSummary;
  if ( ActionSummary >= 0 )
  {
    v7 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1, v26);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v9 = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetActionSummary(a1 + 6, v25);
      v10 = v9;
      if ( v9 >= 0 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Devices_RadialController_ActionSeparator",
                               &string,
                               v11);
        v13 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v23);
          v14 = std::operator<<<unsigned short>((__int64)v24, &v27);
          v15 = string;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v17 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v14, (__int64)StringRawBuffer);
          v18 = std::operator<<<unsigned short>(v17, v26);
          v19 = WindowsGetStringRawBuffer(v15, 0LL);
          v20 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v18, (__int64)v19);
          std::operator<<<unsigned short>(v20, v25);
          v21 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v23,
                  (__int64)v29);
          std::wstring::operator=(a2, v21);
          std::wstring::_Tidy_deallocate(v29);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v23);
          WindowsDeleteString(v15);
          std::wstring::_Tidy_deallocate((void **)v25);
          std::wstring::_Tidy_deallocate((void **)v26);
          std::wstring::_Tidy_deallocate((void **)&v27);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptool"
                     "collectionentry.cpp",
            (const char *)(unsigned int)ResourceStringById);
          WindowsDeleteString(string);
          std::wstring::_Tidy_deallocate((void **)v25);
          std::wstring::_Tidy_deallocate((void **)v26);
          std::wstring::_Tidy_deallocate((void **)&v27);
          return v13;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v9);
        std::wstring::_Tidy_deallocate((void **)v25);
        std::wstring::_Tidy_deallocate((void **)v26);
        std::wstring::_Tidy_deallocate((void **)&v27);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)v7);
      std::wstring::_Tidy_deallocate((void **)v25);
      std::wstring::_Tidy_deallocate((void **)v26);
      std::wstring::_Tidy_deallocate((void **)&v27);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
      (const char *)(unsigned int)ActionSummary);
    std::wstring::_Tidy_deallocate((void **)v25);
    std::wstring::_Tidy_deallocate((void **)v26);
    std::wstring::_Tidy_deallocate((void **)&v27);
    return v5;
  }
}
