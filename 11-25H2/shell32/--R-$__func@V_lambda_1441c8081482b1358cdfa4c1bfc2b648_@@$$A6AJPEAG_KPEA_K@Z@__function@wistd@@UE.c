/*
 * XREFs of ??R?$__func@V_lambda_1441c8081482b1358cdfa4c1bfc2b648_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800FDF60
 * Callers:
 *     ??$Append@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAE@@PathAlloc@@YAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180064E6C (--$Append@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800650A0 (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ @ 0x180065A78 (-_WalkCurrentFolder@CShellTreeWalker@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_1441c8081482b1358cdfa4c1bfc2b648_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        size_t *a3,
        size_t **a4)
{
  WCHAR *v4; // rsi
  size_t v6; // r10
  _WORD *v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // ebx
  __int64 v10; // r11
  __int64 v11; // rdi
  _WORD *v12; // rcx
  __int64 v13; // r8
  size_t v14; // rax
  size_t v15; // r8
  __int64 v16; // r11
  WCHAR *v17; // rcx
  WCHAR v18; // ax
  WCHAR *v19; // rax
  HRESULT v20; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *a2;
  v6 = *a3;
  v7 = **(_WORD ***)(a1 + 8);
  if ( !v7 )
  {
    v9 = -2147024809;
LABEL_30:
    v21 = 19LL;
    goto LABEL_25;
  }
  v8 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v8;
  }
  while ( v8 );
  v9 = v8 == 0 ? 0x80070057 : 0;
  v10 = (0x7FFFFFFF - v8) & -(__int64)(v8 != 0);
  if ( !v8 )
    goto LABEL_30;
  v11 = 0LL;
  v12 = **(_WORD ***)(a1 + 16);
  if ( v12 )
  {
    v13 = 0x7FFFFFFFLL;
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v13;
    }
    while ( v13 );
    v9 = v13 == 0 ? 0x80070057 : 0;
    v11 = (0x7FFFFFFF - v13) & -(__int64)(v13 != 0);
    if ( !v13 )
    {
      v21 = 24LL;
      goto LABEL_25;
    }
  }
  v14 = v10 + v11 + 10;
  **a4 = v14;
  if ( v6 >= v14 )
  {
    if ( v6 - 1 > 0x7FFFFFFE )
    {
      v9 = -2147024809;
      if ( v6 )
        *v4 = 0;
    }
    else
    {
      v15 = v6;
      v16 = **(_QWORD **)(a1 + 8) - (_QWORD)v4;
      v17 = v4;
      do
      {
        if ( !(2147483646 - v6 + v15) )
          break;
        v18 = *(WCHAR *)((char *)v17 + v16);
        if ( !v18 )
          break;
        *v17++ = v18;
        --v15;
      }
      while ( v15 );
      v19 = v17 - 1;
      if ( v15 )
        v19 = v17;
      *v19 = 0;
      v9 = v15 == 0 ? 0x8007007A : 0;
      if ( v15 )
      {
        v20 = PathCchAppendEx(v4, v6, **(PCWSTR **)(a1 + 16), 1u);
        v9 = v20;
        if ( v20 >= 0 )
          return 0;
        v22 = (unsigned int)v20;
        v21 = 35LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"onecore\\internal\\base\\inc\\LongPathHelpers.h",
          (const char *)v22);
        return v9;
      }
    }
    v21 = 34LL;
LABEL_25:
    v22 = v9;
    goto LABEL_26;
  }
  return 0;
}
