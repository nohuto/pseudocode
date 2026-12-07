/*
 * XREFs of KsepMatchInitCpuInfo
 * Callers:
 *     KsepMatchInitMachineInfo
 * Callees:
 *     KsepStringAnsiToUnicode
 */

NTSTATUS KsepMatchInitCpuInfo()
{
  __int64 v0; // r9
  struct _KPRCB *CurrentPrcb; // rbx
  char *VendorString; // r8
  NTSTATUS result; // eax

  xmmword_140E623D0 = 0LL;
  qword_140E62400 = 0LL;
  v0 = -1LL;
  xmmword_140E623E0 = 0LL;
  xmmword_140E623F0 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  VendorString = (char *)CurrentPrcb->VendorString;
  do
  {
    ++v0;
  }
  while ( VendorString[v0] );
  result = KsepStringAnsiToUnicode(word_140E62140, 0x20Au, VendorString, v0);
  if ( result >= 0 )
  {
    DWORD1(xmmword_140E623F0) = CurrentPrcb->CpuType;
    LODWORD(xmmword_140E623F0) = CurrentPrcb->CpuModel;
    *(_QWORD *)&xmmword_140E623D0 = word_140E62140;
  }
  return result;
}
