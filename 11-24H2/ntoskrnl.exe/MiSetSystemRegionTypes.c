/*
 * XREFs of MiSetSystemRegionTypes
 * Callers:
 *     MiInitializeSystemVa
 * Callees:
 *     MiConvertAssignedRegionToVaType
 */

unsigned __int64 MiSetSystemRegionTypes()
{
  unsigned int v0; // r9d
  __int64 *v1; // r8
  unsigned __int64 v2; // r11
  unsigned __int64 v3; // rdx
  char v4; // al
  __int64 v5; // rdx
  unsigned __int64 i; // r10
  unsigned __int64 result; // rax

  v0 = 0;
  v1 = qword_140E38C30;
  v2 = (unsigned __int64)&MiState;
  do
  {
    v3 = *(v1 - 1);
    if ( v3 )
    {
      v4 = MiConvertAssignedRegionToVaType(v0, ((v3 >> 39) & 0x1FF) - 256);
      for ( i = (unsigned __int64)*v1 >> 39; i; --i )
      {
        *(_BYTE *)(v5 + v2 + 49000) = v4;
        v5 = (unsigned int)(v5 + 1);
      }
    }
    ++v0;
    v1 += 2;
  }
  while ( v0 < 0x12 );
  result = ((v2 >> 39) & 0x1FF) - 256;
  *(_BYTE *)((unsigned int)result + v2 + 49000) = 11;
  return result;
}
