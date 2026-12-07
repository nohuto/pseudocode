/*
 * XREFs of ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ
 * Callers:
 *     ?GetBitLockerState@CMtPtLocal@@UEAAHXZ
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMtPtLocal::IsBitLockerLocked(CMtPtLocal *this)
{
  __int64 v1; // rdx
  _BOOL8 result; // rax

  v1 = *((_QWORD *)this + 72);
  result = 0LL;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 80) & 0x800) != 0;
  }
  return result;
}
