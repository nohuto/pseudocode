/*
 * XREFs of ?FindProvAttrib@PublisherManifestResource@@QEBAPEBUProvAttribsResource@@TProvAttribsId@@@Z @ 0x18010F178
 * Callers:
 *     ??0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@PEB_W_N@Z @ 0x18010F0E4 (--0CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@$$QEAV-$unique_ptr@VPublisherManifestReso.c)
 * Callees:
 *     <none>
 */

unsigned int *__fastcall PublisherManifestResource::FindProvAttrib(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  __int64 v4; // r10
  unsigned int v5; // r9d
  unsigned int *result; // rax

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 8);
    v4 = v2 + 12;
    while ( v3 )
    {
      v5 = v3 >> 1;
      result = (unsigned int *)(v4 + 8LL * (v3 >> 1));
      if ( a2 < *result )
      {
        v3 >>= 1;
      }
      else
      {
        if ( a2 == *result )
          return result;
        v4 += 8LL * (v5 + 1);
        v3 += -1 - v5;
      }
    }
  }
  return 0LL;
}
