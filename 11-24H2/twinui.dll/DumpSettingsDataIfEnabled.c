/*
 * XREFs of DumpSettingsDataIfEnabled
 * Callers:
 *     _lambda_5ac85d9fc13a1a6dc200574173d14635_::operator()
 * Callees:
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 *     _lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()
 */

// Hidden C++ exception states: #wind=1
int __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 v2; // rax
  unsigned int *v3; // rsi
  unsigned int *i; // rbx
  int v5; // ebx
  __int64 *v6; // rax
  const char *v7; // r9
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+28h] [rbp-160h]
  unsigned int v18[4]; // [rsp+40h] [rbp-148h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-138h] BYREF
  char v20; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v21[232]; // [rsp+68h] [rbp-120h] BYREF
  __int64 v22[4]; // [rsp+150h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v18[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\InputDial", L"DebugAppSettings", v18);
  if ( (int)v2 >= 0 && v18[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v19);
      v22[0] = (__int64)L", ";
      v22[1] = (__int64)&v20;
      v3 = *(unsigned int **)(a1 + 8);
      for ( i = *(unsigned int **)a1; i != v3; ++i )
      {
        std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v22, i);
      }
      v5 = *(_DWORD *)(a1 + 28);
      std::basic_stringbuf<unsigned short>::str((__int64)v21, (__int64)v22);
      v6 = v22;
      if ( v22[3] > 7uLL )
      {
        v6 = (__int64 *)v22[0];
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        225,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v6,
        v5);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v19);
      v2 = **(_QWORD **)(a1 + 104);
      v22[0] = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v8 = (_QWORD *)(v2 + 32);
        v9 = *(_QWORD *)(v2 + 64);
        v10 = *(_QWORD *)(v2 + 72);
        while ( v9 != v10 )
        {
          v11 = (_QWORD *)(v9 + 40);
          if ( *(_QWORD *)(v9 + 64) > 7uLL )
          {
            v11 = (_QWORD *)*v11;
          }
          v12 = v8;
          if ( v8[3] > 7uLL )
          {
            v12 = (_QWORD *)*v8;
          }
          LODWORD(v17) = *(_DWORD *)v9;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            232,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v12,
            v17,
            v11);
          lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(v13, (__int64)L"click", (unsigned int **)(v9 + 120));
          lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(v14, (__int64)L"left", (unsigned int **)(v9 + 72));
          lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(v15, (__int64)L"right", (unsigned int **)(v9 + 96));
          v9 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>,std::_Iterator_base0>::operator++(v22);
        v2 = v22[0];
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0xF7,
                      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                      v7);
    }
  }
  return v2;
}
