/*
 * XREFs of ?Next@?$CComEnumImpl@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@V?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@6@@ATL@@UEAAJKPEAPEAUIConnectionPoint@@PEAK@Z
 * Callers:
 *     ?Next@?$CComEnum@UIEnumConnectionPoints@@$1?IID_IEnumConnectionPoints@@3U_GUID@@BPEAUIConnectionPoint@@V?$_CopyInterface@UIConnectionPoint@@@ATL@@VCComSingleThreadModel@6@@ATL@@UEAAJKPEAPEAUIConnectionPoint@@PEAK@Z
 * Callees:
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ
 *     ?copy@?$_CopyInterface@UIConnectionPoint@@@ATL@@SAJPEAPEAUIConnectionPoint@@0@Z
 */

__int64 __fastcall ATL::CComEnumImpl<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComEnum<IEnumConnectionPoints,&_GUID const IID_IEnumConnectionPoints,IConnectionPoint *,ATL::_CopyInterface<IConnectionPoint>,ATL::CComSingleThreadModel>>::Next(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        _DWORD *a4)
{
  __int64 *v5; // rsi
  __int64 v8; // rdi
  __int64 v9; // rdi
  BOOL v10; // r12d
  __int64 *i; // rbp
  int v12; // eax
  int v13; // r15d
  __int64 *v14; // rcx

  v5 = a3;
  if ( !a2 )
  {
    if ( !a3 )
    {
      if ( a4 )
      {
        *a4 = (__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 32)) >> 3;
        return 0LL;
      }
      return 2147500035LL;
    }
    goto LABEL_7;
  }
  if ( !a3 )
  {
    return 2147500035LL;
  }
  if ( a2 != 1 )
  {
LABEL_7:
    if ( a4 )
    {
      goto LABEL_8;
    }
    return 2147500035LL;
  }
LABEL_8:
  if ( !*(_QWORD *)(a1 + 16) )
  {
    return 2147500037LL;
  }
  v8 = *(_QWORD *)(a1 + 24);
  if ( !v8 || !*(_QWORD *)(a1 + 32) )
  {
    return 2147500037LL;
  }
  v9 = (v8 - *(_QWORD *)(a1 + 32)) >> 3;
  v10 = (unsigned int)v9 < a2;
  if ( (unsigned int)v9 > a2 )
  {
    LODWORD(v9) = a2;
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  for ( i = a3; ; ++i )
  {
    v12 = v9;
    LODWORD(v9) = v9 - 1;
    if ( !v12 )
    {
      return v10;
    }
    v13 = ATL::_CopyInterface<IConnectionPoint>::copy(i, *(__int64 **)(a1 + 32));
    if ( v13 < 0 )
    {
      break;
    }
    *(_QWORD *)(a1 + 32) += 8LL;
  }
  while ( v5 < i )
  {
    v14 = v5++;
    ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(v14);
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  return (unsigned int)v13;
}
