/*
 * XREFs of EQoSProcessQoSPolicies
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable
 * Callees:
 *     EQoSOpenOnePolicyKey
 *     EQoSpBuildFinalTables
 *     EQoSpCleanupScratchTable
 *     EQoSpProcessOnePolicy
 *     McTemplateK0qq_EtwWriteTransfer
 *     memset
 *     WPP_SF_ld
 *     WPP_SF_ldS
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  BOOL v7; // esi
  ULONG v8; // edi
  WCHAR *Pool2; // r13
  int v10; // ebx
  NTSTATUS v11; // eax
  __int64 v12; // r8
  __int16 v13; // r15
  __int64 v14; // r8
  __int64 v15; // r8
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 Length; // [rsp+20h] [rbp-60h]
  ULONG ResultLength; // [rsp+40h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-38h] BYREF
  void *v21[3]; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v22[3]; // [rsp+68h] [rbp-18h] BYREF

  v21[1] = v21;
  Handle = 0LL;
  v21[0] = v21;
  ResultLength = 0;
  v22[1] = v22;
  v21[2] = 0LL;
  v22[0] = v22;
  v7 = a2 == 0LL;
  v8 = 0;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1012uLL, 'sPQE');
  if ( Pool2 )
  {
    while ( 1 )
    {
      memset(Pool2, 0, 0x1012uLL);
      ResultLength = 0;
      v11 = ZwEnumerateKey(KeyHandle, v8, KeyBasicInformation, Pool2, 0x1010u, &ResultLength);
      v10 = v11;
      if ( v11 == STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_37;
      }
      if ( v11 == STATUS_BUFFER_OVERFLOW || v11 == STATUS_BUFFER_TOO_SMALL )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Length) = v8;
          WPP_SF_ld(WPP_GLOBAL_Control->Logger, 0x56u, v12, v7, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v16 = (const EVENT_DESCRIPTOR *)&PolicyKeynameTooLongError;
LABEL_29:
          LODWORD(Length) = v8;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, v16, 0LL, v7, Length);
        }
LABEL_30:
        v10 = -1073741492;
        goto LABEL_38;
      }
      if ( v11 < 0 )
      {
        goto LABEL_38;
      }
      v13 = Pool2[6];
      if ( (v13 & 0xFFFEu) > 0x1000 )
      {
        goto LABEL_30;
      }
      Pool2[((unsigned __int64)Pool2[6] >> 1) + 8] = 0;
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          LODWORD(Length) = v8;
          WPP_SF_ld(WPP_GLOBAL_Control->Logger, 0x57u, v12, v7, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v16 = (const EVENT_DESCRIPTOR *)&PolicyKeynameSizeZeroError;
          goto LABEL_29;
        }
        goto LABEL_30;
      }
      Handle = 0LL;
      v10 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, Pool2 + 8);
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_ldS(WPP_GLOBAL_Control->Logger, 0x58u, v14, v7, v10, Pool2 + 8);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          LODWORD(Length) = v8;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &OpeningPolicySubkeyError, 0LL, v7, Length);
        }
        goto LABEL_38;
      }
      v10 = EQoSpProcessOnePolicy((const WCHAR *)Handle, Pool2 + 8, v13, v7, a3, a4, v21);
      ZwClose(Handle);
      if ( v10 < 0 )
      {
        break;
      }
      ++v8;
    }
    if ( v10 == -1073741756 )
    {
LABEL_37:
      v10 = EQoSpBuildFinalTables(a2, v21, a5, a6);
    }
    else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && WPP_GLOBAL_Control->Level >= 3u
           && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_ldS(WPP_GLOBAL_Control->Logger, 0x59u, v15, v7, v10, Pool2 + 8);
    }
  }
  else
  {
    v10 = -1073741801;
  }
LABEL_38:
  EQoSpCleanupScratchTable((_QWORD **)v21);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'sPQE');
  }
  return (unsigned int)v10;
}
