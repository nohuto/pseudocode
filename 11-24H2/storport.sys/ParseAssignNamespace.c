/*
 * XREFs of ParseAssignNamespace
 * Callers:
 *     <none>
 * Callees:
 *     GetTokenData
 *     memmove
 *     TcglibEalLogError
 *     TcglibReverseBytes
 *     WPP_SF_d
 *     WPP_SF_DD
 */

__int64 __fastcall ParseAssignNamespace(int **a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int *v5; // rbx
  unsigned int v6; // edi
  __int64 v9; // rbx
  int v10; // r9d
  __int64 v11; // rcx
  const void *TokenData; // rax
  size_t v13; // r8
  const char *v14; // rdx
  char v15; // r8
  int v16; // r9d
  __int64 v18; // [rsp+20h] [rbp-18h]

  v5 = (unsigned int *)(a3 + 12);
  v6 = 0;
  if ( *(_QWORD *)(a3 + 8) != 0x200000005LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids,
        *(_DWORD *)(a3 + 8),
        *v5);
    }
    v14 = "ErrInvalidAssignNamespaceResult";
    v15 = 1;
    v16 = *(_DWORD *)(a3 + 8);
    v18 = *v5;
    goto LABEL_13;
  }
  v9 = *(_QWORD *)(a3 + 16);
  v10 = *(_DWORD *)(v9 + 8);
  if ( v10 != 15 || *(_DWORD *)(v9 + 12) != 8 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids, v10);
    }
    v14 = "ErrInvalidBandMetadata";
    v18 = 0LL;
    v15 = 2;
    v16 = *(_DWORD *)(v9 + 8);
LABEL_13:
    v6 = -1073741435;
    TcglibEalLogError(*a1, v14, v15, v16, v18, 0LL);
    return v6;
  }
  v11 = *(_QWORD *)(a3 + 16);
  *a4 = 0LL;
  TokenData = (const void *)GetTokenData(v11, a2, *(unsigned int *)(v9 + 12));
  memmove(a4, TokenData, v13);
  TcglibReverseBytes((char *)a4, 8u);
  return v6;
}
