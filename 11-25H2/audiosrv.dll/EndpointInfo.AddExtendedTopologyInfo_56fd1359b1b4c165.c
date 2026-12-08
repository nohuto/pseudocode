/*
 * XREFs of ?AddExtendedTopologyInfo@EndpointInfo@@QEAAJAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@00@Z
 * Callers:
 *     ?GetEndpointInformationFromId@CConstraintModel@@QEAAJPEAUIMMDevice@@AEAVEndpointInfo@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@0@@Z
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 *     ??$make_unique@U_ConnectorInfo@@$$V$0A@@std@@YA?AV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@0@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??1?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ
 *     ?AddExtendedTopologyInfo@EndpointInfo@@AEAAJAEAV?$vector@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@2@@std@@AEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@1@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?push_back@?$vector@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall EndpointInfo::AddExtendedTopologyInfo(
        _TopologyInfo ***a1,
        __int64 a2,
        const PROPVARIANT *a3,
        const PROPVARIANT *a4)
{
  int v5; // r13d
  __int64 v6; // rdi
  unsigned int i; // r15d
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  wchar_t **v16; // r11
  __int64 v17; // r12
  __int64 v18; // r8
  __int64 v19; // rax
  unsigned __int16 *v20; // rdx
  int v21; // r10d
  __int64 v22; // r11
  __int64 v23; // r8
  __int64 v24; // rax
  wchar_t *v25; // rdx
  __int64 v26; // r8
  char *v27; // rbx
  char *v29; // rbx
  char *v30; // rbx
  unsigned int v31; // edi
  char *v32; // rbx
  __int64 v33; // [rsp+20h] [rbp-1C8h] BYREF
  char *v34; // [rsp+28h] [rbp-1C0h]
  __int128 v35; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-1A8h]
  const PROPVARIANT *v37; // [rsp+48h] [rbp-1A0h]
  const PROPVARIANT *v38; // [rsp+50h] [rbp-198h]
  _TopologyInfo ***v39; // [rsp+58h] [rbp-190h]
  __int64 v40[32]; // [rsp+60h] [rbp-188h] BYREF
  __int128 v41; // [rsp+160h] [rbp-88h] BYREF
  unsigned __int64 v42; // [rsp+170h] [rbp-78h]
  __int64 v43; // [rsp+178h] [rbp-70h]
  __int128 v44; // [rsp+180h] [rbp-68h] BYREF
  __int64 v45; // [rsp+190h] [rbp-58h]
  __int64 v46; // [rsp+198h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v37 = a4;
  v38 = a3;
  v39 = a1;
  v5 = 0;
  LODWORD(v34) = 0;
  if ( *(_WORD *)a2 != 4127 || !*(_DWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v35 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a2 + 8); ++i )
  {
    std::make_unique<_ConnectorInfo,,0>(&v33);
    v8 = v33;
    if ( !v33 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        210LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)0x8007000ELL);
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v33);
      v30 = (char *)v35;
      if ( (_QWORD)v35 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v35, *((__int64 **)&v35 + 1));
        std::_Deallocate<16,0>(v30, (const struct std::nothrow_t *)((v6 - (_QWORD)v30) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return 2147942414LL;
    }
    std::wstring::wstring((__int64)&v44, *(_WORD **)(*(_QWORD *)(a2 + 16) + 8LL * i));
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      v40,
      (__int64)&v44);
    std::wstring::_Tidy_deallocate((__int64)&v44);
    v41 = 0LL;
    v42 = 0LL;
    v43 = 7LL;
    LOWORD(v41) = 0;
    v9 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
           v40,
           (__int64)&v41);
    if ( (unsigned __int8)std::ios_base::operator!(v9 + *(int *)(*(_QWORD *)v9 + 4LL)) )
    {
      v10 = 219LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v41);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v40);
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v33);
      v27 = (char *)v35;
      if ( (_QWORD)v35 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v35, *((__int64 **)&v35 + 1));
        std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)((v6 - (_QWORD)v27) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return 2147942487LL;
    }
    std::wstring::operator=(v8, (__int64)&v41);
    v11 = std::wstring::rfind((__int64)&v41) + 1;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    if ( v42 < v11 )
    {
      std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
      JUMPOUT(0x18015AFD9LL);
    }
    v12 = std::wstring::c_str((__int64)&v41);
    std::wstring::_Construct<1,unsigned short const *>((char **)&v44, (const void *)(v12 + 2 * v13), v14);
    v5 |= 1u;
    std::wstring::operator=((_OWORD *)(v8 + 32), (__int64)&v44);
    std::wstring::_Tidy_deallocate((__int64)&v44);
    v15 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            v40,
            (__int64)&v41);
    if ( (unsigned __int8)std::ios_base::operator!(v15 + *(int *)(*(_QWORD *)v15 + 4LL)) )
    {
      v10 = 230LL;
      goto LABEL_20;
    }
    v16 = off_180183C38;
    v17 = v42;
    do
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( (*v16)[v18] );
      v19 = std::wstring::c_str((__int64)&v41);
      if ( v17 == v23 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v19, v20, v17) )
      {
        *(_DWORD *)(v8 + 64) = v21;
        v17 = v42;
      }
      v16 = (wchar_t **)(v22 + 8);
    }
    while ( (unsigned int)(v21 + 1) < 6 );
    v24 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            v40,
            (__int64)&v41);
    if ( (unsigned __int8)std::ios_base::operator!(v24 + *(int *)(*(_QWORD *)v24 + 4LL)) )
    {
      v10 = 241LL;
      goto LABEL_20;
    }
    try
    {
      *(_DWORD *)(v8 + 68) = std::stoul((__int64)&v41, v25, v26);
    }
    catch ( std::exception )
    {
      LODWORD(v34) = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        243LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)(unsigned int)v34);
      std::wstring::_Tidy_deallocate((__int64)&v41);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v40);
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v33);
      v29 = (char *)v35;
      if ( (_QWORD)v35 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v35, *((__int64 **)&v35 + 1));
        std::_Deallocate<16,0>(v29, (const struct std::nothrow_t *)((v36 - (_QWORD)v29) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return (unsigned int)v34;
    }
    std::vector<std::unique_ptr<_ConnectorInfo>>::push_back((__int64 **)&v35, &v33);
    std::wstring::_Tidy_deallocate((__int64)&v41);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v40);
    std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v33);
    v6 = v36;
  }
  v31 = EndpointInfo::AddExtendedTopologyInfo(v39, (__int64 **)&v35, v38, v37);
  v32 = (char *)v35;
  if ( (_QWORD)v35 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v35, *((__int64 **)&v35 + 1));
    std::_Deallocate<16,0>(v32, (const struct std::nothrow_t *)((v36 - (_QWORD)v32) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return v31;
}
