/*
 * XREFs of memcpy_s_0 @ 0x1800522E0
 * Callers:
 *     _dynamic_initializer_for__eduPackageFamilyName__ @ 0x180010DB0 (_dynamic_initializer_for__eduPackageFamilyName__.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180036278 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x18003904C (--0hstring@winrt@@QEAA@PEBGI@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18003918C (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z @ 0x18003A1D0 (-create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x1800ECEEC (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?reserve@write_buffer@tson@@AEAA_N_K@Z @ 0x1800ED108 (-reserve@write_buffer@tson@@AEAA_N_K@Z.c)
 * Callees:
 *     _invalid_parameter_noinfo @ 0x18005E70E (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v8; // rax
  errno_t v9; // ebx

  if ( !SourceSize )
    return 0;
  if ( !Destination )
    goto LABEL_4;
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
LABEL_4:
    v8 = (errno_t *)_o__errno();
    v9 = 22;
LABEL_5:
    *v8 = v9;
    invalid_parameter_noinfo();
    return v9;
  }
  if ( DestinationSize < SourceSize )
  {
    v8 = (errno_t *)_o__errno();
    v9 = 34;
    goto LABEL_5;
  }
  return 22;
}
