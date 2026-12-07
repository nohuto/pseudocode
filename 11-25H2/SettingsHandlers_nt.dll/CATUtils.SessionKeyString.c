/*
 * XREFs of ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ
 * Callers:
 *     ?DeleteATSettings@SettingsCopier@@CAJAEAVCRegKey@ATL@@@Z
 *     ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z
 *     ?SaveSessionKey@StartList@@AEAAXXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z
 *     ?Append@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     __security_check_cookie
 *     _o__ltow_s_0
 */

// Hidden C++ exception states: #wind=1
ATL::CAtlBaseModule *__fastcall CATUtils::SessionKeyString(ATL::CAtlBaseModule *a1)
{
  DWORD CurrentProcessId; // eax
  __int64 v3; // r8
  DWORD pSessionId[2]; // [rsp+20h] [rbp-38h] BYREF
  ATL::CAtlBaseModule *v6; // [rsp+28h] [rbp-30h]
  wchar_t Buffer[12]; // [rsp+30h] [rbp-28h] BYREF

  v6 = a1;
  pSessionId[0] = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
    a1,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\Session");
  pSessionId[1] = 1;
  CurrentProcessId = GetCurrentProcessId();
  if ( ProcessIdToSessionId(CurrentProcessId, pSessionId) && !o__ltow_s_0(pSessionId[0], Buffer, 0xCuLL, 10) )
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( Buffer[v3] );
    ATL::CSimpleStringT<unsigned short,0>::Append((__int64 *)a1, Buffer, v3);
  }
  return a1;
}
