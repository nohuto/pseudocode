/*
 * XREFs of ?_WritePath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?SaveTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEBVCCD_TOPOLOGY@@_N@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _CcdWriteRegistryValues
 */

__int64 __fastcall CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::_WritePath(
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this,
        WCHAR *a2,
        unsigned int a3,
        const struct D3DKMT_PATHMODALITY_DESCRIPTOR *a4)
{
  __int64 v5; // rbp
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned __int16 v14; // [rsp+30h] [rbp-28h] BYREF

  v5 = a3;
  v7 = RtlStringCbPrintfW(&v14, 6uLL, (size_t *)L"%02x", a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = CcdWriteRegistryValues(a2, &v14, (__int64)&unk_140169AF0, 13, (__int64)a4);
    v8 = v9;
    if ( v9 >= 0 )
    {
      if ( (*(_DWORD *)a4 & 0x1000000) != 0
        && (v10 = CcdWriteRegistryValues(a2, &v14, (__int64)&unk_140169A10, 4, (__int64)a4), v8 = v10, v10 < 0) )
      {
        WdLogSingleEntry4(3LL, v10, (__int64)a2, v5, (__int64)a4);
        WdLogGlobalForLineNumber = 2070;
      }
      else if ( (*(_DWORD *)a4 & 0x100LL) != 0
             && (v11 = CcdWriteRegistryValues(a2, &v14, (__int64)&unk_1401698C0, 6, (__int64)a4), v8 = v11, v11 < 0) )
      {
        WdLogSingleEntry4(3LL, v11, (__int64)a2, v5, (__int64)a4);
        WdLogGlobalForLineNumber = 2092;
      }
      else if ( (*(_DWORD *)a4 & 0x800000) != 0 )
      {
        v12 = CcdWriteRegistryValues(a2, &v14, (__int64)&unk_140169730, 5, (__int64)a4);
        v8 = v12;
        if ( v12 < 0 )
        {
          WdLogSingleEntry4(3LL, v12, (__int64)a2, v5, (__int64)a4);
          WdLogGlobalForLineNumber = 2114;
        }
      }
    }
    else
    {
      WdLogSingleEntry4(3LL, v9, (__int64)a2, v5, (__int64)a4);
      WdLogGlobalForLineNumber = 2052;
    }
  }
  else
  {
    WdLogSingleEntry4(1LL, v7, (__int64)a2, (unsigned int)v5, (__int64)a4);
    WdLogGlobalForLineNumber = 2029;
  }
  return v8;
}
