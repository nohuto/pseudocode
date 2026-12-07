/*
 * XREFs of ?GetVistaBltStubInfo@DXGDEVICE@@QEAAPEAUVISTABLTSTUBINFO@@H@Z
 * Callers:
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

struct VISTABLTSTUBINFO *__fastcall DXGDEVICE::GetVistaBltStubInfo(DXGDEVICE *this, int a2)
{
  PVOID v4; // rax

  if ( a2 )
  {
    if ( !*((_QWORD *)this + 245) )
    {
      v4 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 245) = v4;
      if ( !v4 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1106;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate Vista BLT stub info",
          1106LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  return (struct VISTABLTSTUBINFO *)*((_QWORD *)this + 245);
}
