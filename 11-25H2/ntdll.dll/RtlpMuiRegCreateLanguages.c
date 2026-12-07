/*
 * XREFs of RtlpMuiRegCreateLanguages
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     _SafeAllocBlob
 */

_QWORD *RtlpMuiRegCreateLanguages()
{
  _QWORD *result; // rax
  unsigned int v1; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  result = SafeAllocBlob(0x18u, 4u, 0x1Cu, 0, 0, &v1);
  if ( result )
  {
    *(_DWORD *)result = v1;
    result[2] = result + 3;
    *((_DWORD *)result + 1) = 4;
  }
  return result;
}
