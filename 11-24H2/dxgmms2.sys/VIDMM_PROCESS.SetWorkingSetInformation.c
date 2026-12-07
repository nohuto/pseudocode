/*
 * XREFs of ?SetWorkingSetInformation@VIDMM_PROCESS@@QEAAJPEBU_D3DKMT_WORKINGSETINFO@@@Z
 * Callers:
 *     VidMmSetWorkingSetInformation
 * Callees:
 *     McTemplateK0tqq_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_PROCESS::SetWorkingSetInformation(
        VIDMM_PROCESS *this,
        const struct _D3DKMT_WORKINGSETINFO *a2,
        __int64 a3)
{
  unsigned int v3; // edi

  v3 = 0;
  if ( (*(_DWORD *)&a2->Flags & 1) != 0 )
  {
    *((_DWORD *)this + 24) |= 1u;
  }
  else if ( SeSinglePrivilegeCheck((LUID)33LL, 1) )
  {
    *((_DWORD *)this + 24) &= ~1u;
    *((_DWORD *)this + 25) = a2->MaximumWorkingSetPercentile;
    *((_DWORD *)this + 26) = a2->MinimumWorkingSetPercentile;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1733;
    v3 = -1073741790;
  }
  if ( (byte_140082241 & 1) != 0 )
  {
    McTemplateK0tqq_EtwWriteTransfer(
      *((unsigned int *)this + 26),
      (__int64)a2,
      a3,
      *((_DWORD *)this + 24) & 1,
      *((_DWORD *)this + 26),
      *((_DWORD *)this + 25));
  }
  return v3;
}
