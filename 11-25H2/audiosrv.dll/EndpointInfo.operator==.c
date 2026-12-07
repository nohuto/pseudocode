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
  __int64 v4; // rax
  __int64 v5; // rdx
  const wchar_t *v6; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 **v15; // rsi
  __int64 **v16; // rbp
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  const wchar_t *v21; // rax
  __int64 v22; // r9
  const wchar_t *v23; // r8
  __int64 v24; // rdx
  _WORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  _WORD *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 **v32; // rsi
  __int64 **v33; // rbp
  __int64 v34; // rbx
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rdx
  const wchar_t *v38; // rax
  __int64 v39; // r9
  const wchar_t *v40; // r8
  __int64 v41; // rdx
  _WORD *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  _WORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r8

  if ( *(_DWORD *)(a1 + 96) == *(_DWORD *)(a2 + 96) )
  {
    v4 = std::wstring::c_str(a2 + 64);
    v6 = (const wchar_t *)std::wstring::c_str(a1 + 64, v5, v4);
    if ( (unsigned int)SimpleWildcardStringCompare(v6, *(_QWORD *)(a1 + 80), v8, *(_QWORD *)(v7 + 80)) )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        if ( *(_QWORD *)(a2 + 16) )
        {
          v9 = std::wstring::c_str(a2);
          v10 = std::wstring::c_str(a1, v9);
          if ( !(unsigned int)_o__wcsicmp(v10, v11) )
          {
            return 1;
          }
        }
      }
      if ( *(_QWORD *)(a1 + 48) )
      {
        if ( *(_QWORD *)(a2 + 48) )
        {
          v12 = std::wstring::c_str(a2 + 32);
          v13 = std::wstring::c_str(a1 + 32, v12);
          if ( !(unsigned int)_o__wcsicmp(v13, v14) )
          {
            return 1;
          }
        }
      }
    }
  }
  v15 = *(__int64 ***)(a2 + 104);
  v16 = *(__int64 ***)(a2 + 112);
  while ( v15 != v16 )
  {
    v17 = **v15;
    v18 = (*v15)[1];
    while ( v17 != v18 )
    {
      if ( *(_DWORD *)(a1 + 96) == *(_DWORD *)(*(_QWORD *)v17 + 68LL) )
      {
        v19 = std::wstring::c_str(*(_QWORD *)v17 + 32LL);
        v21 = (const wchar_t *)std::wstring::c_str(a1 + 64, v20, v19);
        if ( (unsigned int)SimpleWildcardStringCompare(v21, *(_QWORD *)(a1 + 80), v23, *(_QWORD *)(v22 + 48)) )
        {
          v25 = (_WORD *)std::wstring::c_str(a1, v24, *v15 + 3);
          if ( EndpointInfo::IdInVariant(v26, v25, v27) )
          {
            return 1;
          }
          v29 = (_WORD *)std::wstring::c_str(a1 + 32, v28, *v15 + 6);
          if ( EndpointInfo::IdInVariant(v30, v29, v31) )
          {
            return 1;
          }
        }
      }
      v17 += 8LL;
    }
    ++v15;
  }
  v32 = *(__int64 ***)(a1 + 104);
  v33 = *(__int64 ***)(a1 + 112);
  while ( v32 != v33 )
  {
    v34 = **v32;
    v35 = (*v32)[1];
    while ( v34 != v35 )
    {
      if ( *(_DWORD *)(a2 + 96) == *(_DWORD *)(*(_QWORD *)v34 + 68LL) )
      {
        v36 = std::wstring::c_str(*(_QWORD *)v34 + 32LL);
        v38 = (const wchar_t *)std::wstring::c_str(a2 + 64, v37, v36);
        if ( (unsigned int)SimpleWildcardStringCompare(v38, *(_QWORD *)(a2 + 80), v40, *(_QWORD *)(v39 + 48)) )
        {
          v42 = (_WORD *)std::wstring::c_str(a2, v41, *v32 + 3);
          if ( EndpointInfo::IdInVariant(v43, v42, v44) )
          {
            return 1;
          }
          v46 = (_WORD *)std::wstring::c_str(a2 + 32, v45, *v32 + 6);
          if ( EndpointInfo::IdInVariant(v47, v46, v48) )
          {
            return 1;
          }
        }
      }
      v34 += 8LL;
    }
    ++v32;
  }
  return 0;
}
