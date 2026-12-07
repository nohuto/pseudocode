/*
 * XREFs of ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
        OOBE::Health::details::OOBEScenarioEvents *this,
        unsigned __int16 **a2)
{
  __int64 v3; // rdx
  SIZE_T v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  LPDWORD pdwType; // [rsp+20h] [rbp-C8h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-A8h] BYREF
  unsigned __int16 pvData[64]; // [rsp+50h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *a2 = 0LL;
  memset_0(pvData, 0, sizeof(pvData));
  pcbData[0] = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0LL,
    pvData,
    pcbData);
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( pvData[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, pvData, v5, (__int64)pdwType, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1122LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
    (const char *)(unsigned int)v6);
  return v7;
}
