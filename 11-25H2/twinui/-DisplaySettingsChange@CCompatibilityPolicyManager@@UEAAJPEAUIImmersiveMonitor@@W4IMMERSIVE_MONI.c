/*
 * XREFs of ?DisplaySettingsChange@CCompatibilityPolicyManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18005C9E0
 * Callers:
 *     ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18005B748 (-s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV-$CCoSimpleArray@UPENDING_DISPLAY_C.c)
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x18005C790 (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180038C18 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // esi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, GUID *, struct IApplicationView **); // rdi
  struct IApplicationView *v13; // rdi
  int (__fastcall *v14)(struct IApplicationView *, __int64 *); // rbx
  int v15; // eax
  char v16; // bl
  __int64 v17; // rcx
  struct IApplicationView *v18; // rcx
  __int64 v19; // rcx
  int updated; // eax
  __int64 v21; // rdx
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  struct IApplicationView *v23; // [rsp+38h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v26; // [rsp+90h] [rbp+40h] BYREF
  int v27; // [rsp+98h] [rbp+48h] BYREF

  if ( (a3 & 0x10) == 0 )
    return 0LL;
  v6 = *(_QWORD *)(a1 + 16);
  v22 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  v8 = v7(v6, &v22);
  v9 = v8;
  if ( v8 < 0 )
  {
    v21 = 137LL;
  }
  else
  {
    v26 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v26);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = 0;
      if ( !v26 )
      {
LABEL_18:
        v19 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        return 0LL;
      }
      while ( 1 )
      {
        v11 = v22;
        v23 = 0LL;
        v12 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IApplicationView **))(*(_QWORD *)v22 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        if ( v12(v11, v10, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v23) >= 0 )
          break;
LABEL_15:
        v18 = v23;
        if ( v23 )
        {
          v23 = 0LL;
          (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v18 + 16LL))(v18);
        }
        if ( ++v10 >= v26 )
          goto LABEL_18;
      }
      v13 = v23;
      v24[0] = 0LL;
      v27 = 0;
      v14 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)v23 + 80LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
      if ( v14(v13, v24) >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a2 + 96LL))(a2, v24[0], &v27);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB6,
            (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
            (const char *)(unsigned int)v15);
        }
        else if ( v27 )
        {
          v16 = 1;
LABEL_12:
          v17 = v24[0];
          if ( v24[0] )
          {
            v24[0] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          if ( v16 )
          {
            updated = CCompatibilityPolicyManager::_UpdatePolicyForView((CCompatibilityPolicyManager *)(a1 - 152), v23);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x98,
                (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
                (const char *)(unsigned int)updated);
          }
          goto LABEL_15;
        }
      }
      v16 = 0;
      goto LABEL_12;
    }
    v21 = 140LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  return v9;
}
