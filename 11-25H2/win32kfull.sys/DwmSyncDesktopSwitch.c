/*
 * XREFs of DwmSyncDesktopSwitch
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ?DwmSyncLPCAllowed@@YAJXZ
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     __security_check_cookie
 */

__int64 __fastcall DwmSyncDesktopSwitch(PVOID Object, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  __int64 v14; // [rsp+68h] [rbp-18h]

  v6 = -1073741823;
  IncrementDWMWindowUniqueness((__int64)Object, a2);
  if ( Object )
  {
    v6 = DwmSyncLPCAllowed();
    if ( v6 >= 0 )
    {
      v14 = a2;
      memset(v10, 0, sizeof(v10));
      v11 = 0LL;
      WORD2(v10[0]) = 0x8000;
      v9 = 56LL;
      LODWORD(v10[0]) = 3670032;
      v12 = 1073741839;
      v13 = a3;
      v7 = LpcSendWaitReceivePort((__int64)Object, 0x20000LL, (__int64)v10, (__int64)v10, (__int64)&v9, 0LL);
      v6 = v7;
      if ( v7 >= 0 && (v7 == 192 || v7 == 258 || BYTE4(v10[0]) != 2) )
      {
        v6 = -1073741823;
      }
    }
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
