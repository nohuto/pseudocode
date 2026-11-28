/*
 * XREFs of memcpy_s_1 @ 0x180180EF4
 * Callers:
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x1801788D4 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_pol_ea_1801788D4.c)
 *     ??R_lambda_2eddc1d14d27224349aec1e49e480929_@@QEBA@PEBD_K@Z @ 0x18017A9D0 (--R_lambda_2eddc1d14d27224349aec1e49e480929_@@QEBA@PEBD_K@Z.c)
 *     ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x18017F3E4 (-reserve@write_buffer@fc_tson@@AEAA_N_K@Z.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x1801779D8 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  if ( !SourceSize )
    return 0;
  if ( !Destination )
  {
    *_errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
    *_errno() = 22;
    invalid_parameter_noinfo();
  }
  if ( DestinationSize < SourceSize )
  {
    *_errno() = 34;
    invalid_parameter_noinfo();
  }
  return 22;
}
