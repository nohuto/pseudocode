/*
 * XREFs of ?_ReadPath@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAAJPEAXIQEAGPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 * Callers:
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 * Callees:
 *     _CcdReadRegistryValues
 */

__int64 __fastcall CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::_ReadPath(
        CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *this,
        WCHAR *a2,
        unsigned int a3,
        unsigned __int16 *const a4,
        struct D3DKMT_PATHMODALITY_DESCRIPTOR *a5)
{
  __int64 v7; // rbp
  int RegistryValues; // eax
  __int64 v9; // rcx
  unsigned int v10; // edi
  int v11; // eax
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax

  v7 = a3;
  RegistryValues = CcdReadRegistryValues(a2, a4, &unk_140169AF0, 0xDu, (__int64)a5);
  v9 = *(unsigned int *)a5;
  *(_QWORD *)a5 = v9;
  v10 = RegistryValues;
  if ( RegistryValues < 0 )
  {
    WdLogSingleEntry4(3LL, RegistryValues, (__int64)a2, v7, (__int64)a5);
    WdLogGlobalForLineNumber = 1899;
  }
  else
  {
    if ( (v9 & 0x100) != 0 )
    {
      v13 = CcdReadRegistryValues(a2, a4, &unk_1401698C0, 6u, (__int64)a5);
      v10 = v13;
      if ( v13 < 0 )
      {
        WdLogSingleEntry4(3LL, v13, (__int64)a2, v7, (__int64)a5);
        WdLogGlobalForLineNumber = 1920;
        v15 = CcdReadRegistryValues(a2, 0LL, &unk_140169DD0, 8u, (__int64)a5);
        if ( v15 < 0 )
        {
          WdLogSingleEntry3(2LL, v15, (__int64)a2, v7);
          *(_QWORD *)a5 &= ~0x100uLL;
          WdLogGlobalForLineNumber = 1935;
        }
        if ( (*(_QWORD *)a5 & 0x100LL) != 0 )
        {
          *(_QWORD *)a5 |= 0x20000uLL;
        }
        v10 = 0;
      }
      v9 = *(_QWORD *)a5;
      if ( (*(_QWORD *)a5 & 0x100LL) != 0 )
      {
        v14 = *((_QWORD *)a5 + 12);
        *((_DWORD *)a5 + 29) = 0;
        *((_QWORD *)a5 + 13) = v14;
      }
    }
    if ( (v9 & 0x800000) != 0 )
    {
      v11 = CcdReadRegistryValues(a2, a4, &unk_140169730, 5u, (__int64)a5);
      v10 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry4(3LL, v11, (__int64)a2, v7, (__int64)a5);
        *(_QWORD *)a5 &= ~0x800000uLL;
        v10 = 0;
        WdLogGlobalForLineNumber = 1987;
      }
      else if ( *((_DWORD *)a5 + 44) == *((_DWORD *)a5 + 42) || *((_DWORD *)a5 + 45) == *((_DWORD *)a5 + 43) )
      {
        *(_QWORD *)a5 &= ~0x800000uLL;
      }
    }
  }
  return v10;
}
