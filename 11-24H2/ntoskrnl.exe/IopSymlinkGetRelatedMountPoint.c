/*
 * XREFs of IopSymlinkGetRelatedMountPoint
 * Callers:
 *     IopGraftName
 *     IopSymlinkRememberJunction
 * Callees:
 *     <none>
 */

__int64 __fastcall IopSymlinkGetRelatedMountPoint(UNICODE_STRING *a1, unsigned __int16 a2)
{
  if ( a1 )
  {
    do
    {
      if ( (a1->MaximumLength & 1) == 0 )
      {
        return 0LL;
      }
      if ( a1->Length > a2 )
      {
        break;
      }
      a1 = (UNICODE_STRING *)a1->Buffer;
    }
    while ( a1 );
    if ( a1 && (a1->MaximumLength & 1) == 0 )
    {
      return 0LL;
    }
  }
  return (__int64)a1;
}
