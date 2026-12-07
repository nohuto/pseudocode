/*
 * XREFs of CmFcpCountModulesWithDescriptors
 * Callers:
 *     CmFcpSecondaryMultiPartDumpDataCallback
 *     CmFcpSecondaryMultiPartDumpDataCallback2
 * Callees:
 *     <none>
 */

__int64 CmFcpCountModulesWithDescriptors()
{
  __int64 *v0; // rcx
  __int64 result; // rax
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // r8

  v0 = (__int64 *)qword_140EF7AD0;
  result = 0LL;
  while ( v0 != &qword_140EF7AD0 )
  {
    v2 = v0[14];
    if ( v2 )
    {
      v3 = v0[15];
      if ( v3 )
      {
        if ( v3 > v2 )
        {
          result = (unsigned int)(result + 1);
        }
      }
    }
    v0 = (__int64 *)*v0;
  }
  return result;
}
