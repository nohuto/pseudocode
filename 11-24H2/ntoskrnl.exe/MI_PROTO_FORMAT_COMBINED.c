/*
 * XREFs of MI_PROTO_FORMAT_COMBINED
 * Callers:
 *     MiBuildForkPte
 *     MiCheckCommitReleaseFromVad
 *     MiComputePageCommitment
 *     MiDecommitHandleProtoFormatPte
 *     MiGetPageProtection
 *     MiResolvePageFileFault
 *     MiWalkVaRange
 * Callees:
 *     <none>
 */

bool __fastcall MI_PROTO_FORMAT_COMBINED(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax

  if ( (a1 & 0x400) == 0 )
  {
    return (a1 & 0x800) != 0;
  }
  v1 = a1;
  if ( qword_140E2DD00 )
  {
    if ( (a1 & 0x10) == 0 )
    {
      v1 = a1 & ~qword_140E2DD00;
    }
  }
  return HIDWORD(v1) != 0xFFFFFFFF && (a1 & 0x800) != 0;
}
