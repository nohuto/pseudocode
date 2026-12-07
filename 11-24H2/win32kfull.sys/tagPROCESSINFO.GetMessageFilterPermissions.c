/*
 * XREFs of ?GetMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@I@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilter
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     ?GetMessagePermissions@MessageFilterTable@MessageFilter@@QEBA?AUMessageFilterPermissions@2@I@Z
 */

_WORD *__fastcall tagPROCESSINFO::GetMessageFilterPermissions(__int64 a1, _WORD *a2, unsigned __int16 a3)
{
  __int64 v3; // rcx
  __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 856);
  if ( v3 )
  {
    MessageFilter::MessageFilterTable::GetMessagePermissions(v3, (bool *)&v6, a3);
    *a2 = v6;
  }
  else
  {
    *a2 = 0;
  }
  return a2;
}
