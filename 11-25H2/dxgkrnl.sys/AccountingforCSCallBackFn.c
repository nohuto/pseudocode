/*
 * XREFs of ?AccountingforCSCallBackFn@@YAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FinalizeCSAccountingAndSendETW@DXGGLOBAL@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeCSAccounting@DXGGLOBAL@@QEAAX_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall AccountingforCSCallBackFn(
        struct _EX_WNF_SUBSCRIPTION *a1,
        const struct _WNF_STATE_NAME *a2,
        __int64 a3,
        int a4)
{
  int WnfStateData; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v13; // [rsp+40h] [rbp-18h]

  v11 = a4;
  LODWORD(v10) = 24;
  v12 = 0LL;
  v13 = 0LL;
  WnfStateData = ExQueryWnfStateData((__int64)a1, (__int64)&v11, (__int64)&v12, (__int64)&v10, v10);
  v5 = WnfStateData;
  if ( WnfStateData >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    v8 = v12 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
    if ( (_QWORD)v12 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    {
      v8 = *((_QWORD *)&v12 + 1) - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
    }
    if ( v8 )
    {
      v9 = v12 - *(_QWORD *)&GUID_SPM_DEFAULT.Data1;
      if ( (_QWORD)v12 == *(_QWORD *)&GUID_SPM_DEFAULT.Data1 )
      {
        v9 = *((_QWORD *)&v12 + 1) - *(_QWORD *)GUID_SPM_DEFAULT.Data4;
      }
      if ( v9 )
      {
        WdLogSingleEntry1(3LL, (__int64)&v12);
        WdLogGlobalForLineNumber = 66;
      }
      else
      {
        DXGGLOBAL::FinalizeCSAccountingAndSendETW(Global);
      }
    }
    else
    {
      DXGGLOBAL::InitializeCSAccounting(Global, v13);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, WnfStateData);
    result = v5;
    WdLogGlobalForLineNumber = 49;
  }
  return result;
}
