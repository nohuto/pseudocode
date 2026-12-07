/*
 * XREFs of SetFirewallAuditMetadata
 * Callers:
 *     IndicateDropAudit
 *     WfpAleAuditEvent
 * Callees:
 *     WfpPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall SetFirewallAuditMetadata(__int64 a1, unsigned __int16 a2, void **a3, UNICODE_STRING *a4, _BYTE *a5)
{
  __int64 FilterById; // rbp
  __int64 v10; // rdx
  __int64 v11; // rdi
  const wchar_t *v12; // rdi
  int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  PVOID Pool2; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  char *v20; // rax
  int v21; // esi
  unsigned __int64 v22; // rdx
  signed __int64 v23; // rdi
  __int16 v24; // cx
  __int64 v26; // rax
  __int64 v27; // [rsp+30h] [rbp-38h] BYREF
  __int64 v28; // [rsp+70h] [rbp+8h] BYREF

  v28 = 0LL;
  FilterById = 0LL;
  v27 = 0LL;
  RtlInitUnicodeString(a4, L"Unknown");
  if ( !a1 )
  {
    goto LABEL_27;
  }
  FilterById = KfdFindFilterById(a2, a1, (__int64)&v28, (__int64)&v27);
  if ( FilterById )
  {
    goto LABEL_40;
  }
  v10 = v28;
  if ( !v28 )
  {
    goto LABEL_27;
  }
  v11 = *(_QWORD *)(v28 + 56);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v28 + 26) & 0x40) != 0 && *(_DWORD *)(v11 + 64) == 8 )
    {
      v26 = *(_QWORD *)(v11 + 72);
      v12 = *(const wchar_t **)(v26 + 8);
      v14 = *(_DWORD *)v26;
    }
    else
    {
      v12 = *(const wchar_t **)(v11 + 16);
      if ( v12 )
      {
        v13 = wcsnlen(v12, 0x100uLL);
        v10 = v28;
      }
      else
      {
        v13 = 0;
      }
      v14 = 2 * v13 + 2;
    }
    if ( v12 && v14 > 2 )
    {
      v15 = v14;
      v16 = 0LL;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v14, 'KelA');
      *a3 = Pool2;
      if ( !Pool2 )
      {
        v16 = WfpReportSysErrorAsNtStatus(v18, "ExAllocatePool2", -1073741801);
      }
      FilterById = v16;
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
        {
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
            "WfpPoolAllocNonPaged",
            v16);
        }
LABEL_40:
        if ( *a3 )
        {
          WfpPoolFree(a3);
          *a3 = 0LL;
        }
        goto LABEL_27;
      }
      v19 = v15 >> 1;
      v20 = (char *)*a3;
      if ( v19 )
      {
        v21 = 0;
        v22 = 2147483646 - v19;
        v23 = (char *)v12 - v20;
        while ( v22 + v19 )
        {
          v24 = *(_WORD *)&v20[v23];
          if ( !v24 )
          {
            break;
          }
          *(_WORD *)v20 = v24;
          v20 += 2;
          if ( !--v19 )
          {
            v20 -= 2;
            v21 = -2147483643;
            break;
          }
        }
        *(_WORD *)v20 = 0;
        if ( v21 >= 0 )
        {
          RtlInitUnicodeString(a4, (PCWSTR)*a3);
          v10 = v28;
          goto LABEL_25;
        }
      }
      else
      {
        v21 = -1073741811;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xDu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "RtlStringCbCopyW",
          v21);
      }
      FilterById = v21;
      goto LABEL_40;
    }
  }
LABEL_25:
  if ( v10 )
  {
    *a5 = *(_BYTE *)(v10 + 26) & 0x80;
  }
LABEL_27:
  if ( v27 )
  {
    KfdReleaseFilterContext();
  }
  return FilterById;
}
