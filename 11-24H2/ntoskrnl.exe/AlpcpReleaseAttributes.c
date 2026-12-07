/*
 * XREFs of AlpcpReleaseAttributes
 * Callers:
 *     AlpcMessageCleanupProcedure
 *     AlpcpAcceptConnectPort
 *     AlpcpCaptureAttributes
 *     AlpcpSendMessage
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpReleaseDirectAttribute
 *     AlpcpReleaseViewAttribute
 */

unsigned __int64 __fastcall AlpcpReleaseAttributes(__int64 a1, _QWORD *a2)
{
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rcx
  int v6; // eax
  int v7; // edx
  ULONG_PTR v8; // rcx
  unsigned __int64 result; // rax

  v4 = a2[4];
  if ( v4 )
  {
    AlpcpDereferenceBlobEx(v4);
    a2[4] = 0LL;
  }
  v5 = a2[5];
  if ( v5 )
  {
    v7 = 1;
    if ( a1 )
    {
      v6 = *(_DWORD *)(a1 + 40);
      if ( (v6 & 0x8000) == 0 || (v6 & 0x4000) != 0 )
      {
        v7 = 0;
      }
    }
    AlpcpReleaseViewAttribute(v5, v7);
    a2[5] = 0LL;
  }
  v8 = a2[6];
  if ( v8 )
  {
    AlpcpDereferenceBlobEx(v8);
    a2[6] = 0LL;
  }
  result = a2[7];
  if ( (result & 1) != 0 )
  {
    if ( result >= 4 )
    {
      result = AlpcpReleaseDirectAttribute(a2[7]);
    }
    a2[7] = 0LL;
  }
  return result;
}
