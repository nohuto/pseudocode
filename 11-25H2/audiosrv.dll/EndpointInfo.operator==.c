/*
 * XREFs of ??8EndpointInfo@@QEBA_NAEBV0@@Z
 * Callers:
 *     ??8StreamResourceConsumer@@QEAA_NAEBV0@@Z
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVEndpointInfo@@PEAHPEAK@Z
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
 *     ?ResourceConstraintsApply@CConstraintModel@@QEAA_NPEAUIMMDevice@@@Z
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?IdInVariant@EndpointInfo@@QEBA_NPEBGAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?SimpleWildcardStringCompare@@YAHQEBG_K01@Z
 */

char __fastcall EndpointInfo::operator==(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // rax
  __int64 v5; // rdx
  const wchar_t *v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 **v11; // rsi
  __int64 **v12; // rbp
  __int64 v13; // r14
  __int64 v14; // r15
  const wchar_t *v15; // rax
  __int64 v16; // r9
  const wchar_t *v17; // r8
  _WORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  _WORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 **v24; // rsi
  __int64 **v25; // rbp
  __int64 v26; // rbx
  __int64 v27; // r14
  const wchar_t *v28; // rax
  __int64 v29; // r9
  const wchar_t *v30; // r8
  _WORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  _WORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8

  if ( *(_DWORD *)(a1 + 96) == *(_DWORD *)(a2 + 96) )
  {
    std::wstring::c_str(a2 + 64);
    v4 = (const wchar_t *)std::wstring::c_str(a1 + 64);
    if ( (unsigned int)SimpleWildcardStringCompare(v4, *(_QWORD *)(a1 + 80), v6, *(_QWORD *)(v5 + 80)) )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_QWORD *)(a2 + 16) )
        {
          std::wstring::c_str(a2);
          v7 = std::wstring::c_str(a1);
          if ( !(unsigned int)_o__wcsicmp(v7, v8) )
          {
            return 1;
          }
        }
      }
      if ( *(_QWORD *)(a1 + 48) )
      {
        if ( *(_QWORD *)(a2 + 48) )
        {
          std::wstring::c_str(a2 + 32);
          v9 = std::wstring::c_str(a1 + 32);
          if ( !(unsigned int)_o__wcsicmp(v9, v10) )
          {
            return 1;
          }
        }
      }
    }
  }
  v11 = *(__int64 ***)(a2 + 104);
  v12 = *(__int64 ***)(a2 + 112);
  while ( v11 != v12 )
  {
    v13 = **v11;
    v14 = (*v11)[1];
    while ( v13 != v14 )
    {
      if ( *(_DWORD *)(a1 + 96) == *(_DWORD *)(*(_QWORD *)v13 + 68LL) )
      {
        std::wstring::c_str(*(_QWORD *)v13 + 32LL);
        v15 = (const wchar_t *)std::wstring::c_str(a1 + 64);
        if ( (unsigned int)SimpleWildcardStringCompare(v15, *(_QWORD *)(a1 + 80), v17, *(_QWORD *)(v16 + 48)) )
        {
          v18 = (_WORD *)std::wstring::c_str(a1);
          if ( EndpointInfo::IdInVariant(v19, v18, v20) )
          {
            return 1;
          }
          v21 = (_WORD *)std::wstring::c_str(a1 + 32);
          if ( EndpointInfo::IdInVariant(v22, v21, v23) )
          {
            return 1;
          }
        }
      }
      v13 += 8LL;
    }
    ++v11;
  }
  v24 = *(__int64 ***)(a1 + 104);
  v25 = *(__int64 ***)(a1 + 112);
  while ( v24 != v25 )
  {
    v26 = **v24;
    v27 = (*v24)[1];
    while ( v26 != v27 )
    {
      if ( *(_DWORD *)(a2 + 96) == *(_DWORD *)(*(_QWORD *)v26 + 68LL) )
      {
        std::wstring::c_str(*(_QWORD *)v26 + 32LL);
        v28 = (const wchar_t *)std::wstring::c_str(a2 + 64);
        if ( (unsigned int)SimpleWildcardStringCompare(v28, *(_QWORD *)(a2 + 80), v30, *(_QWORD *)(v29 + 48)) )
        {
          v31 = (_WORD *)std::wstring::c_str(a2);
          if ( EndpointInfo::IdInVariant(v32, v31, v33) )
          {
            return 1;
          }
          v34 = (_WORD *)std::wstring::c_str(a2 + 32);
          if ( EndpointInfo::IdInVariant(v35, v34, v36) )
          {
            return 1;
          }
        }
      }
      v26 += 8LL;
    }
    ++v24;
  }
  return 0;
}
