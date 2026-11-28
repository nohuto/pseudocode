/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180071CE8
 * Callers:
 *     _lambda_e52d146f58bd7f7358297cf859ffcdf8_::operator() @ 0x180147604 (_lambda_e52d146f58bd7f7358297cf859ffcdf8_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180071E10 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // edi
  unsigned int v8; // r10d
  HKEY v9; // rcx
  int v11; // eax
  unsigned int v12; // r10d
  HKEY v13; // rcx
  unsigned int v14; // ebx
  const char *v15; // [rsp+28h] [rbp-40h]
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  struct StateSpace::BucketRootPath *v17; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v17 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &hKey, &v17);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x35B,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (__int64)"GetStructuredSystemAppDataPath",
      v15);
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)StructuredSystemAppDataPath;
  }
  else
  {
    v8 = *((_DWORD *)v17 + 2) + 1;
    if ( a3 && *a4 >= v8 )
    {
      v11 = RtlStringCchCopyW(a3, *a4, *(const unsigned __int16 **)v17);
      if ( v11 < 0 )
      {
        v14 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x367,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v11,
                (__int64)"RtlStringCchCopyW",
                v15);
        if ( hKey )
          RegCloseKey(hKey);
        return v14;
      }
      else
      {
        *a4 = v12;
        if ( a2 )
        {
          v13 = 0LL;
          *a2 = hKey;
        }
        else
        {
          v13 = hKey;
        }
        if ( v13 )
          RegCloseKey(v13);
        return 0LL;
      }
    }
    else
    {
      v9 = hKey;
      *a4 = v8;
      if ( v9 )
        RegCloseKey(v9);
      return 2147942522LL;
    }
  }
}
