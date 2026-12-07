/*
 * XREFs of RtlInitializeSystemOverrideDelta
 * Callers:
 *     MiRelocateImage
 *     RtlApplyFunctionOverrideFixupsToImage
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeSystemOverrideDelta(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 result; // rax

  if ( a4 )
  {
    *(_QWORD *)(a1 + 8) = a4
                        + dword_140E2DA20
                        + ((a5 + 4095) & 0xFFFFF000)
                        - (a2
                         + dword_140E2DA20
                         + ((a3 + 4095) & 0xFFFFF000));
  }
  result = (unsigned int)(a3 + dword_140E3772C + dword_140E37730);
  *(_QWORD *)(a1 + 16) = (char *)Base - result - a2;
  return result;
}
