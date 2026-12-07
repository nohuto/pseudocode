/*
 * XREFs of KiInitSupervisorStateExtensionHost
 * Callers:
 *     KeInitSystem
 * Callees:
 *     ExRegisterHost
 */

void __fastcall KiInitSupervisorStateExtensionHost(__int64 a1, __int64 a2)
{
  int v2; // et0
  int v3; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall **v4)(); // [rsp+28h] [rbp-38h]
  _QWORD v5[6]; // [rsp+30h] [rbp-30h] BYREF

  if ( (KeFeatureBits & 0x800000) != 0 && KeEnabledSupervisorXStateFeatures
    || (v2 = *(_DWORD *)&KeNumberProcessorsGroup0[13]) != 0 )
  {
    v5[0] = 65548LL;
    v4 = off_140008028;
    v5[2] = 512LL;
    v5[1] = &v3;
    v3 = 1;
    v5[3] = 0LL;
    v5[4] = 0LL;
    if ( (int)ExRegisterHost(&KiSupervisorStateExtensionHost, a2, (__int64)v5) < 0 )
    {
      KiSupervisorStateExtensionHost = 0LL;
    }
  }
}
