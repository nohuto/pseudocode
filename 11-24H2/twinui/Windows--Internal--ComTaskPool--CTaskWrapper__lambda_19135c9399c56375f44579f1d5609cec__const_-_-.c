/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run @ 0x1801C2B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180022108 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const___::Run(
        __int64 a1)
{
  __int64 v1; // rax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  hKey = 0LL;
  if ( (int)DataPersistence::CDataPersistence::GetRegKey(
              (DataPersistence::CDataPersistence *)&hKey,
              *(char **)(v1 + 8),
              0LL,
              0,
              &hKey) >= 0 )
  {
    Data = *(_QWORD *)(a1 + 32);
    RegSetValueExW(hKey, L"PreferredLaunchViewSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  return CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
}
