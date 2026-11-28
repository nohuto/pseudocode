/*
 * XREFs of EQoSProcessQoSPolicies @ 0x1402621D0
 * Callers:
 *     EQoSpReadAndEstablishPolicyTable @ 0x14026204C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013476C (McTemplateK0qq_EtwWriteTransfer.c)
 *     WPP_SF_ld @ 0x140173EB8 (WPP_SF_ld.c)
 *     WPP_SF_ldS @ 0x140173F10 (WPP_SF_ldS.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     EQoSpCleanupScratchTable @ 0x1402560C0 (EQoSpCleanupScratchTable.c)
 *     EQoSOpenOnePolicyKey @ 0x140257614 (EQoSOpenOnePolicyKey.c)
 *     EQoSpBuildFinalTables @ 0x1402591B8 (EQoSpBuildFinalTables.c)
 *     EQoSpProcessOnePolicy @ 0x14025B62C (EQoSpProcessOnePolicy.c)
 */

__int64 __fastcall EQoSProcessQoSPolicies(HANDLE KeyHandle, void *a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  BOOL v7; // esi
  ULONG v8; // edi
  __int64 Pool2; // r13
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
  Pool2 = ExAllocatePool2(64LL, 4114LL, 1934643525LL);
  if ( Pool2 )
  {
    while ( 1 )
    {
      memset((void *)Pool2, 0, 0x1012uLL);
      ResultLength = 0;
      v11 = ZwEnumerateKey(KeyHandle, v8, KeyBasicInformation, (PVOID)Pool2, 0x1010u, &ResultLength);
      v10 = v11;
      if ( v11 == -2147483622 )
        goto LABEL_37;
      if ( v11 == -2147483643 || v11 == -1073741789 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Length) = v8;
          WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x56u, v12, v7, Length);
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
        goto LABEL_38;
      v13 = *(_WORD *)(Pool2 + 12);
      if ( (v13 & 0xFFFEu) > 0x1000 )
        goto LABEL_30;
      *(_WORD *)(Pool2 + 16 + 2 * ((unsigned __int64)*(unsigned __int16 *)(Pool2 + 12) >> 1)) = 0;
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Length) = v8;
          WPP_SF_ld(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x57u, v12, v7, Length);
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          v16 = (const EVENT_DESCRIPTOR *)&PolicyKeynameSizeZeroError;
          goto LABEL_29;
        }
        goto LABEL_30;
      }
      Handle = 0LL;
      v10 = EQoSOpenOnePolicyKey(&Handle, KeyHandle, (const WCHAR *)(Pool2 + 16));
      if ( v10 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x58u, v14, v7, v10, (const wchar_t *)(Pool2 + 16));
        }
        if ( (Microsoft_Windows_EQoSEnableBits & 8) != 0 )
        {
          LODWORD(Length) = v8;
          McTemplateK0qq_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &OpeningPolicySubkeyError, 0LL, v7, Length);
        }
        goto LABEL_38;
      }
      v10 = EQoSpProcessOnePolicy((const WCHAR *)Handle, (const wchar_t *)(Pool2 + 16), v13, v7, a3, a4, v21);
      ZwClose(Handle);
      if ( v10 < 0 )
        break;
      ++v8;
    }
    if ( v10 == -1073741756 )
    {
LABEL_37:
      v10 = EQoSpBuildFinalTables(a2, (_QWORD **)v21, a5, a6);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_ldS(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x59u, v15, v7, v10, (const wchar_t *)(Pool2 + 16));
    }
  }
  else
  {
    v10 = -1073741801;
  }
LABEL_38:
  EQoSpCleanupScratchTable((_QWORD **)v21);
  if ( Pool2 )
    ExFreePoolWithTag((PVOID)Pool2, 0x73505145u);
  return (unsigned int)v10;
}
