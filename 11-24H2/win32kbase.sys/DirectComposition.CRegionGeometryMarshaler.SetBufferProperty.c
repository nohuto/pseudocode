/*
 * XREFs of ?SetBufferProperty@CRegionGeometryMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Copy@?$CMarshaledArray@UtagRECT@@$0GHHCEDEE@$0IAA@$0CDG@$0CDH@@DirectComposition@@QEAAJPEBX_K@Z
 */

__int64 __fastcall DirectComposition::CRegionGeometryMarshaler::SetBufferProperty(
        DirectComposition::CRegionGeometryMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        const void *a4,
        SIZE_T a5,
        bool *a6)
{
  __int64 result; // rax

  *a6 = 0;
  if ( a3 != 5 || !a4 && a5 )
  {
    return 3221225485LL;
  }
  result = DirectComposition::CMarshaledArray<tagRECT,1735541572,2048,566,567>::Copy(
             (DirectComposition::CRegionGeometryMarshaler *)((char *)this + 96),
             a4,
             a5);
  if ( (int)result >= 0 )
  {
    *a6 = 1;
    *((_DWORD *)this + 4) |= 0x800u;
  }
  return result;
}
