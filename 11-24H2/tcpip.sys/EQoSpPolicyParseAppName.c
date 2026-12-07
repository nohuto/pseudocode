/*
 * XREFs of EQoSpPolicyParseAppName
 * Callers:
 *     EQoSpRegistryQueryRoutine
 *     EQoSpRegistryQueryRoutineV2
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     EQoSpPolicyLookupTranslationTable
 *     memset
 *     WPP_SF_lS
 *     WPP_SF_lSl
 */

__int64 __fastcall EQoSpPolicyParseAppName(char a1, __int64 a2, WCHAR *a3, unsigned int a4)
{
  unsigned int v4; // edi
  WCHAR *v5; // rsi
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 result; // rax
  __int64 v10; // rbp
  __int64 v11; // rax
  __int64 i; // rcx
  char *v13; // rax
  __int64 v14; // r8
  PVOID v15; // rax
  __int64 v16; // r8
  NTSTATUS v17; // edi
  __int64 v18; // r8
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-28h] BYREF

  v4 = a4;
  v5 = a3;
  SourceString = 0LL;
  if ( a4 > 0x1002 || (a4 & 1) != 0 || a4 < 4 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 14;
    goto LABEL_52;
  }
  if ( a3[((unsigned __int64)a4 >> 1) - 1] )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 15;
LABEL_52:
    WPP_SF_lS(v7->Logger, v8, (__int64)a3, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
    return 3221225485LL;
  }
  if ( a1 && *a3 == 42 )
  {
    if ( a4 != 4 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        return 3221225485LL;
      }
      v8 = 16;
      goto LABEL_52;
    }
    *(_OWORD *)(a2 + 104) = 0LL;
    return 0LL;
  }
  else
  {
    v10 = -1LL;
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a3[v11] );
    for ( i = (int)v11 - 1; i >= 0; --i )
    {
      if ( a3[i] == 92 )
      {
        v13 = EQoSpPolicyLookupTranslationTable(
                *(unsigned int **)(a2 + 120),
                *(_DWORD *)(a2 + 96),
                *(const WCHAR **)(a2 + 24));
        v5 = (WCHAR *)v13;
        if ( !v13 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x11u, v14, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
          }
          return 3221225721LL;
        }
        do
        {
          ++v10;
        }
        while ( *(_WORD *)&v13[2 * v10] );
        v4 = 2 * v10 + 2;
        if ( v4 > 0xFFFF )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_lSl(
              WPP_GLOBAL_Control->Logger,
              0x12u,
              v14,
              *(_DWORD *)(a2 + 16),
              *(const wchar_t **)(a2 + 24),
              2 * v10 + 2,
              *(_QWORD *)&SourceString.Length,
              SourceString.Buffer);
          }
          return 3221225485LL;
        }
        break;
      }
    }
    v15 = EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, v4, 0x73505145u);
    *(_QWORD *)(a2 + 112) = v15;
    if ( v15 )
    {
      memset(v15, 0, v4);
      *(_WORD *)(a2 + 106) = v4;
      *(_WORD *)(a2 + 104) = 0;
      SourceString.Length = v4 - 2;
      SourceString.Buffer = v5;
      SourceString.MaximumLength = v4;
      v17 = RtlDowncaseUnicodeString((PUNICODE_STRING)(a2 + 104), &SourceString, 0);
      if ( v17 >= 0 )
      {
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        WPP_SF_lSl(WPP_GLOBAL_Control->Logger, 0x14u, v18, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24), v17);
      }
      ExFreePoolWithTag(*(PVOID *)(a2 + 112), 'sPQE');
      result = (unsigned int)v17;
      *(_OWORD *)(a2 + 104) = 0LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        WPP_SF_lS(WPP_GLOBAL_Control->Logger, 0x13u, v16, *(_DWORD *)(a2 + 16), *(const wchar_t **)(a2 + 24));
      }
      result = 3221225495LL;
      *(_OWORD *)(a2 + 104) = 0LL;
    }
  }
  return result;
}
