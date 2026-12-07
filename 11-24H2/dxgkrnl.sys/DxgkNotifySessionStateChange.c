/*
 * XREFs of DxgkNotifySessionStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ??$invoke@P6AXPEAX@_EAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@_EAEAPEAX@Z
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 *     ?DestroySession@DXGSESSIONMGR@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?InitializeContainerData@DXGSESSIONDATA@@QEAAXPEAU_EJOB@@@Z
 *     DpiSessionCreateCallback
 */

__int64 __fastcall DxgkNotifySessionStateChange(int a1)
{
  int Session; // ebp
  DXGSESSIONMGR *v3; // r14
  _EJOB *HostSilo; // rax
  unsigned int v5; // edi
  __int64 v6; // rdx
  PESILO v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  struct DXGSESSIONDATA *SessionData; // rax
  struct _EJOB *v11; // rdx
  PESILO v13; // [rsp+58h] [rbp+10h] BYREF
  void (*v14)(PESILO); // [rsp+60h] [rbp+18h] BYREF

  Session = 0;
  v3 = (DXGSESSIONMGR *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 122);
  HostSilo = PsGetHostSilo();
  v5 = 1;
  v7 = PsAttachSiloToCurrentThread(HostSilo);
  if ( a1 )
  {
    v5 = 2;
    if ( a1 == 1 )
    {
      DXGSESSIONMGR::DestroySession(v3, v6, v8, v9);
    }
    else
    {
      v5 = 3;
      if ( a1 != 2 )
      {
        if ( a1 == 3 )
        {
          v5 = 7;
        }
        else
        {
          v5 = 0;
          if ( a1 == 4 )
          {
            v5 = 8;
          }
        }
      }
    }
  }
  else
  {
    Session = DXGSESSIONMGR::CreateSession((DXGSESSIONMGR **)v3, v6, v8, v9);
    if ( Session >= 0 )
    {
      Session = DpiSessionCreateCallback();
    }
  }
  v13 = 0LL;
  DxgkLogCodePointPacket(0x6Du, v5, 0, 0, 0LL);
  if ( v7 )
  {
    v14 = PsDetachSiloFromCurrentThread;
    v13 = v7;
    ___invoke_P6AXPEAX__EAEAPEAX_wistd__YAX__QEAP6AXPEAX__EAEAPEAX_Z((__int64 (__fastcall **)(_QWORD))&v14, &v13);
  }
  if ( Session >= 0 && !a1 )
  {
    SessionData = DXGSESSIONMGR::GetSessionData(v3);
    if ( *((_BYTE *)SessionData + 18502) )
    {
      DXGSESSIONDATA::InitializeContainerData(SessionData, v11);
    }
  }
  return (unsigned int)Session;
}
