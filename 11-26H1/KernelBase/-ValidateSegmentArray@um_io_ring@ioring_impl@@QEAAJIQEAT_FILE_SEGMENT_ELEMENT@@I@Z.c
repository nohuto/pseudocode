/*
 * XREFs of ?ValidateSegmentArray@um_io_ring@ioring_impl@@QEAAJIQEAT_FILE_SEGMENT_ELEMENT@@I@Z @ 0x18013C25C
 * Callers:
 *     BuildIoRingReadFileScatter @ 0x18013C510 (BuildIoRingReadFileScatter.c)
 *     BuildIoRingWriteFileGather @ 0x18013C910 (BuildIoRingWriteFileGather.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ioring_impl::um_io_ring::ValidateSegmentArray(
        ioring_impl::um_io_ring *this,
        unsigned int a2,
        union _FILE_SEGMENT_ELEMENT *const a3,
        unsigned int a4)
{
  __int64 i; // rcx

  if ( a2 != ((a4 & 0xFFF) != 0) + (a4 >> 12) )
    return 2147942487LL;
  for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
  {
    if ( !a3[i].Alignment || (a3[i].Alignment & 0xFFF) != 0 )
      return 2147500035LL;
  }
  return 0LL;
}
