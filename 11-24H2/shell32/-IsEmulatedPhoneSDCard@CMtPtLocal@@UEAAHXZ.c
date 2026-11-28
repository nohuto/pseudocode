/*
 * XREFs of ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ @ 0x1801AC320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x180245A64 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805AD184 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsEmulatedPhoneSDCard(CMtPtLocal *this)
{
  unsigned int v2; // ebx
  int BusType; // eax
  _STORAGE_BUS_TYPE v5[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR VolumeNameBuffer[264]; // [rsp+50h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v2 = 0;
  if ( !(unsigned __int8)IsSHELL32_SHIsVirtualDevicePresent() && *((_QWORD *)this + 72) )
  {
    v5[0] = BusTypeUnknown;
    BusType = CMtPtLocal::GetBusType(this, v5);
    if ( BusType >= 0 )
    {
      if ( v5[0] == BusTypeAta
        && GetVolumeInformationW(
             *(LPCWSTR *)(*((_QWORD *)this + 72) + 8LL),
             VolumeNameBuffer,
             0x105u,
             0LL,
             0LL,
             0LL,
             0LL,
             0) )
      {
        LOBYTE(v2) = CompareStringOrdinal(VolumeNameBuffer, -1, L"SDCard", -1, 1) == 2;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x95F,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
        (const char *)(unsigned int)BusType);
    }
  }
  return v2;
}
