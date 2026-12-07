/*
 * XREFs of std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___
 * Callers:
 *     _anonymous_namespace_::FramesReport::_FramesReport
 * Callees:
 *     _anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo
 */

void __fastcall std::_Destroy_range_std::allocator__anonymous_namespace_::FrameSequenceInfo___(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo(v3);
      v3 += 480LL;
    }
    while ( v3 != a2 );
  }
}
