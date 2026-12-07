/*
 * XREFs of ?GetPVLTarget@CAppArrangementImmediate@@UEAAHW4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     ?_HandleThumbnailTag@CAppArrangementImmediate@@AEAAJPEAVCWindowData@@_N@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppArrangementImmediate::GetPVLTarget(__int64 a1, int a2)
{
  unsigned int v2; // r9d
  int v3; // ecx
  unsigned int *v4; // r8

  v2 = -1;
  v3 = 0;
  v4 = `CAppArrangementImmediate::GetPVLTarget'::`2'::s_rgPVLTargetLookupTable;
  while ( (unsigned __int64)v3 < 0x1C )
  {
    if ( ((*v4 ^ a2) & 0xFFF) == 0 )
    {
      return `CAppArrangementImmediate::GetPVLTarget'::`2'::s_rgPVLTargetLookupTable[2 * v3 + 1];
    }
    ++v3;
    v4 += 2;
  }
  return v2;
}
