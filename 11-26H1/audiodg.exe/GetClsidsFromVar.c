/*
 * XREFs of ?GetClsidsFromVar@@YAXAEBUtagPROPVARIANT@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAG@Z
 * Callers:
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetClsidsFromVar(__int64 a1, _DWORD *a2, _WORD *a3)
{
  _WORD *v3; // r15
  _DWORD *v4; // r14
  __int64 v5; // rsi
  _DWORD *v6; // rbx
  __int64 i; // rdi
  CLSID *v8; // rdx
  const char *v9; // r9
  __int64 result; // rax
  CLSID pclsid; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v5 = a1;
  v6 = a2;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 8); i = (unsigned int)(i + 1) )
  {
    pclsid = 0LL;
    if ( CLSIDFromString(*(LPCOLESTR *)(*(_QWORD *)(v5 + 16) + 8 * i), &pclsid) >= 0 )
    {
      v8 = (CLSID *)*((_QWORD *)v6 + 1);
      if ( v8 == *((CLSID **)v6 + 2) )
      {
        try
        {
          std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((void **)v6, (__int64)v8, (__int128 *)&pclsid);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xCE,
            (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
            v9);
          v6 = a2;
          v5 = a1;
          v3 = a3;
          v4 = a2;
          continue;
        }
      }
      else
      {
        *v8 = pclsid;
        *((_QWORD *)v6 + 1) += 16LL;
      }
    }
  }
  result = (__int64)(unsigned int)(v6[2] - *v4) >> 4;
  *v3 = result;
  return result;
}
