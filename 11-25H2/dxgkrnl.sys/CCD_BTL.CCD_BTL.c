/*
 * XREFs of ??0CCD_BTL@@IEAA@XZ
 * Callers:
 *     ?CreateGlobal@CCD_BTL@@SAJXZ
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 */

CCD_BTL *__fastcall CCD_BTL::CCD_BTL(CCD_BTL *this)
{
  bool v2; // bl
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v5; // [rsp+68h] [rbp+1Fh]
  int v6; // [rsp+70h] [rbp+27h]
  __int64 v7; // [rsp+78h] [rbp+2Fh]
  __int128 v8; // [rsp+80h] [rbp+37h]
  __int128 v9; // [rsp+90h] [rbp+47h]
  int v10; // [rsp+B0h] [rbp+67h] BYREF
  int v11; // [rsp+B8h] [rbp+6Fh] BYREF

  *(_QWORD *)this = &CCD_BTL_FULL::`vftable';
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_BTL *)((char *)this + 8), 8LL, 0);
  v2 = 0;
  QueryTable.Flags = 288;
  v10 = 0;
  v11 = 0;
  *((_OWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 32) = 0;
  QueryTable.QueryRoutine = 0LL;
  *((_QWORD *)this + 18) = (char *)this + 136;
  *((_QWORD *)this + 17) = (char *)this + 136;
  *((_BYTE *)this + 152) = 0;
  QueryTable.Name = (PWSTR)L"UnsupportedMonitorModesAllowed";
  QueryTable.DefaultType = 67108868;
  QueryTable.EntryContext = &v10;
  QueryTable.DefaultData = &v11;
  QueryTable.DefaultLength = 4;
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL) >= 0 )
  {
    v2 = v10 != 0;
  }
  *((_BYTE *)this + 152) = v2;
  return this;
}
