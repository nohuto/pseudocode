/*
 * XREFs of HalpBlkApicInitializeLocalUnit
 * Callers:
 *     HalpBlkProcessorStartup
 * Callees:
 *     HalpBlkApicRead
 *     HalpBlkApicWrite
 */

_EXCEPTION_REGISTRATION_RECORD *HalpBlkApicInitializeLocalUnit()
{
  unsigned __int64 v0; // rax
  int v1; // r11d
  int v2; // r9d
  char v3; // r10
  int v4; // r9d
  char v5; // r10
  unsigned int v6; // edx
  int v7; // eax
  int v8; // r8d
  int v9; // r8d
  unsigned int v10; // r9d
  int v11; // r8d
  unsigned int v12; // eax
  int v13; // r11d
  __int64 v14; // r8
  char v15; // dl
  unsigned int v16; // r8d

  if ( BYTE1(KeGetPcr()->NtTib.ExceptionList[2].Handler) )
  {
    v0 = __readmsr(0x1Bu);
    if ( (v0 & 0x400) == 0 )
    {
      __writemsr(0x1Bu, v0 | 0x400);
    }
  }
  HalpBlkApicWrite(128, 0xF0u);
  HalpBlkApicRead(v1);
  if ( BYTE1(KeGetPcr()->NtTib.ExceptionList[2].Handler) == v3 )
  {
    HalpBlkApicWrite(v2 - 32, 0);
    if ( BYTE2(KeGetPcr()->NtTib.ExceptionList[2].Handler) == v5 )
    {
      v6 = -1;
    }
    else
    {
      v6 = 0xFFFFFFF;
    }
    HalpBlkApicWrite(v4 - 16, v6);
  }
  HalpBlkApicWrite(v2, 0x1DFu);
  HalpBlkApicWrite(800, 0x300D8u);
  HalpBlkApicWrite(992, 0xBu);
  HalpBlkApicWrite(880, 0xE2u);
  HalpBlkApicWrite(832, 0x100D8u);
  v7 = HalpBlkApicRead(848);
  HalpBlkApicWrite(v8, v7 | 0x10000);
  HalpBlkApicWrite(v9, v10);
  HalpBlkApicWrite(v11 + 16, 0x184D8u);
  v12 = HalpBlkApicRead(32);
  v15 = *(_BYTE *)(v14 + 41);
  v16 = HIBYTE(v12);
  if ( v15 )
  {
    v16 = v12;
  }
  HIDWORD(KeGetPcr()->NtTib.ExceptionList[1].Next) = v16;
  return HalpBlkApicWrite(v13, 0);
}
