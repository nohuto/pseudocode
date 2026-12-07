/*
 * XREFs of ?_MonitorEnumCallback@CVirtualDesktopSwitch@@AEAAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@@Z
 * Callers:
 *     ?s_MonitorEnumCallback@CVirtualDesktopSwitch@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

_BOOL8 __fastcall CVirtualDesktopSwitch::_MonitorEnumCallback(
        CVirtualDesktopSwitch *this,
        HMONITOR a2,
        HDC a3,
        struct tagRECT *a4)
{
  unsigned int v4; // eax
  unsigned int v5; // edx
  int v6; // ebx
  signed __int32 v7; // eax

  v4 = *((_DWORD *)this + 46);
  v5 = v4 + 1;
  if ( v4 + 1 >= v4 )
  {
    v6 = 0;
    if ( v5 > *((_DWORD *)this + 45) )
    {
      v7 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 160, 0x10u, 1, a4);
      v6 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xBEu, 0LL);
      }
    }
    else
    {
      *(struct tagRECT *)(*((_QWORD *)this + 20) + 16LL * *((unsigned int *)this + 46)) = *a4;
      *((_DWORD *)this + 46) = v5;
    }
  }
  else
  {
    v6 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
  }
  return v6 >= 0;
}
