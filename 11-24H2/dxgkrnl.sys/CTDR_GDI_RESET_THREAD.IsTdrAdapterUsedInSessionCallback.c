/*
 * XREFs of ?IsTdrAdapterUsedInSessionCallback@CTDR_GDI_RESET_THREAD@@KAEPEAXW4_SESSION_CALLBACK_REASON@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapterInRemoteSession@DXGSESSIONMGR@@QEAA?AU_LUID@@K@Z
 */

char __fastcall CTDR_GDI_RESET_THREAD::IsTdrAdapterUsedInSessionCallback(__int64 a1, int a2, unsigned int a3)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v6; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 || a3 == RtlGetActiveConsoleId() )
  {
    return 1;
  }
  Global = DXGGLOBAL::GetGlobal();
  DXGSESSIONMGR::GetPairedRenderAdapterInRemoteSession(*((DXGSESSIONMGR **)Global + 122), &v8, a3);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    return v8 == *(_QWORD *)(v6 + 412);
  }
  return HIDWORD(v8) || (_DWORD)v8 != 0;
}
