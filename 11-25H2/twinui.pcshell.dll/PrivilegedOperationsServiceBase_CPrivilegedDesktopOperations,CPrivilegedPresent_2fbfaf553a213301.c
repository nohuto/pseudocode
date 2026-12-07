/*
 * XREFs of ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedDesktopOperations@@VCPrivilegedPresentationOperations@@VCPrivilegedNotificationOperations@@VCPrivilegedArrangementOperations@@VCPrivilegedForegroundOperations@@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z
 * Callers:
 *     ?InitializePrivilegedOperationsForIam@PrivilegedOperationsService@@QEAAJPEAUIPrivilegedOperationsConsumer@@@Z
 *     ?SubscribeToServices@PrivilegedOperationsService@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?PublishPrivilegedOperations@?$PrivilegedOperationsServiceBase@VCPrivilegedTabletModeOperations@@VCPrivilegedSizeConstraintsOperations@@VPrivilegedWindowOwnershipOperations@@VPrivilegedHotkeyOperations@@VPrivilegedWindowingOperations@@@@IEAAJPEAUIPrivilegedOperationsConsumer@@AEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PrivilegedOperationsServiceBase<CPrivilegedDesktopOperations,CPrivilegedPresentationOperations,CPrivilegedNotificationOperations,CPrivilegedArrangementOperations,CPrivilegedForegroundOperations,CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations,PrivilegedWindowingOperations>::PublishPrivilegedOperations(
        _QWORD *a1,
        const char *a2,
        _QWORD *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rax
  GUID *v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  unsigned __int64 v15; // r9
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3 - *(_QWORD *)&GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8.Data1;
  if ( *a3 == *(_QWORD *)&GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8.Data1 )
  {
    v4 = a3[1] - *(_QWORD *)GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8.Data4;
  }
  if ( v4 )
  {
    v5 = *a3 - *(_QWORD *)&GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data1;
    if ( *a3 == *(_QWORD *)&GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data1 )
    {
      v5 = a3[1] - *(_QWORD *)GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9.Data4;
    }
    if ( v5 )
    {
      v6 = *a3 - *(_QWORD *)&GUID_3dc37409_1289_4110_adb6_a03083c66a7d.Data1;
      if ( *a3 == *(_QWORD *)&GUID_3dc37409_1289_4110_adb6_a03083c66a7d.Data1 )
      {
        v6 = a3[1] - *(_QWORD *)GUID_3dc37409_1289_4110_adb6_a03083c66a7d.Data4;
      }
      if ( v6 )
      {
        v7 = *a3 - *(_QWORD *)&GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90.Data1;
        if ( *a3 == *(_QWORD *)&GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90.Data1 )
        {
          v7 = a3[1] - *(_QWORD *)GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90.Data4;
        }
        if ( v7 )
        {
          v8 = *a3 - *(_QWORD *)&GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6.Data1;
          if ( *a3 == *(_QWORD *)&GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6.Data1 )
          {
            v8 = a3[1] - *(_QWORD *)GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6.Data4;
          }
          if ( v8 )
          {
            return (unsigned int)PrivilegedOperationsServiceBase<CPrivilegedTabletModeOperations,CPrivilegedSizeConstraintsOperations,PrivilegedWindowOwnershipOperations,PrivilegedHotkeyOperations,PrivilegedWindowingOperations>::PublishPrivilegedOperations(
                                   (__int64)a1,
                                   a2,
                                   a3);
          }
          v10 = *(_QWORD *)a2;
          v11 = &GUID_c3bafd5f_1336_4556_b89f_7f96bba71aa6;
          v12 = a1[6];
        }
        else
        {
          v10 = *(_QWORD *)a2;
          v11 = &GUID_4aa32b90_a324_4d8b_aa7e_c8a4b13e5b90;
          v12 = a1[7];
        }
      }
      else
      {
        v10 = *(_QWORD *)a2;
        v11 = &GUID_3dc37409_1289_4110_adb6_a03083c66a7d;
        v12 = a1[8];
      }
    }
    else
    {
      v10 = *(_QWORD *)a2;
      v11 = &GUID_ea149c36_d9b1_42c3_8f3e_be55df1a26d9;
      v12 = a1[9];
    }
    v13 = (*(__int64 (__fastcall **)(const char *, GUID *, __int64))(v10 + 24))(a2, v11, v12);
    v9 = v13;
    if ( v13 >= 0 )
    {
      return 0;
    }
    v15 = (unsigned int)v13;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      636LL,
      (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
      (const char *)v15);
    return v9;
  }
  v16 = (*(__int64 (__fastcall **)(const char *, GUID *, _QWORD))(*(_QWORD *)a2 + 24LL))(
          a2,
          &GUID_02d40f3e_548a_4be9_adfe_5c0ffeae1bc8,
          a1[10]);
  v9 = v16;
  if ( v16 < 0 )
  {
    v15 = (unsigned int)v16;
    goto LABEL_22;
  }
  return 0LL;
}
