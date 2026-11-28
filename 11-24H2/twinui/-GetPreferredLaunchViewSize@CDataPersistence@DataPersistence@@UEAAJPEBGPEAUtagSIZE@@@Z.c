/*
 * XREFs of ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x1801C28C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180022108 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106EE8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        char *a2,
        struct tagSIZE *a3)
{
  unsigned __int32 Value; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DataPersistence::CDataPersistence *cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF
  struct tagSIZE Data; // [rsp+58h] [rbp+20h] BYREF

  cbData = this;
  *a3 = 0LL;
  Data = 0LL;
  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(this, a2, 0LL, 0, &hKey) < 0 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D9,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    LODWORD(cbData) = 8;
    Value = RegQueryValueExW(hKey, L"PreferredLaunchViewSize", 0LL, 0LL, (LPBYTE)&Data, (LPDWORD)&cbData);
    if ( !Value )
    {
      *a3 = Data;
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
      return 0LL;
    }
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x1D2,
           (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)Value);
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
  return v5;
}
