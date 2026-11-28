/*
 * XREFs of ?GetSession@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEBVProxyOptions@23@_KPEAUHttpTimeouts@23@@Z @ 0x1800DB524
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802F2174 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7388 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ??8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z @ 0x1800DB670 (--8ProxyOptions@Diagnostics@Microsoft@@QEBA_NAEBV012@@Z.c)
 *     ??$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@std@@YAXAEAVHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpTimeouts@23@@Z @ 0x1800DB750 (--$_Construct_in_place@VHttpSession@Diagnostics@Microsoft@@AEBVProxyOptions@23@AEA_KAEAPEAUHttpT.c)
 *     ??$_Emplace@AEAV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEAV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@$$QEAV?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1800DB7E8 (--$_Emplace@AEAV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V-$vector@V-$shared_ptr@V.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *Microsoft::Diagnostics::HttpSessionManager::GetSession(__int64 ***a1, _QWORD *a2, __int64 a3, ...)
{
  __int64 v3; // r15
  __int64 *v7; // rbx
  __int64 v8; // r14
  __int64 *v9; // rax
  __int64 *i; // rax
  char *v12; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v13; // [rsp+30h] [rbp-30h]
  _BYTE v14[16]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+58h] [rbp-8h]
  _DWORD *v17; // [rsp+A0h] [rbp+40h]
  __int64 v18; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  va_list va1; // [rsp+C0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  v3 = v18;
  v7 = **a1;
  while ( 1 )
  {
    if ( *((_BYTE *)v7 + 25) )
    {
      v17 = operator new(0x98uLL);
      *(_OWORD *)v17 = 0LL;
      v17[2] = 1;
      v17[3] = 1;
      *(_QWORD *)v17 = &std::_Ref_count_obj2<Microsoft::Diagnostics::HttpSession>::`vftable';
      std::_Construct_in_place<Microsoft::Diagnostics::HttpSession,Microsoft::Diagnostics::ProxyOptions const &,unsigned __int64 &,Microsoft::Diagnostics::HttpTimeouts * &>(
        v17 + 4,
        a3,
        (__int64 *)va,
        va1);
      v12 = (char *)(v17 + 4);
      v13 = v17;
      v15 = 0LL;
      v16 = 0LL;
      std::_Tree<std::_Tmap_traits<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>,std::less<std::shared_ptr<Microsoft::Diagnostics::HttpSession>>,std::allocator<std::pair<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>>,0>>::_Emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> &,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>(
        a1,
        v14,
        &v12,
        &v15);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy((char **)&v15);
      *a2 = v12;
      a2[1] = v13;
      return a2;
    }
    v8 = v7[4];
    if ( (unsigned __int8)Microsoft::Diagnostics::ProxyOptions::operator==(v8, a3) )
    {
      if ( *(_QWORD *)(v8 + 112) == v3 )
        break;
    }
    v9 = (__int64 *)v7[2];
    if ( *((_BYTE *)v9 + 25) )
    {
      for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25) && v7 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v7 = i;
      v7 = i;
    }
    else
    {
      do
      {
        v7 = v9;
        v9 = (__int64 *)*v9;
      }
      while ( !*((_BYTE *)v9 + 25) );
    }
  }
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2,
    v7 + 4);
  return a2;
}
