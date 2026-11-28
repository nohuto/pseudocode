/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x180242104
 * Callers:
 *     _lambda_5ac85d9fc13a1a6dc200574173d14635_::operator() @ 0x180241668 (_lambda_5ac85d9fc13a1a6dc200574173d14635_--operator().c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB458 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800F671C (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$ComPtr@UI.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800FD5F0 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010057C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801038C8 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802410F4 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 *     _lambda_94e9069ed8e2633b9a0234b64e17f055_::operator() @ 0x180241778 (_lambda_94e9069ed8e2633b9a0234b64e17f055_--operator().c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 v2; // rax
  unsigned int *v3; // rsi
  unsigned int *i; // rbx
  int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rsi
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-160h]
  unsigned int v20[4]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-138h] BYREF
  char v22; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v23[232]; // [rsp+68h] [rbp-120h] BYREF
  __int64 v24[4]; // [rsp+150h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v20[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
                  (const WCHAR *)L"DebugAppSettings",
                  v20);
  if ( (int)v2 >= 0 && v20[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v21);
      v24[0] = (__int64)L", ";
      v24[1] = (__int64)&v22;
      v3 = *(unsigned int **)(a1 + 8);
      for ( i = *(unsigned int **)a1; i != v3; ++i )
        std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v24, i);
      v5 = *(_DWORD *)(a1 + 28);
      std::basic_stringbuf<unsigned short>::str((__int64)v23, v24);
      v6 = v24;
      if ( v24[3] > 7uLL )
        v6 = (__int64 *)v24[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xE1u,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v6,
        v5);
      std::wstring::_Tidy_deallocate((__int64)v24);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v21);
      v2 = **(_QWORD **)(a1 + 104);
      v24[0] = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v10 = (_QWORD *)(v2 + 32);
        v11 = *(_QWORD *)(v2 + 64);
        v12 = *(_QWORD *)(v2 + 72);
        while ( v11 != v12 )
        {
          v13 = (_QWORD *)(v11 + 40);
          if ( *(_QWORD *)(v11 + 64) > 7uLL )
            v13 = (_QWORD *)*v13;
          v14 = v10;
          if ( v10[3] > 7uLL )
            v14 = (_QWORD *)*v10;
          LODWORD(v19) = *(_DWORD *)v11;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE8u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v14,
            v19,
            v13);
          lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(v15, (__int64)L"click", (unsigned int **)(v11 + 120));
          lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(v16, (__int64)L"left", (unsigned int **)(v11 + 72));
          lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(v17, (__int64)L"right", (unsigned int **)(v11 + 96));
          v11 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(
          v24,
          v7,
          v8,
          (__int64)v9);
        v2 = v24[0];
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0xF7,
                      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                      v9);
    }
  }
  return v2;
}
