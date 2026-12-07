/*
 * XREFs of HalpCheckFixedWakeSources
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     HalpAcpiPmRegisterAvailable
 *     HalpAcpiPmRegisterRead
 */

__int64 HalpCheckFixedWakeSources()
{
  int v0; // edi
  char v1; // bp
  int v2; // ebx
  __int16 v3; // si
  __int64 result; // rax
  __int16 v5; // [rsp+50h] [rbp+8h] BYREF

  v0 = dword_140FC1EB0;
  v1 = byte_140FC1E48;
  v5 = 0;
  v2 = 0;
  v3 = 0;
  result = HalpAcpiPmRegisterAvailable(0);
  if ( (int)result >= 0 )
  {
    HalpAcpiPmRegisterRead(0, 0, &v5, 2u, 0LL);
    v3 = v5;
    result = HalpAcpiPmRegisterAvailable(3);
    if ( (int)result >= 0 )
    {
      result = HalpAcpiPmRegisterRead(3, 0, &v5, 2u, 0LL);
      v3 |= v5;
    }
  }
  if ( (v0 & 0x10) == 0 )
  {
    result = 1LL;
    if ( (v3 & 0x100) != 0 )
    {
      v2 = 1;
    }
  }
  if ( (v0 & 0x20) == 0 && (v3 & 0x200) != 0 )
  {
    v2 |= 2u;
  }
  if ( (v0 & 0x40) == 0 && (v3 & 0x400) != 0 )
  {
    v2 |= 4u;
    if ( HalpResumeFromHibernate )
    {
      if ( (v0 & 0x80u) == 0 || (unsigned __int8)v1 >= 4u && (v0 & 0x10000) == 0 )
      {
        v2 &= ~4u;
      }
    }
  }
  PopFixedWakeSourceMask |= v2;
  return result;
}
