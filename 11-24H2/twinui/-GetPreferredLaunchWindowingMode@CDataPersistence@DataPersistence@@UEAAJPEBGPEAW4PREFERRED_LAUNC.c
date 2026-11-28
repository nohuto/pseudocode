/*
 * XREFs of ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180020600
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180022108 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        enum PREFERRED_LAUNCH_WINDOWING_MODE *a3)
{
  LSTATUS ValueW; // eax
  bool v5; // sf
  HKEY v6; // rcx
  HKEY v8; // rcx
  int pdwType; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  DataPersistence::CDataPersistence *pvData; // [rsp+50h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+20h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+28h] BYREF

  pvData = this;
  *(_DWORD *)a3 = 0;
  hkey = 0LL;
  if ( DataPersistence::CDataPersistence::GetRegKey(this, a2, 0LL, 0, &hkey) < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A8,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL,
      pdwType);
    v8 = hkey;
    hkey = 0LL;
    if ( v8 )
      RegCloseKey(v8);
    return 2147943568LL;
  }
  else
  {
    LODWORD(pvData) = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey, L"PreferredLaunchWindowingMode", 0LL, 0x10u, 0LL, &pvData, &pcbData);
    v5 = ValueW < 0;
    if ( ValueW > 0 )
      v5 = 1;
    if ( v5 )
    {
      v6 = hkey;
      hkey = 0LL;
      if ( v6 )
        RegCloseKey(v6);
    }
    else
    {
      *(_DWORD *)a3 = (_DWORD)pvData;
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hkey);
    }
    return 0LL;
  }
}
