/*
 * XREFs of ViErrorDisplayDescription
 * Callers:
 *     VerifierNtCreateFile
 *     VerifierNtReadFile
 *     VerifierNtWriteFile
 *     VfErrorReport7
 *     VfErrorReport8
 *     VfIoDeleteDevice
 *     VfIoDetachDevice
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyNewIrp
 * Callees:
 *     VfUtilDbgPrint
 */

__int64 __fastcall ViErrorDisplayDescription(int a1)
{
  __int64 result; // rax

  VfUtilDbgPrint((int)"************************************************************\n"
                      "Driver Verifier detected violation:\n"
                      "\n");
  for ( result = 0LL; (unsigned int)result < 0x3F; result = (unsigned int)(result + 1) )
  {
    if ( *((_DWORD *)&ViErrorDescriptions + 4 * (unsigned int)result) == a1 )
    {
      return VfUtilDbgPrint((int)"%s\n\n", *((_QWORD *)&ViErrorDescriptions + 2 * (unsigned int)result + 1));
    }
  }
  return result;
}
