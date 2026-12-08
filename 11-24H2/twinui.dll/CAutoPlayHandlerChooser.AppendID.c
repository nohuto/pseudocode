/*
 * XREFs of ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CAutoPlayHandlerChooser::AppendID(
        CAutoPlayHandlerChooser *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 *v5; // rsi
  __int64 v6; // rcx
  int v7; // edi
  LPVOID *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  struct _TOKEN_SECURITY_ATTRIBUTE_V1 *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  unsigned __int16 v22; // ax
  __int64 Descendent; // rax
  _DWORD *Children; // rax
  int v25; // ecx
  __int64 *v26; // rax
  unsigned __int16 *v27; // rcx
  __int64 v29; // [rsp+20h] [rbp-40h]
  int v30; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v31; // [rsp+30h] [rbp-30h] BYREF
  WCHAR v32[12]; // [rsp+38h] [rbp-28h] BYREF

  v31 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)_o__ultow_s(a3, (__int64)v32, 11LL, 10LL, v29) )
  {
    v7 = -2147467259;
    goto LABEL_36;
  }
  v8 = (LPVOID *)((char *)this + 264);
  v9 = *((_QWORD *)this + 33);
  if ( v9 )
  {
    v15 = -1LL;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(v9 + 2 * v16) );
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v32[v17] );
    v18 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v16 + v17 + 2);
    if ( a2 )
    {
      do
      {
        ++v15;
      }
      while ( a2[v15] );
      v18 = (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)((char *)v18 + v15 + 1);
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v16, v17, &pszDefault, v18, v30, &v31);
    if ( v7 >= 0 )
    {
      v5 = v31;
      if ( a2 )
      {
        v7 = StringCchPrintfW(v31, (__int64)v18, L"%s;%s", *v8, a2);
        if ( v7 < 0 )
        {
          goto LABEL_36;
        }
        CoTaskMemFree(*v8);
        v7 = _AllocString<CTCoAllocPolicy>(v20, v19, v5, (HSTRING_HEADER *)this + 11);
        if ( v7 < 0 )
        {
          goto LABEL_36;
        }
      }
      v13 = (__int64)v18;
      goto LABEL_24;
    }
LABEL_35:
    v5 = v31;
    goto LABEL_36;
  }
  if ( a2 )
  {
    v7 = _AllocString<CTCoAllocPolicy>(v6, 0LL, a2, (HSTRING_HEADER *)this + 11);
    if ( v7 < 0 )
    {
      goto LABEL_36;
    }
    v10 = -1LL;
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( *((_WORD *)*v8 + v11) );
    do
    {
      ++v10;
    }
    while ( v32[v10] );
    v12 = v11 + v10;
    v7 = _AllocStringWorker<CTCoAllocPolicy>(
           v11,
           (__int64)v32,
           &pszDefault,
           (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v11 + v10 + 2),
           v30,
           &v31);
    if ( v7 >= 0 )
    {
      v13 = v12 + 2;
      v5 = v31;
LABEL_24:
      v14 = StringCchPrintfW(v5, v13, L"%s;%s", *v8, v32);
      goto LABEL_25;
    }
    goto LABEL_35;
  }
  v14 = _AllocString<CTCoAllocPolicy>(v6, 0LL, v32, (HSTRING_HEADER *)&v31);
  v5 = v31;
LABEL_25:
  v7 = v14;
  if ( v14 >= 0 )
  {
    v21 = *((_QWORD *)this + 29);
    v22 = StrToID((__int64)L"eList");
    Descendent = DirectUI::Element::FindDescendent(v21, v22);
    if ( Descendent )
    {
      v31 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v31);
      if ( Children )
      {
        v25 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v26 = (__int64 *)(Children + 2);
          if ( (v25 & 0x10000000) != 0 )
          {
            v26 = (__int64 *)*v26;
          }
          if ( *v26 )
          {
            v7 = DirectUI::Element::SetID(*v26, (__int64)v5);
          }
        }
      }
      v27 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        DirectUI::Value::Release((__int64)v27);
      }
    }
  }
LABEL_36:
  CoTaskMemFree(v5);
  return (unsigned int)v7;
}
