/*
 * XREFs of ?GetSmallAllocationBlockSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 * Callers:
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationBlockSize(VIDMM_RECYCLE_HEAP_MGR *this, char a2)
{
  int v2; // eax
  int v4; // eax

  if ( (unsigned __int64)qword_1400822A8 <= 0x53333333 )
  {
    if ( !a2 )
    {
      v2 = dword_1400824B8;
      return (unsigned int)(v2 << 20);
    }
    v4 = dword_1400824BC;
  }
  else
  {
    if ( !a2 )
    {
      v2 = dword_1400824A8;
      return (unsigned int)(v2 << 20);
    }
    v4 = dword_1400824AC;
  }
  return (unsigned int)(v4 << 10);
}
