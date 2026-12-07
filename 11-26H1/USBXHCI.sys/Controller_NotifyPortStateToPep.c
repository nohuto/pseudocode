/*
 * XREFs of Controller_NotifyPortStateToPep
 * Callers:
 *     RootHub_D0Exit
 * Callees:
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_NotifyPortStateToPep(__int64 a1, int a2)
{
  _UNKNOWN **v2; // rax
  POHANDLE v4; // rcx
  __int64 v6; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = &retaddr;
  v8 = a2;
  v4 = *(POHANDLE *)(a1 + 1144);
  if ( v4 )
  {
    LODWORD(v2) = PoFxPowerControl(v4, &GUID_HC_SUB_DX_STATE, &v8, 4uLL, 0LL, 0LL, 0LL);
    if ( (int)v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v6) = (_DWORD)v2;
      LODWORD(v2) = WPP_RECORDER_SF_d(
                      *(PVOID *)(a1 + 72),
                      4u,
                      4u,
                      0x23u,
                      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
                      v6);
    }
  }
  return (int)v2;
}
