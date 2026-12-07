/*
 * XREFs of ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 * Callers:
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ShouldLogoffOtherUsers@WinlogonProvider@@QEAA@XZ
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     UHHeapFree
 *     WluiDisplaySequentialLogonPrompt
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_SD
 *     WPP_SF_Ss
 */

char __fastcall ShouldLogoffOtherUsers(char a1, struct CUser *a2)
{
  char v4; // di
  int v5; // r9d
  unsigned __int16 *String; // rax
  __int64 v7; // rdx
  const char *v8; // rbx
  int v9; // r8d
  const char *v10; // rax
  __int64 v12; // [rsp+38h] [rbp-D0h] BYREF
  void *v13[9]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+88h] [rbp-80h] BYREF

  LODWORD(v12) = 0;
  v4 = 0;
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v14);
  v14[0] = (volatile signed __int32 *)&WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  WinlogonProvider::ShouldLogoffOtherUsers::StartActivity((WinlogonProvider::ShouldLogoffOtherUsers *)v14);
  v13[7] = 0LL;
  memset(&v13[1], 0, 24);
  v5 = ToSetTimeout(a1 != 0 ? 120000 : 30000, (__int64)&v13[1]);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x81u,
        (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
        v5);
    }
  }
  else
  {
    String = AllocAndLoadString(0x809u, a2);
    v13[0] = String;
    v8 = (const char *)String;
    if ( String )
    {
      v9 = WluiDisplaySequentialLogonPrompt((__int64)String, v7, &v12);
      if ( v9 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x83u,
            (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
            v8,
            v9);
        }
      }
      else
      {
        v4 = (_DWORD)v12 == 6;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v10 = "Logoff";
          if ( (_DWORD)v12 != 6 )
          {
            v10 = "Cancel";
          }
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x84u,
            (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids,
            v8,
            v10);
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x82u, (__int64)&WPP_932ba2c18fdb30d97cb25d59969001c0_Traceguids);
    }
    if ( v8 )
    {
      UHHeapFree(v13);
    }
    ToResetTimeout();
  }
  WinlogonProvider::ShouldLogoffOtherUsers::Stop((WinlogonProvider::ShouldLogoffOtherUsers *)v14, v4);
  WinlogonProvider::ShouldLogoffOtherUsers::~ShouldLogoffOtherUsers(v14);
  return v4;
}
