/*
 * XREFs of memcpy_s
 * Callers:
 *     _StartPathWithLongPathPrefixIfNeeded
 * Callees:
 *     _invalid_parameter
 *     memmove
 *     memset$thunk$772440563353939046
 */

errno_t __cdecl memcpy_s(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t v8; // ebx

  if ( !SourceSize )
  {
    return 0;
  }
  if ( !Destination )
  {
    goto LABEL_11;
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memmove(Destination, Source, SourceSize);
    return 0;
  }
  memset_thunk_772440563353939046(Destination, 0, DestinationSize);
  if ( Source )
  {
    if ( DestinationSize >= SourceSize )
    {
      return 22;
    }
    v8 = 34;
  }
  else
  {
LABEL_11:
    v8 = 22;
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return v8;
}
