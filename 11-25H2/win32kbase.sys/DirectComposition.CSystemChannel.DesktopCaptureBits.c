/*
 * XREFs of ?DesktopCaptureBits@CSystemChannel@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 * Callers:
 *     ?DesktopCaptureBits@CConnection@DirectComposition@@QEAAJU_LUID@@HHIIW4DXGI_FORMAT@@PEAX2@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?EnsurePayloadWritePointer@CBatch@DirectComposition@@QEAA_N_KPEAPEAX@Z
 *     ?PreallocateNextBatch@CApplicationChannel@DirectComposition@@IEAAXK@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::DesktopCaptureBits(
        DirectComposition::CBatch **a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  int v13; // edx
  __int64 v14; // r8
  char *v15; // rcx
  int v16; // eax
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = 0LL;
  DirectComposition::CApplicationChannel::PreallocateNextBatch((DirectComposition::CApplicationChannel *)a1, 0);
  if ( !DirectComposition::CBatch::EnsurePayloadWritePointer(a1[22], 0x3CuLL, &v18) )
  {
    return 3221225473LL;
  }
  v15 = (char *)v18;
  LOBYTE(v14) = 1;
  v16 = a5;
  *(_DWORD *)v18 = v13;
  *(_QWORD *)(v15 + 36) = 0LL;
  *((_DWORD *)v15 + 6) = v16;
  *((_DWORD *)v15 + 7) = a6;
  *((_DWORD *)v15 + 8) = a7;
  *(_QWORD *)(v15 + 44) = a8;
  *(_QWORD *)(v15 + 52) = a9;
  *((_DWORD *)v15 + 1) = 269;
  *((_QWORD *)v15 + 1) = a2;
  *((_DWORD *)v15 + 4) = a3;
  *((_DWORD *)v15 + 5) = a4;
  return DirectComposition::CApplicationChannel::Commit(
           (DirectComposition::CApplicationChannel *)a1,
           0LL,
           v14,
           0,
           0LL,
           0LL,
           0LL,
           0);
}
