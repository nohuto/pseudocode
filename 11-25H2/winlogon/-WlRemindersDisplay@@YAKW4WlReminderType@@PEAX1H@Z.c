/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14008AF70
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002ECCC (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x140033F40 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004E9C0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400526F0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007B220 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140083A80 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140083C70 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140083DA0 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400854B0 (-WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140085720 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140096660 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000F1D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140011DC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140029C40 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140036820 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x14008BCB8 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14008C0B0 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x14008C3B0 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x14008C630 (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, unsigned __int16 *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *String; // rsi
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v10; // r12
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  unsigned __int16 *v15; // rax
  unsigned int v16; // ebx
  char v17; // al
  unsigned __int16 *v18; // rax
  unsigned __int16 v19; // cx
  int v20; // eax
  unsigned __int16 *v21; // rax
  unsigned __int16 v22; // cx
  unsigned __int16 *v23; // rax
  unsigned __int16 v24; // cx
  unsigned __int16 *v25; // r13
  unsigned int v26; // r13d
  unsigned __int16 v27; // cx
  unsigned __int16 *v28; // r14
  struct CUser *v29; // rbx
  int SystemMetrics; // eax
  _BYTE *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rbx
  unsigned __int16 *v36; // rax
  unsigned __int16 v37; // cx
  unsigned int v38; // ebx
  int v39; // r12d
  int v40; // edx
  int v41; // r8d
  CUser *v42; // rcx
  PVOID *v43; // r12
  unsigned __int16 *v45; // [rsp+48h] [rbp-110h]
  unsigned __int16 *v46; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v47; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v48; // [rsp+60h] [rbp-F8h] BYREF
  unsigned __int16 *v49; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v50; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v51[2]; // [rsp+80h] [rbp-D8h]
  __int128 v52; // [rsp+90h] [rbp-C8h]
  __int128 v53; // [rsp+A0h] [rbp-B8h]
  __int128 v54; // [rsp+B0h] [rbp-A8h]
  int v55; // [rsp+C0h] [rbp-98h]
  _OWORD v56[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v57; // [rsp+120h] [rbp-38h]

  v7 = 87;
  memset_0(&v50, 0, 0x50uLL);
  *(_QWORD *)&v56[0] = 0LL;
  memset_0((char *)v56 + 8, 0, 0x50uLL);
  v46 = 0LL;
  String = 0LL;
  v47 = 0LL;
  v9 = 0LL;
  v48 = 0LL;
  v10 = 0LL;
  v45 = 0LL;
  v49 = 0LL;
  if ( !qword_1400E3DD0 )
    goto LABEL_112;
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7:
        if ( a2 )
        {
          LODWORD(v50) = 80;
          *((_QWORD *)&v50 + 1) = L"Microsoft.SubscriberFailed";
          String = AllocAndLoadString(0x76Eu, qword_1400E3DD0);
          v51[0] = String;
          v47 = String;
          v51[1] = a2;
          goto LABEL_86;
        }
        goto LABEL_112;
      case 8:
        LODWORD(v50) = 80;
        *((_QWORD *)&v50 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v36 = AllocAndLoadString(0x801u, qword_1400E3DD0);
        v37 = 2048;
        break;
      case 9:
        LODWORD(v50) = 80;
        *((_QWORD *)&v50 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v36 = AllocAndLoadString(0x803u, qword_1400E3DD0);
        v37 = 2050;
        break;
      case 10:
      case 11:
        goto LABEL_51;
      case 13:
        LODWORD(v50) = 80;
        *((_QWORD *)&v50 + 1) = L"Microsoft.NTLMDisabledWarning";
        String = AllocAndLoadString(0x807u, qword_1400E3DD0);
        v51[0] = String;
        v47 = String;
        v23 = AllocAndLoadString(0x808u, qword_1400E3DD0);
        v24 = 2054;
LABEL_50:
        v51[1] = v23;
        v48 = v23;
        v9 = v23;
        v25 = AllocAndLoadString(v24, qword_1400E3DD0);
        *(_QWORD *)&v52 = v25;
        v49 = v25;
        *((_QWORD *)&v52 + 1) = L"shell32.dll,-48";
        HIDWORD(v54) = 2;
        LODWORD(v54) = 60000;
        goto LABEL_88;
      default:
LABEL_45:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
            a1);
        }
        goto LABEL_112;
    }
    v51[0] = v36;
    v47 = v36;
    String = v36;
    v23 = AllocAndLoadString(v37, qword_1400E3DD0);
    v24 = 2040;
    goto LABEL_50;
  }
  switch ( a1 )
  {
    case 6:
      LODWORD(v50) = 80;
      *((_QWORD *)&v50 + 1) = L"Microsoft.CachedLogon";
      v21 = AllocAndLoadString(0x7FBu, qword_1400E3DD0);
      v22 = 2044;
      goto LABEL_36;
    case 0:
LABEL_51:
      if ( a4 || !a2 )
        goto LABEL_112;
      v26 = *(_DWORD *)a2;
      v55 = 0;
      if ( v26 == -1 )
      {
        if ( a1 == 10 )
          a1 = 12;
        v27 = 2009;
      }
      else if ( v26 )
      {
        v27 = 2011;
        if ( v26 == 1 )
          v27 = 2027;
      }
      else
      {
        v27 = 2012;
      }
      v28 = AllocAndLoadString(v27, qword_1400E3DD0);
      v46 = v28;
      if ( v28 )
      {
        if ( a1 )
        {
          v31 = a3;
          if ( !a3 )
            goto LABEL_63;
          if ( a1 != 12 )
          {
            v10 = AllocAndLoadString(0x805u, qword_1400E3DD0);
            v45 = v10;
            v49 = v10;
            v31 = a3;
          }
          v57 = v31;
        }
        else
        {
          v29 = qword_1400E3DD0;
          SystemMetrics = GetSystemMetrics(4096);
          v10 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, v29);
          v45 = v10;
          v49 = v10;
        }
        LODWORD(v50) = 80;
        *((_QWORD *)&v50 + 1) = L"Microsoft.PasswordExpiryWarning";
        String = AllocAndLoadString(0x7DAu, qword_1400E3DD0);
        v51[0] = String;
        v47 = String;
        *((_QWORD *)&v52 + 1) = L"shell32.dll,-194";
        HIDWORD(v54) = 1;
        LODWORD(v54) = 60000;
        v32 = -1LL;
        v33 = -1LL;
        do
          ++v33;
        while ( v28[v33] );
        v34 = (unsigned int)(v33 + 11);
        v55 = v34;
        if ( v10 )
        {
          do
            ++v32;
          while ( v10[v32] );
          v34 = (unsigned int)(v32 + v34);
          v55 = v34;
        }
        v35 = (unsigned int)v34;
        v9 = (unsigned __int16 *)WLAlloc(2 * v34);
        v51[1] = v9;
        v48 = v9;
        if ( v9 )
        {
          if ( v26 - 2 > 0xFFFFFFFC )
            StringCchCopyW((char *)v9, (unsigned int)v35, (char *)v28);
          else
            StringCchPrintfW(v9, (unsigned int)v35, v28, v26);
          if ( v10 )
            StringCchCatW(v51[1], v35, (char *)v10);
          goto LABEL_87;
        }
      }
      v7 = 14;
LABEL_63:
      v25 = v45;
      goto LABEL_114;
    case 1:
      LODWORD(v50) = 80;
      *((_QWORD *)&v50 + 1) = L"Microsoft.NetDriveReconnectFailed";
      String = AllocAndLoadString(0x7D0u, qword_1400E3DD0);
      v51[0] = String;
      v47 = String;
      v9 = AllocAndLoadString(0x7D1u, qword_1400E3DD0);
      v51[1] = v9;
      v48 = v9;
      *((_QWORD *)&v52 + 1) = L"shell32.dll,-11";
      HIDWORD(v54) = 2;
      LODWORD(v54) = 120000;
      *(_QWORD *)&v53 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
      goto LABEL_87;
    case 2:
      LODWORD(v50) = 80;
      *((_QWORD *)&v50 + 1) = L"Microsoft.AuditingLogIsFull";
      v21 = AllocAndLoadString(0x7DDu, qword_1400E3DD0);
      v22 = 2014;
LABEL_36:
      v51[0] = v21;
      v47 = v21;
      String = v21;
      v9 = AllocAndLoadString(v22, qword_1400E3DD0);
      v51[1] = v9;
      v48 = v9;
      goto LABEL_86;
    case 3:
      if ( a2 )
        v16 = *(_DWORD *)a2;
      else
        v16 = 0;
      if ( a3 )
        v17 = *a3;
      else
        v17 = 0;
      LODWORD(v50) = 80;
      *((_QWORD *)&v50 + 1) = L"Microsoft.LogoffWarning";
      if ( v17 )
      {
        v18 = AllocAndLoadString(0x804u, qword_1400E3DD0);
      }
      else
      {
        v19 = 2045;
        if ( v16 != -1 )
          v19 = 2017;
        v18 = AllocAndLoadString(v19, qword_1400E3DD0);
      }
      v51[0] = v18;
      v47 = v18;
      String = v18;
      v51[1] = &word_1400E3DF8;
      *((_QWORD *)&v52 + 1) = L"shell32.dll,-48";
      HIDWORD(v54) = (v16 != -1) + 1;
      v20 = 120000;
      if ( v16 <= 0x258 )
        v20 = -1;
      LODWORD(v54) = v20;
      goto LABEL_87;
  }
  if ( a1 != 4 )
  {
    if ( a1 == 5 )
    {
      LODWORD(v50) = 80;
      *((_QWORD *)&v50 + 1) = L"Microsoft.KerbCredentialsExpired";
      String = AllocAndLoadString(0x7F9u, qword_1400E3DD0);
      v51[0] = String;
      v47 = String;
      v9 = AllocAndLoadString(0x7FAu, qword_1400E3DD0);
      v51[1] = v9;
      v48 = v9;
      v45 = AllocAndLoadString(0x7F8u, qword_1400E3DD0);
      *(_QWORD *)&v52 = v45;
      v49 = v45;
LABEL_86:
      *((_QWORD *)&v52 + 1) = L"shell32.dll,-48";
      HIDWORD(v54) = 2;
      LODWORD(v54) = 60000;
      goto LABEL_87;
    }
    goto LABEL_45;
  }
  if ( a2 )
  {
    v46 = AllocAndLoadString(*(_DWORD *)a2, qword_1400E3DD0);
    if ( !v46 )
      goto LABEL_14;
    LODWORD(v50) = 80;
    *((_QWORD *)&v50 + 1) = L"Microsoft.LogonHoursWarning";
    String = AllocAndLoadString(0x7DFu, qword_1400E3DD0);
    v51[0] = String;
    v47 = String;
    *((_QWORD *)&v52 + 1) = L"shell32.dll,-220";
    HIDWORD(v54) = 2;
    v11 = -1LL;
    v12 = -1;
    if ( *((_DWORD *)a2 + 1) > 2u )
      v12 = 60000;
    LODWORD(v54) = v12;
    do
      ++v11;
    while ( v46[v11] );
    v13 = (unsigned int)(v11 + 12);
    v14 = v13;
    v15 = (unsigned __int16 *)WLAlloc(2 * v13);
    v9 = v15;
    v51[1] = v15;
    v48 = v15;
    if ( !v15 )
    {
LABEL_14:
      v7 = 14;
      goto LABEL_112;
    }
    StringCchPrintfW(v15, v14, v46, *((unsigned int *)a2 + 1));
LABEL_87:
    v25 = v45;
LABEL_88:
    v38 = 0;
    if ( !v51[1] )
    {
      v7 = 14;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
      }
      goto LABEL_113;
    }
    v39 = a4;
    if ( a4 )
    {
      v38 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v50);
      v42 = WPP_GLOBAL_Control;
      goto LABEL_106;
    }
    v43 = &qword_1400E45C0[a1];
    if ( *v43 && WaitForSingleObject(*v43, 0) == 258 )
    {
      v42 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_105;
      }
      WPP_SF_qSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v40, v41, (unsigned int)*v43, (__int64)v51[0], (__int64)v51[1]);
    }
    else
    {
      if ( *v43 )
      {
        CloseHandle(*v43);
        *v43 = 0LL;
      }
      v56[0] = v50;
      v56[1] = *(_OWORD *)v51;
      v56[2] = v52;
      v56[3] = v53;
      v56[4] = v54;
      v38 = WlRemindersiDisplayNow(v56, (unsigned int)a1, &qword_1400E45C0[a1]);
    }
    v42 = WPP_GLOBAL_Control;
LABEL_105:
    v39 = 0;
LABEL_106:
    if ( v38 && v42 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v42 + 28) & 0x20) != 0 && *((_BYTE *)v42 + 25) >= 2u )
      WPP_SF_dSSl(*((_QWORD *)v42 + 2), v40, v41, v39, (__int64)v51[0], (__int64)v51[1], v38);
    v7 = 0;
    goto LABEL_113;
  }
LABEL_112:
  v25 = 0LL;
LABEL_113:
  v28 = v46;
LABEL_114:
  if ( String )
    UHHeapFree((void **)&v47);
  if ( v9 )
    UHHeapFree((void **)&v48);
  if ( v25 )
    UHHeapFree((void **)&v49);
  if ( v28 )
    UHHeapFree((void **)&v46);
  return v7;
}
