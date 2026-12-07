/*
 * XREFs of ?AddExtendedTopologyInfo@EndpointInfo@@QEAAJAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@00@Z
 * Callers:
 *     ?GetEndpointInformationFromId@CConstraintModel@@QEAAJPEAUIMMDevice@@AEAVEndpointInfo@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@0@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ??$getline@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@$$QEAV10@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G@Z
 *     ??$make_unique@U_ConnectorInfo@@$$V$0A@@std@@YA?AV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@0@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?AddExtendedTopologyInfo@EndpointInfo@@AEAAJAEAV?$vector@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@2@@std@@AEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@1@Z
 *     ?push_back@?$vector@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@V?$allocator@V?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@U_ConnectorInfo@@U?$default_delete@U_ConnectorInfo@@@std@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  unsigned int i; // r15d
  void **v7; // rbx
  unsigned int v8; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __m128i *v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  wchar_t *v17; // rax
  __int64 v18; // rax
  unsigned int v19; // edi
  const wchar_t **v20; // r12
  const wchar_t *v21; // r8
  __int64 v22; // r9
  wchar_t *v23; // rcx
  __int64 v24; // rax
  wchar_t *v25; // rdx
  void **v26; // [rsp+30h] [rbp-1C8h] BYREF
  __int128 v27; // [rsp+38h] [rbp-1C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-1B0h]
  const PROPVARIANT *v29; // [rsp+50h] [rbp-1A8h]
  const PROPVARIANT *v30; // [rsp+58h] [rbp-1A0h]
  _TopologyInfo ***v31; // [rsp+60h] [rbp-198h]
  _QWORD v32[32]; // [rsp+70h] [rbp-188h] BYREF
  wchar_t String[8]; // [rsp+170h] [rbp-88h] BYREF
  unsigned __int64 v34; // [rsp+180h] [rbp-78h]
  unsigned __int64 v35; // [rsp+188h] [rbp-70h]
  _OWORD v36[2]; // [rsp+190h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v29 = a4;
  v30 = a3;
  v31 = a1;
  v5 = 0;
  LODWORD(v26) = 0;
  if ( *(_WORD *)a2 != 4127 || !*(_DWORD *)(a2 + 8) )
  {
    return 0LL;
  }
  v27 = 0LL;
  v28 = 0LL;
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(a2 + 8) )
    {
      v8 = EndpointInfo::AddExtendedTopologyInfo(v31, (char ***)&v27, v30, v29);
      goto LABEL_8;
    }
    std::make_unique<_ConnectorInfo,,0>(&v26);
    v7 = v26;
    if ( !v26 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        210LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)0x8007000ELL);
      goto LABEL_7;
    }
    std::wstring::wstring((char **)v36, *(_WORD **)(*(_QWORD *)(a2 + 16) + 8LL * i));
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
      v32,
      v36);
    std::wstring::~wstring((void **)v36);
    *(_OWORD *)String = 0LL;
    v34 = 0LL;
    v35 = 7LL;
    String[0] = 0;
    v10 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            (__int64)v32,
            (void **)String);
    if ( (unsigned __int8)std::ios_base::operator!(v10 + *(int *)(*(_QWORD *)v10 + 4LL)) )
    {
      v11 = 219LL;
      goto LABEL_31;
    }
    std::wstring::operator=((char *)v7, (char *)String);
    v14 = (__m128i *)String;
    if ( v35 > 7 )
    {
      v14 = *(__m128i **)String;
    }
    v15 = std::_Traits_rfind<std::char_traits<unsigned short>>(v14, v34, v12, v13, 1uLL) + 1;
    memset(v36, 0, sizeof(v36));
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)String, v15);
    v16 = -1LL;
    if ( v34 - v15 != -1LL )
    {
      v16 = v34 - v15;
    }
    v17 = String;
    if ( v35 > 7 )
    {
      v17 = *(wchar_t **)String;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)v36, &v17[v15], v16);
    v5 |= 1u;
    std::wstring::operator=((_OWORD *)v7 + 2, (__int64)v36);
    std::wstring::~wstring((void **)v36);
    v18 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            (__int64)v32,
            (void **)String);
    if ( (unsigned __int8)std::ios_base::operator!(v18 + *(int *)(*(_QWORD *)v18 + 4LL)) )
    {
      v11 = 230LL;
      goto LABEL_31;
    }
    v19 = 0;
    v20 = (const wchar_t **)off_180194008;
    do
    {
      v21 = *v20;
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( v21[v22] );
      v23 = String;
      if ( v35 > 7 )
      {
        v23 = *(wchar_t **)String;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v23, v34, v21, v22) )
      {
        *((_DWORD *)v7 + 16) = v19;
      }
      ++v19;
      ++v20;
    }
    while ( v19 < 6 );
    v24 = std::getline<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
            (__int64)v32,
            (void **)String);
    if ( (unsigned __int8)std::ios_base::operator!(v24 + *(int *)(*(_QWORD *)v24 + 4LL)) )
    {
      break;
    }
    try
    {
      *((_DWORD *)v7 + 17) = std::stoul(String, v25);
    }
    catch ( std::exception )
    {
      v8 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        243LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
        (const char *)0x8000FFFFLL);
      std::wstring::~wstring((void **)String);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v32);
LABEL_7:
      std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v26);
LABEL_8:
      if ( (_QWORD)v27 )
      {
        std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((void ***)v27, *((void ****)&v27 + 1));
        std::_Deallocate<16>((void *)v27, (struct std::nothrow_t *)((v28 - v27) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      return v8;
    }
    std::vector<std::unique_ptr<_ConnectorInfo>>::push_back((void ****)&v27, &v26);
    std::wstring::~wstring((void **)String);
    std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v32);
    std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v26);
  }
  v11 = 241LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\constraintmodel\\lib\\ConstraintModelTypes.h",
    (const char *)0x80070057LL);
  std::wstring::~wstring((void **)String);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v32);
  std::unique_ptr<_ConnectorInfo>::~unique_ptr<_ConnectorInfo>(&v26);
  if ( (_QWORD)v27 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<_ConnectorInfo>>>((void ***)v27, *((void ****)&v27 + 1));
    std::_Deallocate<16>((void *)v27, (struct std::nothrow_t *)((v28 - v27) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  return 2147942487LL;
}
