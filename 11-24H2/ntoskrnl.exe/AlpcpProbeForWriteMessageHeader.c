/*
 * XREFs of AlpcpProbeForWriteMessageHeader
 * Callers:
 *     AlpcpProcessConnectionRequest
 *     AlpcpProcessSynchronousRequest
 *     NtReplyWaitReplyPort
 *     NtRequestWaitReplyPort
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall AlpcpProbeForWriteMessageHeader(unsigned __int64 a1, int a2)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx

  if ( (a2 & 0xC0000000) == 0x80000000 )
  {
    if ( (a1 & 3) != 0 )
    {
LABEL_3:
      ExRaiseDatatypeMisalignment();
    }
    v4 = 0x7FFFFFFF0000LL;
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v4 = a1;
    }
    *(_BYTE *)v4 = *(_BYTE *)v4;
    result = *(unsigned __int8 *)(v4 + 23);
    *(_BYTE *)(v4 + 23) = result;
  }
  else
  {
    if ( (a1 & 3) != 0 )
    {
      goto LABEL_3;
    }
    v2 = 0x7FFFFFFF0000LL;
    if ( a1 < 0x7FFFFFFF0000LL )
    {
      v2 = a1;
    }
    *(_BYTE *)v2 = *(_BYTE *)v2;
    result = *(unsigned __int8 *)(v2 + 39);
    *(_BYTE *)(v2 + 39) = result;
  }
  return result;
}
