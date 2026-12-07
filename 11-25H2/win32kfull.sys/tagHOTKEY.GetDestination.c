/*
 * XREFs of ?GetDestination@tagHOTKEY@@QEBA?AUDestination@1@XZ
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall tagHOTKEY::GetDestination(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v4 = HMValidateHandleNoSecure(v2, 1);
    if ( v4 && (v5 = *(_QWORD *)(v4 + 40), *(char *)(v5 + 19) >= 0) && *(char *)(v5 + 20) >= 0 )
    {
      *(_QWORD *)a2 = 2LL;
      *(_QWORD *)(a2 + 8) = v4;
    }
    else
    {
      *(_DWORD *)a2 = 0;
      *(_DWORD *)(a2 + 4) = 0;
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    *(_QWORD *)a2 = 1LL;
  }
  return a2;
}
