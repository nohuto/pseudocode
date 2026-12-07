/*
 * XREFs of _DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     GreUpdateSharedDevCaps
 */

__int64 __fastcall DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        struct D3DKMT_GETPATHSMODALITY *a3,
        __int64 a4)
{
  __int64 v5; // rdx
  unsigned int updated; // edi
  __int64 v7; // r9
  _DWORD *v8; // r8
  __int64 v9; // rcx

  updated = DrvUpdateDisplayModeInPdev(*(HDEV *)(a2 + 40), a3, (__int64)a3, a4);
  if ( updated )
  {
    v8 = *(_DWORD **)(*(_QWORD *)(a2 + 40) + 2584LL);
    *(_DWORD *)(a2 + 56) = v8[19];
    *(_DWORD *)(a2 + 60) = v8[20];
    *(_DWORD *)(a2 + 64) = v8[19] + v8[43];
    v9 = *(_QWORD *)a2;
    *(_DWORD *)(a2 + 68) = v8[20] + v8[44];
    GreUpdateSharedDevCaps(v9, v5, (__int64)v8, v7);
  }
  else
  {
    WdLogSingleEntry1(4LL, 6LL);
    WdLogGlobalForLineNumber = 29137;
  }
  return updated;
}
