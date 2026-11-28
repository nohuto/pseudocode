/*
 * XREFs of RootHub_Pdo_GetLocationString @ 0x1400122B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall RootHub_Pdo_GetLocationString(__int64 a1, __int64 *a2)
{
  unsigned int v2; // ebx
  __int64 Pool2; // rax
  int v5; // edx

  v2 = 0;
  *a2 = 0LL;
  Pool2 = ExAllocatePool2(256LL, 24LL, 1145260117LL);
  if ( Pool2 )
  {
    *(_OWORD *)Pool2 = *(_OWORD *)L"USBROOT(0)";
    *(_DWORD *)(Pool2 + 16) = *(_DWORD *)L"0)";
    *(_WORD *)(Pool2 + 20) = aUsbroot0[10];
    *a2 = Pool2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        3,
        76,
        (__int64)&WPP_812bedb5e9393af908c6ce354f854ae9_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  return v2;
}
