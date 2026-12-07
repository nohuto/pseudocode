/*
 * XREFs of memcpy_s_1
 * Callers:
 *     ??0?$CSimpleStringT@G$0A@@ATL@@QEAA@AEBV01@@Z
 *     ?CreateSubObjectFile@@YAJPEAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAEGPEAPEAX@Z
 *     ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

errno_t __cdecl memcpy_s_1(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  _DWORD *v8; // rax
  errno_t v9; // ebx

  if ( !SourceSize )
  {
    return 0;
  }
  if ( !Destination )
  {
    goto LABEL_4;
  }
  if ( Source && DestinationSize >= SourceSize )
  {
    memcpy_0(Destination, Source, SourceSize);
    return 0;
  }
  memset_0(Destination, 0, DestinationSize);
  if ( !Source )
  {
LABEL_4:
    v8 = (_DWORD *)_o__errno();
    v9 = 22;
LABEL_5:
    *v8 = v9;
    invalid_parameter_noinfo();
    return v9;
  }
  if ( DestinationSize < SourceSize )
  {
    v8 = (_DWORD *)_o__errno();
    v9 = 34;
    goto LABEL_5;
  }
  return 22;
}
