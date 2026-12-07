/*
 * XREFs of RIMSetDeviceOutputConfig
 * Callers:
 *     RIMEnableMonitorMappingForDevice
 *     RIMFindMonitorForDigitizer
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMOnDisplayStateChange
 *     RIMSetPointerDeviceInputSpace
 * Callees:
 *     ?BindToInputSpace@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUtagHID_POINTER_DEVICE_INFO@@PEBUINPUT_SPACE@@PEBUINPUT_SPACE_REGION@@@Z
 *     ?GetPointerDeviceConfig@InputConfig@@SA_NPEBURIMDEV@@PEBUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     RIMEndAllActiveContacts
 *     rimSetDeviceDisplayConfig
 *     RIMSuppressAllActiveContacts
 */

void __fastcall RIMSetDeviceOutputConfig(
        struct RIMDEV *a1,
        struct tagHID_POINTER_DEVICE_INFO *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // edi
  int v6; // r15d
  __int64 v9; // rdx
  struct RawInputManagerObject *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // r9
  struct INPUT_SPACE_REGION *v15; // [rsp+20h] [rbp-20h] BYREF
  PERESOURCE *v16; // [rsp+28h] [rbp-18h]
  struct INPUT_SPACE *v17; // [rsp+30h] [rbp-10h] BYREF
  PERESOURCE *v18; // [rsp+38h] [rbp-8h]

  v4 = 0;
  v6 = a3;
  if ( a2 )
  {
    if ( (_DWORD)a3 )
    {
      v9 = *((_QWORD *)a1 + 60);
      v10 = (struct RawInputManagerObject *)*((_QWORD *)a1 + 40);
      if ( *(_DWORD *)(v9 + 24) == 7 )
      {
        RIMSuppressAllActiveContacts(v10, v9, 0x200u);
      }
      else
      {
        RIMEndAllActiveContacts((__int64)v10, (__int64)a2, 0LL);
      }
    }
    v17 = 0LL;
    v18 = (PERESOURCE *)(W32GetUserSessionState(a1, a2, a3) + 19832);
    ExEnterCriticalRegionAndAcquireResourceShared(*v18);
    v15 = 0LL;
    v16 = (PERESOURCE *)(W32GetUserSessionState(v12, v11, v13) + 19832);
    ExEnterCriticalRegionAndAcquireResourceShared(*v16);
    if ( InputConfig::GetPointerDeviceConfig(
           a1,
           a2,
           (struct CLockedInputSpace *)&v17,
           (struct CLockedInputSpaceRegion *)&v15) )
    {
      *((_DWORD *)a2 + 39) = 1;
      rimSetPointerDeviceOutputConfig(a1, a2, (struct CLockedInputSpace *)&v17, (struct CLockedInputSpaceRegion *)&v15);
    }
    else
    {
      *((_DWORD *)a2 + 39) = 0;
    }
    InputTraceLogging::Pointer::BindToInputSpace(a1, a2, v17, v15);
    ExReleaseResourceAndLeaveCriticalRegion(*v16);
    ExReleaseResourceAndLeaveCriticalRegion(*v18);
  }
  if ( *((_DWORD *)a1 + 340) && a4 && *((_DWORD *)a1 + 344) != 4 )
  {
    while ( v4 < *(_DWORD *)a4 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(a4 + 8) + 216LL * v4);
      if ( v14[4] == *((_DWORD *)a1 + 473) && v14[5] == *((_DWORD *)a1 + 474) && v14[7] == *((_DWORD *)a1 + 476) )
      {
        rimSetDeviceDisplayConfig((__int64)a1, (__int64)a2, v6, (__int64)v14);
        return;
      }
      ++v4;
    }
  }
}
