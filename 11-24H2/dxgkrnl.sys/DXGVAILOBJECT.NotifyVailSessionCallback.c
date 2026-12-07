/*
 * XREFs of ?NotifyVailSessionCallback@DXGVAILOBJECT@@SAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceSessionCSRSSProcess@DXGSESSIONMGR@@QEAAJKPEAPEAU_KPROCESS@@@Z
 *     ?VailSendWnfToDwm@DXGSESSIONDATA@@QEAAJH@Z
 *     __security_check_cookie
 */

char __fastcall DXGVAILOBJECT::NotifyVailSessionCallback(__int64 a1, int a2, unsigned int a3)
{
  int v3; // ebx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v7; // rax
  DXGSESSIONDATA *SessionData; // rax
  PVOID Object; // [rsp+20h] [rbp-58h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-50h] BYREF
  char v12; // [rsp+58h] [rbp-20h]

  v3 = 0;
  if ( a2 )
  {
    return 1;
  }
  Object = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  if ( (int)DXGSESSIONMGR::ReferenceSessionCSRSSProcess(
              *((DXGSESSIONMGR **)Global + 122),
              a3,
              (struct _KPROCESS **)&Object) >= 0 )
  {
    v12 = 0;
    CPROCESSATTACHHELPER::Attach(&ApcState, (PRKPROCESS)Object);
    v7 = DXGGLOBAL::GetGlobal();
    SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)v7 + 122));
    LOBYTE(v3) = a1 != 0;
    DXGSESSIONDATA::VailSendWnfToDwm(SessionData, v3);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    ObfDereferenceObject(Object);
  }
  return 0;
}
