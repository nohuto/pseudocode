/*
 * XREFs of ACPIAmliDoubleToNameWide
 * Callers:
 *     ACPIGetConvertToDeviceIDWide
 *     ACPIGetConvertToPnpIDWide
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIAmliDoubleToNameWide(_WORD *a1, unsigned int a2, char a3)
{
  _WORD *v3; // r9
  unsigned __int64 v4; // rcx
  __int64 result; // rax

  v3 = a1;
  if ( a3 )
  {
    *a1 = 42;
    v3 = a1 + 1;
  }
  *v3 = (a2 >> 2) & 0x1F | 0x40;
  v3[1] = (8 * (a2 & 3)) | (a2 >> 13) & 7 | 0x40;
  v4 = HIWORD(a2);
  v3[2] = (a2 >> 8) & 0x1F | 0x40;
  v3[3] = a0123456789abcd[BYTE2(a2) >> 4];
  v3[4] = a0123456789abcd[BYTE2(a2) & 0xF];
  v3[5] = a0123456789abcd[(unsigned __int64)(unsigned int)v4 >> 12];
  v3[6] = a0123456789abcd[(v4 >> 8) & 0xF];
  result = 0LL;
  v3[7] = 0;
  return result;
}
