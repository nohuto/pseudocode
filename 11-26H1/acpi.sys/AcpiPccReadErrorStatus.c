/*
 * XREFs of AcpiPccReadErrorStatus
 * Callers:
 *     AcpiPccCommandComplete
 * Callees:
 *     AcpiPccReadRegister
 */

__int64 __fastcall AcpiPccReadErrorStatus(unsigned __int8 *a1)
{
  __int64 v2; // rcx
  unsigned __int8 v3; // al
  unsigned __int64 v4; // rcx

  if ( !a1 )
  {
    return -1LL;
  }
  v3 = *a1;
  if ( *a1 == 0xFF )
  {
    v4 = *(unsigned __int16 *)(*((_QWORD *)a1 + 7) + 14LL);
    return (v4 >> 2) & 1;
  }
  if ( v3 < 3u )
  {
    v4 = *(unsigned __int16 *)(*((_QWORD *)a1 + 7) + 6LL);
    return (v4 >> 2) & 1;
  }
  if ( v3 == 3 )
  {
    return AcpiPccReadRegister(a1 + 336) & *((_QWORD *)a1 + 44);
  }
  v2 = 0LL;
  if ( v3 == 4 )
  {
    return AcpiPccReadRegister(a1 + 336) & *((_QWORD *)a1 + 44);
  }
  return v2;
}
