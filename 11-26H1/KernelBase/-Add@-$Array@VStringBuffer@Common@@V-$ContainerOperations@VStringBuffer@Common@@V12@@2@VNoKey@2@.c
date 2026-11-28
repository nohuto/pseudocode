/*
 * XREFs of ?Add@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJPEAVStringBuffer@2@@Z @ 0x180155B6C
 * Callers:
 *     _lambda_6f6c35834b0d686f209091ef9eb68066_::operator() @ 0x180155490 (_lambda_6f6c35834b0d686f209091ef9eb68066_--operator().c)
 *     _lambda_ce837cabb06802df6c916ab396bdc52a_::operator() @ 0x180155628 (_lambda_ce837cabb06802df6c916ab396bdc52a_--operator().c)
 *     _lambda_f540edd2dd70269afca74515e0d510be_::operator() @ 0x180155980 (_lambda_f540edd2dd70269afca74515e0d510be_--operator().c)
 * Callees:
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x180155C64 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 */

__int64 __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::Add(
        _QWORD *a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::EnsureCapacity(
             a1,
             a1[2] + 1LL);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*a1 + 8LL * a1[2]++) = a2;
    return 0LL;
  }
  return result;
}
