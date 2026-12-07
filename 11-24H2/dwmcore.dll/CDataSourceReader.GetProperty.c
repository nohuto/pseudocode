/*
 * XREFs of ?GetProperty@CDataSourceReader@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyValue@DataProviderManager@@QEAAJPEAVCDataSourceReader@@_K1IPEAVCExpressionValue@@@Z
 */

__int64 __fastcall CDataSourceReader::GetProperty(
        CDataSourceReader *this,
        unsigned int a2,
        struct CExpressionValue *a3)
{
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
  {
    return DataProviderManager::GetPropertyValue(
             *(DataProviderManager **)(*((_QWORD *)this + 3) + 6440LL),
             this,
             *((_QWORD *)this + 9),
             *((_QWORD *)this + 10),
             a2,
             a3);
  }
  else
  {
    return 2147500037LL;
  }
}
