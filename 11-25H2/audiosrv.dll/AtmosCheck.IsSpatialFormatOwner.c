/*
 * XREFs of ?IsSpatialFormatOwner@AtmosCheck@@QEAAJAEBU_GUID@@PEBGPEA_N@Z
 * Callers:
 *     ?IsSpatialFormatOwner@CPolicyConfig@@UEAAHU_GUID@@PEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_482243896@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall AtmosCheck::IsSpatialFormatOwner(
        AtmosCheck *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rdx
  char *v11; // rbx
  char *v12; // rbp
  const OLECHAR *v13; // rcx
  HRESULT v14; // eax
  unsigned __int32 v15; // edi
  _RTL_CRITICAL_SECTION *v16; // rsi
  LPCWCH *v17; // rdi
  LPCWCH *v18; // rbx
  LPCWCH *v19; // rdi
  LPCWCH *v20; // rbx
  CLSID pclsid; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a4 = 0;
  if ( !a3 )
  {
    v8 = -2147024809;
    v9 = 967LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)v8);
    return v8;
  }
  if ( !*((_BYTE *)this + 96) )
  {
    v8 = -2147418113;
    v9 = 968LL;
    goto LABEL_3;
  }
  v11 = (char *)this + 304;
  v12 = (char *)this + 808;
  while ( 1 )
  {
    if ( v11 == v12 )
    {
      return 0LL;
    }
    v13 = (const OLECHAR *)*((_QWORD *)v11 + 3);
    pclsid = 0LL;
    v14 = CLSIDFromString(v13, &pclsid);
    v15 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    if ( *(_QWORD *)&pclsid.Data1 == *(_QWORD *)&a2->Data1 && *(_QWORD *)pclsid.Data4 == *(_QWORD *)a2->Data4 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_482243896>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_482243896>::GetImpl'::`2'::impl) )
      {
        v16 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
        EnterCriticalSection(v16);
        v17 = (LPCWCH *)*((_QWORD *)v11 + 6);
        v18 = (LPCWCH *)*((_QWORD *)v11 + 7);
        if ( v17 != v18 )
        {
          while ( !*v17 || CompareStringOrdinal(*v17, -1, a3, -1, 1) != 2 )
          {
            v17 += 2;
            if ( v17 == v18 )
            {
              goto LABEL_20;
            }
          }
          *a4 = 1;
        }
LABEL_20:
        if ( v16 )
        {
          LeaveCriticalSection(v16);
        }
      }
      else
      {
        v19 = (LPCWCH *)*((_QWORD *)v11 + 6);
        v20 = (LPCWCH *)*((_QWORD *)v11 + 7);
        if ( v19 != v20 )
        {
          while ( !*v19 || CompareStringOrdinal(*v19, -1, a3, -1, 1) != 2 )
          {
            v19 += 2;
            if ( v19 == v20 )
            {
              return 0LL;
            }
          }
          *a4 = 1;
        }
      }
      return 0LL;
    }
    v11 += 72;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    973LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)(unsigned int)v14);
  return v15;
}
