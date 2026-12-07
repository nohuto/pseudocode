/*
 * XREFs of ?IsBitLockerPreProvisioned@CMtPtLocal@@QEAAHXZ
 * Callers:
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerPreProvisioned(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 80) & 0x2000000) != 0;
  }
  return result;
}
