/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x18013B2C0
 * Callers:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x18013B1DC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x18013B458 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x18013B5AC (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1803FE800 (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int8 *v4; // rdx
  unsigned __int64 v5; // r8

  v3 = 0;
  if ( (unsigned __int64)a2 >= *((_QWORD *)this + 3) )
  {
    v4 = &a2[-*((_QWORD *)this + 3)];
    v5 = (unsigned __int64)&v4[a3];
    if ( v5 >= (unsigned __int64)v4 )
      return v5 <= *((unsigned int *)this + 8);
  }
  return v3;
}
