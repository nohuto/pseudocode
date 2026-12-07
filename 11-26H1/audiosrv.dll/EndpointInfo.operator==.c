/*
 * XREFs of ??8EndpointInfo@@QEBA_NAEBV0@@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?CompareElements@ResourceConsumerTraits@@SA_NAEBQEAVResourceConsumer@@0@Z
 *     ?GetEndpointStatus@CConstraintModelResourceManager@@AEAAXPEBVEndpointInfo@@PEAHPEAK@Z
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJAEAVEndpointInfo@@KW4AUDIO_DIRECTION@@HK@Z
 *     ?ResourceConstraintsApply@CConstraintModel@@QEAA_NPEAUIMMDevice@@@Z
 *     ?RevokeEndpointResources@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@@Z
 *     ?RevokeEndpointResourcesInGroup@CConstraintModelResourceManager@@AEAAJPEAVEndpointInfo@@H@Z
 * Callees:
 *     ?IdInVariant@EndpointInfo@@QEBA_NPEBGAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 *     ?SimpleWildcardStringCompare@@YAHQEBG_K01@Z
 */

char __fastcall EndpointInfo::operator==(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  __int64 ***v10; // rsi
  __int64 ***v11; // r15
  __int64 *v12; // r14
  __int64 *v13; // rbp
  __int64 v14; // rcx
  const wchar_t *v15; // r8
  size_t v16; // r9
  const wchar_t *v17; // rcx
  __int64 v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // rcx
  _WORD *v21; // rdx
  __int64 ***v22; // rsi
  __int64 ***v23; // r14
  __int64 *v24; // rbx
  __int64 *v25; // rbp
  __int64 v26; // rcx
  const wchar_t *v27; // r8
  size_t v28; // r9
  const wchar_t *v29; // rcx
  __int64 v30; // rcx
  _WORD *v31; // rdx
  __int64 v32; // rcx
  _WORD *v33; // rdx

  if ( *(_DWORD *)(a1 + 96) == *(_DWORD *)(a2 + 96) )
  {
    v4 = (const wchar_t *)(a2 + 64);
    if ( *(_QWORD *)(a2 + 88) > 7uLL )
    {
      v4 = *(const wchar_t **)v4;
    }
    v5 = a1 + 64;
    if ( *(_QWORD *)(v5 + 24) > 7uLL )
    {
      v5 = *(_QWORD *)v5;
    }
    if ( (unsigned int)SimpleWildcardStringCompare((const wchar_t *)v5, *(_QWORD *)(a1 + 80), v4, *(_QWORD *)(a2 + 80)) )
    {
      if ( *(_QWORD *)(a1 + 16) && *(_QWORD *)(a2 + 16) )
      {
        v6 = a2;
        if ( *(_QWORD *)(a2 + 24) > 7uLL )
        {
          v6 = *(_QWORD *)a2;
        }
        v7 = a1;
        if ( *(_QWORD *)(a1 + 24) > 7uLL )
        {
          v7 = *(_QWORD *)a1;
        }
        if ( !(unsigned int)_o__wcsicmp(v7, v6) )
        {
          return 1;
        }
      }
      if ( *(_QWORD *)(a1 + 48) && *(_QWORD *)(a2 + 48) )
      {
        v8 = (_QWORD *)(a2 + 32);
        if ( *(_QWORD *)(a2 + 56) > 7uLL )
        {
          v8 = (_QWORD *)*v8;
        }
        v9 = (_QWORD *)(a1 + 32);
        if ( *(_QWORD *)(a1 + 56) > 7uLL )
        {
          v9 = (_QWORD *)*v9;
        }
        if ( !(unsigned int)_o__wcsicmp((__int64)v9, (__int64)v8) )
        {
          return 1;
        }
      }
    }
  }
  v10 = *(__int64 ****)(a2 + 104);
  v11 = *(__int64 ****)(a2 + 112);
  while ( v10 != v11 )
  {
    v12 = **v10;
    v13 = (*v10)[1];
    while ( v12 != v13 )
    {
      v14 = *v12;
      if ( *(_DWORD *)(a1 + 96) == *(_DWORD *)(*v12 + 68) )
      {
        v15 = (const wchar_t *)(v14 + 32);
        v16 = *(_QWORD *)(v14 + 48);
        if ( *(_QWORD *)(v14 + 56) > 7uLL )
        {
          v15 = *(const wchar_t **)v15;
        }
        v17 = (const wchar_t *)(a1 + 64);
        if ( *(_QWORD *)(a1 + 88) > 7uLL )
        {
          v17 = *(const wchar_t **)v17;
        }
        if ( (unsigned int)SimpleWildcardStringCompare(v17, *(_QWORD *)(a1 + 80), v15, v16) )
        {
          v19 = (_WORD *)a1;
          if ( *(_QWORD *)(a1 + 24) > 7uLL )
          {
            v19 = *(_WORD **)a1;
          }
          if ( EndpointInfo::IdInVariant(v18, v19, (__int64)(*v10 + 3)) )
          {
            return 1;
          }
          v21 = (_WORD *)(a1 + 32);
          if ( *(_QWORD *)(a1 + 56) > 7uLL )
          {
            v21 = *(_WORD **)v21;
          }
          if ( EndpointInfo::IdInVariant(v20, v21, (__int64)(*v10 + 6)) )
          {
            return 1;
          }
        }
      }
      ++v12;
    }
    ++v10;
  }
  v22 = *(__int64 ****)(a1 + 104);
  v23 = *(__int64 ****)(a1 + 112);
  while ( v22 != v23 )
  {
    v24 = **v22;
    v25 = (*v22)[1];
    while ( v24 != v25 )
    {
      v26 = *v24;
      if ( *(_DWORD *)(a2 + 96) == *(_DWORD *)(*v24 + 68) )
      {
        v27 = (const wchar_t *)(v26 + 32);
        v28 = *(_QWORD *)(v26 + 48);
        if ( *(_QWORD *)(v26 + 56) > 7uLL )
        {
          v27 = *(const wchar_t **)v27;
        }
        v29 = (const wchar_t *)(a2 + 64);
        if ( *(_QWORD *)(a2 + 88) > 7uLL )
        {
          v29 = *(const wchar_t **)v29;
        }
        if ( (unsigned int)SimpleWildcardStringCompare(v29, *(_QWORD *)(a2 + 80), v27, v28) )
        {
          v31 = (_WORD *)a2;
          if ( *(_QWORD *)(a2 + 24) > 7uLL )
          {
            v31 = *(_WORD **)a2;
          }
          if ( EndpointInfo::IdInVariant(v30, v31, (__int64)(*v22 + 3)) )
          {
            return 1;
          }
          v33 = (_WORD *)(a2 + 32);
          if ( *(_QWORD *)(a2 + 56) > 7uLL )
          {
            v33 = *(_WORD **)v33;
          }
          if ( EndpointInfo::IdInVariant(v32, v33, (__int64)(*v22 + 6)) )
          {
            return 1;
          }
        }
      }
      ++v24;
    }
    ++v22;
  }
  return 0;
}
