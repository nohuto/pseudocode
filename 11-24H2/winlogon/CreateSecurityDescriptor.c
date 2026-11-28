/*
 * XREFs of CreateSecurityDescriptor @ 0x14000ECC0
 * Callers:
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14000C934 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14000CAD8 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14000D4F0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14000DCC0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14000E280 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     SetUserDesktopSecurity @ 0x140042790 (SetUserDesktopSecurity.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14006F718 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

void *__fastcall CreateSecurityDescriptor(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  NTSTATUS v3; // r14d
  void *v4; // rsi
  ACL *v5; // r15
  __int64 v6; // r13
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // r12
  int v9; // r13d
  unsigned int i; // r14d
  HANDLE v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rdi
  ULONG v14; // r13d
  HANDLE v15; // rax
  ACL *v16; // rax
  unsigned int j; // edi
  HANDLE v18; // rax
  void *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  void **v23; // rbx
  void *v24; // rdi
  HANDLE v25; // rax
  HANDLE v26; // rax
  ULONG v27; // eax
  void *v28; // [rsp+38h] [rbp-70h] BYREF
  ACL *v29; // [rsp+40h] [rbp-68h] BYREF
  int v30; // [rsp+48h] [rbp-60h]
  int v31; // [rsp+4Ch] [rbp-5Ch]
  _QWORD *v32; // [rsp+50h] [rbp-58h]
  ULONG v33; // [rsp+58h] [rbp-50h]
  PSID SourceSid; // [rsp+60h] [rbp-48h]
  char v36; // [rsp+C0h] [rbp+18h]
  ULONG DestinationSidLength; // [rsp+C8h] [rbp+20h]

  v2 = a2;
  v3 = -1073741801;
  v4 = 0LL;
  v5 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v6 = a2;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 8 * v2);
  v32 = v8;
  if ( v8 )
  {
    v9 = 0;
    v31 = 0;
    for ( i = 0; i < (unsigned int)v2; ++i )
    {
      v36 = *(_BYTE *)(a1 + 16LL * i + 12);
      v30 = *(_DWORD *)(a1 + 16LL * i + 8);
      SourceSid = *(PSID *)(a1 + 16LL * i);
      DestinationSidLength = RtlLengthSid(SourceSid);
      v33 = DestinationSidLength + 8;
      v11 = GetProcessHeap();
      v12 = HeapAlloc(v11, 8u, DestinationSidLength + 8);
      v13 = v12;
      if ( v12 )
      {
        *(_BYTE *)v12 = 0;
        v12[1] = (unsigned __int8)(DestinationSidLength + 8);
        *((_BYTE *)v12 + 1) = v36;
        *((_DWORD *)v12 + 1) = v30;
        RtlCopySid(DestinationSidLength, v12 + 4, SourceSid);
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
      v8[i] = v13;
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v20 = 11LL;
          v21 = *((_QWORD *)WPP_GLOBAL_Control + 2);
          goto LABEL_26;
        }
        goto LABEL_21;
      }
      v9 += (unsigned __int16)v13[1];
      v31 = v9;
    }
    v14 = v9 + 8;
    v15 = GetProcessHeap();
    v16 = (ACL *)HeapAlloc(v15, 8u, v14);
    v5 = v16;
    v29 = v16;
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = 12LL;
        v21 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_26:
        WPP_SF_(v21, v20, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
LABEL_21:
      v3 = -1073741801;
      goto LABEL_15;
    }
    RtlCreateAcl(v16, v14, 2u);
    for ( j = 0; j < (unsigned int)v2; ++j )
    {
      v3 = RtlAddAce(v5, 2u, 0, (PVOID)v8[j], *(unsigned __int16 *)(v8[j] + 2LL));
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
            v3);
        }
        goto LABEL_15;
      }
    }
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 0x28uLL);
    v4 = v19;
    v28 = v19;
    if ( v19 )
    {
      RtlCreateSecurityDescriptor(v19, 1u);
      v3 = RtlSetDaclSecurityDescriptor(v4, 1u, v5, 0);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xFu,
            (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
            v3);
        }
        UHHeapFree(&v28);
        v4 = v28;
      }
    }
    else
    {
      v3 = -1073741801;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
    }
LABEL_15:
    v6 = v2;
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
  }
  if ( v8 )
  {
    if ( (_DWORD)v2 )
    {
      v23 = (void **)v8;
      do
      {
        v24 = *v23;
        if ( *v23 )
        {
          v25 = GetProcessHeap();
          HeapFree(v25, 0, v24);
        }
        ++v23;
        --v6;
      }
      while ( v6 );
    }
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v8);
  }
  if ( !v4 )
  {
    if ( v5 )
      UHHeapFree(&v29);
    v27 = RtlNtStatusToDosError(v3);
    SetLastError(v27);
  }
  return v4;
}
