/*
 * XREFs of ??4?$AutoPtr@VStringBuffer@Common@@$1??$AutoPtrDeallocate@VStringBuffer@Common@@@2@YAXPEAV12@@Z@Common@@QEAAPEAVStringBuffer@1@PEAV21@@Z @ 0x180155454
 * Callers:
 *     _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490 (_lambda_6f6c35834b0d686f209091ef9eb68066_--operator().c)
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 *     _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980 (_lambda_f540edd2dd70269afca74515e0d510be_--operator().c)
 * Callees:
 *     ??$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z @ 0x1801553C4 (--$AutoPtrDeallocate@VStringBuffer@Common@@@Common@@YAXPEAVStringBuffer@0@@Z.c)
 */

Common::StringBuffer *__fastcall Common::AutoPtr<Common::StringBuffer,&void Common::AutoPtrDeallocate<Common::StringBuffer>(Common::StringBuffer *)>::operator=(
        Common::StringBuffer **a1,
        Common::StringBuffer *a2)
{
  Common::StringBuffer *v2; // rbx

  v2 = a2;
  if ( *a1 == a2 )
    return *a1;
  Common::AutoPtrDeallocate<Common::StringBuffer>(*a1);
  *a1 = v2;
  return v2;
}
