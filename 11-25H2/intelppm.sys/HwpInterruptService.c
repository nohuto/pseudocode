/*
 * XREFs of HwpInterruptService
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CpcNativeInterruptOccurred
 */

char HwpInterruptService()
{
  unsigned __int64 v0; // rax
  char v2; // r10
  unsigned __int64 v3; // rax
  char v4; // r10
  char v5; // r8
  unsigned __int64 v6; // [rsp+40h] [rbp+18h]

  if ( HwpNotificationInterruptSupported || HwpHighestInterruptSupported )
  {
    v3 = __readmsr(0x777u);
    v2 = v3;
    LODWORD(v3) = v3 & 0xFFFFFFFE;
    v4 = v2 & 1;
    v6 = v3;
    if ( HwpHighestInterruptSupported )
    {
      v5 = (v3 & 8) != 0;
      LODWORD(v6) = v3 & 0xFFFFFFF7;
    }
    else
    {
      v5 = 0;
    }
    __writemsr(0x777u, v6);
    if ( v4 || v5 )
    {
      LODWORD(v3) = KeGetPcr()->Prcb.Number;
      CpcNativeInterruptOccurred(*(_QWORD *)(DevExts + 8 * v3), v4, v5);
    }
  }
  if ( HgsInterruptSupported )
  {
    v0 = __readmsr(0x1B1u);
    if ( (v0 & 0x4000000) != 0 )
    {
      if ( qword_140019C18 )
      {
        qword_140019C18(433LL);
      }
    }
  }
  return 1;
}
