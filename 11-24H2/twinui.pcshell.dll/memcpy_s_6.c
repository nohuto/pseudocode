/*
 * XREFs of memcpy_s_6
 * Callers:
 *     ?GetVersion2Header@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderV2@KnownGameList@@@Z
 *     ?GetVersion3Header@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderV3@KnownGameList@@@Z
 *     ?GetVersion4Header@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderV4@KnownGameList@@@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

errno_t __cdecl memcpy_s_6(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  _DWORD *v8; // rax
  errno_t v9; // ebx

  if ( !Destination )
  {
    goto LABEL_5;
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
LABEL_5:
    v8 = (_DWORD *)_o__errno();
    v9 = 22;
LABEL_6:
    *v8 = v9;
    invalid_parameter_noinfo();
    return v9;
  }
  if ( DestinationSize < SourceSize )
  {
    v8 = (_DWORD *)_o__errno();
    v9 = 34;
    goto LABEL_6;
  }
  return 22;
}
