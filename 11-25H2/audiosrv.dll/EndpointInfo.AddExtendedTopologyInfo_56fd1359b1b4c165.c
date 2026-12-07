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
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  wchar_t **v17; // r11
  __int64 v18; // r12
  __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int16 *v21; // rdx
  int v22; // r10d
  __int64 v23; // r11
  __int64 v24; // r8
  __int64 v25; // rax
  wchar_t *v26; // rdx
  __int64 v27; // r8
  char *v28; // rbx
  char *v30; // rbx
  char *v31; // rbx
  unsigned int v32; // edi
  char *v33; // rbx
  __int64 v34; // [rsp+20h] [rbp-1C8h] BYREF
  char *v35; // [rsp+28h] [rbp-1C0h]
  __int128 v36; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-1A8h]
  const PROPVARIANT *v38; // [rsp+48h] [rbp-1A0h]
  const PROPVARIANT *v39; // [rsp+50h] [rbp-198h]
  _TopologyInfo ***v40; // [rsp+58h] [rbp-190h]
  __int64 v41[32]; // [rsp+60h] [rbp-188h] BYREF
  __int128 v42; // [rsp+160h] [rbp-88h] BYREF
  unsigned __int64 v43; // [rsp+170h] [rbp-78h]
  __int64 v44; // [rsp+178h] [rbp-70h]
  __int128 v45; // [rsp+180h] [rbp-68h] BYREF
  __int64 v46; // [rsp+190h] [rbp-58h]
  __int64 v47; // [rsp+198h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v38 = a4;
  v39 = a3;
  v40 = a1;
  v5 = 0;
  LODWORD(v35) = 0;
  if ( *(_WORD *)a2 != 4127 || !*(_DWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v36 = 0LL;
  v6 = 0LL;
  v37 = 0LL;
  for ( i = 0; i < *(_DWORD *)(a2 + 8); ++i )
  {
    std::make_unique<_ConnectorInfo,,0>(&v34);
    v8 = v34;
    if ( !v34 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        210LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)0x8007000ELL);
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v34);
      v31 = (char *)v36;
      if ( (_QWORD)v36 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v36, *((__int64 **)&v36 + 1));
        std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)((v6 - (_QWORD)v31) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return 2147942414LL;
    }
    std::wstring::wstring((__int64)&v45, *(_WORD **)(*(_QWORD *)(a2 + 16) + 8LL * i));
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      v41,
      (__int64)&v45);
    std::wstring::_Tidy_deallocate((__int64)&v45);
    v42 = 0LL;
    v43 = 0LL;
    v44 = 7LL;
    LOWORD(v42) = 0;
    v9 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
           v41,
           (__int64)&v42);
    if ( (unsigned __int8)std::ios_base::operator!(v9 + *(int *)(*(_QWORD *)v9 + 4LL)) )
    {
      v10 = 219LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v42);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v41);
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v34);
      v28 = (char *)v36;
      if ( (_QWORD)v36 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v36, *((__int64 **)&v36 + 1));
        std::_Deallocate<16,0>(v28, (const struct std::nothrow_t *)((v6 - (_QWORD)v28) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return 2147942487LL;
    }
    std::wstring::operator=(v8, (__int64)&v42);
    v11 = std::wstring::rfind((__int64)&v42) + 1;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    if ( v43 < v11 )
    {
      std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
      JUMPOUT(0x18015AFD9LL);
    }
    v12 = -1LL;
    if ( v43 - v11 != -1LL )
    {
      v12 = v43 - v11;
    }
    v13 = std::wstring::c_str((__int64)&v42, v11, v12);
    std::wstring::_Construct<1,unsigned short const *>((char **)&v45, (const void *)(v13 + 2 * v14), v15);
    v5 |= 1u;
    std::wstring::operator=((_OWORD *)(v8 + 32), (__int64)&v45);
    std::wstring::_Tidy_deallocate((__int64)&v45);
    v16 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            v41,
            (__int64)&v42);
    if ( (unsigned __int8)std::ios_base::operator!(v16 + *(int *)(*(_QWORD *)v16 + 4LL)) )
    {
      v10 = 230LL;
      goto LABEL_22;
    }
    v17 = off_180183C38;
    v18 = v43;
    do
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( (*v17)[v19] );
      v20 = std::wstring::c_str((__int64)&v42);
      if ( v18 == v24 && !(unsigned int)std::_WChar_traits<unsigned short>::compare(v20, v21, v18) )
      {
        *(_DWORD *)(v8 + 64) = v22;
        v18 = v43;
      }
      v17 = (wchar_t **)(v23 + 8);
    }
    while ( (unsigned int)(v22 + 1) < 6 );
    v25 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            v41,
            (__int64)&v42);
    if ( (unsigned __int8)std::ios_base::operator!(v25 + *(int *)(*(_QWORD *)v25 + 4LL)) )
    {
      v10 = 241LL;
      goto LABEL_22;
    }
    try
    {
      *(_DWORD *)(v8 + 68) = std::stoul((__int64)&v42, v26, v27);
    }
    catch ( std::exception )
    {
      LODWORD(v35) = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        243LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)(unsigned int)v35);
      std::wstring::_Tidy_deallocate((__int64)&v42);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v41);
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v34);
      v30 = (char *)v36;
      if ( (_QWORD)v36 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v36, *((__int64 **)&v36 + 1));
        std::_Deallocate<16,0>(v30, (const struct std::nothrow_t *)((v37 - (_QWORD)v30) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return (unsigned int)v35;
    }
    std::vector<std::unique_ptr<_ConnectorInfo>>::push_back((__int64 **)&v36, &v34);
    std::wstring::_Tidy_deallocate((__int64)&v42);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v41);
    std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v34);
    v6 = v37;
  }
  v32 = EndpointInfo::AddExtendedTopologyInfo(v40, (__int64 **)&v36, v39, v38);
  v33 = (char *)v36;
  if ( (_QWORD)v36 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((__int64 *)v36, *((__int64 **)&v36 + 1));
    std::_Deallocate<16,0>(v33, (const struct std::nothrow_t *)((v37 - (_QWORD)v33) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return v32;
}
