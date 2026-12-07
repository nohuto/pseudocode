/*
 * XREFs of ?GetWindowMessageFilterPermissions@tagPROCESSINFO@@QEBA?AUMessageFilterPermissions@MessageFilter@@PEAUtagWND@@I@Z
 * Callers:
 *     ?CheckForMessageAccessCrossILEx@@YA_NPEBUtagPROCESSINFO@@PEAUtagWND@@I_K_J@Z
 *     _ChangeWindowMessageFilterEx
 * Callees:
 *     ?GetMessagePermissions@MessageFilterTable@MessageFilter@@QEBA?AUMessageFilterPermissions@2@I@Z
 *     VWPLGetData
 */

bool *__fastcall tagPROCESSINFO::GetWindowMessageFilterPermissions(
        __int64 a1,
        bool *a2,
        __int64 a3,
        unsigned __int16 a4)
{
  _DWORD *v4; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_DWORD **)(a1 + 864);
  v8 = 0LL;
  if ( (unsigned int)VWPLGetData(v4, a3, &v8) && v8 )
  {
    MessageFilter::MessageFilterTable::GetMessagePermissions(v8, a2, a4);
  }
  else
  {
    *(_WORD *)a2 = 0;
  }
  return a2;
}
