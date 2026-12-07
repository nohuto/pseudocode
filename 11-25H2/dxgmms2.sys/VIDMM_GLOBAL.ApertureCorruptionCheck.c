/*
 * XREFs of ?ApertureCorruptionCheck@VIDMM_GLOBAL@@QEBAJ_N@Z
 * Callers:
 *     ?Escape@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_D3DKMT_VIDMM_ESCAPE@@_N@Z
 * Callees:
 *     ?ApertureCorruptionCheck@VIDMM_PHYSICAL_ADAPTER@@QEBAJ_N@Z
 */

__int64 __fastcall VIDMM_GLOBAL::ApertureCorruptionCheck(VIDMM_GLOBAL *this, char a2)
{
  unsigned __int16 i; // bx
  __int64 result; // rax

  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 1736); ++i )
  {
    result = VIDMM_PHYSICAL_ADAPTER::ApertureCorruptionCheck(
               *(VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * i),
               a2);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
