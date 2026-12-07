/*
 * XREFs of memmove_s
 * Callers:
 *     _StartPathWithLongPathPrefixIfNeeded
 * Callees:
 *     _invalid_parameter
 *     memmove
 */

errno_t __cdecl memmove_s(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t v5; // ebx

  if ( !SourceSize )
  {
    return 0;
  }
  if ( Destination && Source )
  {
    if ( DestinationSize >= SourceSize )
    {
      memmove(Destination, Source, SourceSize);
      return 0;
    }
    v5 = 34;
  }
  else
  {
    v5 = 22;
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return v5;
}
