/*
 * XREFs of ??1thread@std@@QEAA@XZ @ 0x180172730
 * Callers:
 *     _lambda_a7937236634af024c05ad9ee0bca0eb8_::operator() @ 0x180172C54 (_lambda_a7937236634af024c05ad9ee0bca0eb8_--operator().c)
 *     __lambda_a7937236634af024c05ad9ee0bca0eb8_::operator()_::_1_::dtor$0 @ 0x1802D93BE (__lambda_a7937236634af024c05ad9ee0bca0eb8_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall std::thread::~thread(std::thread *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    _o_terminate();
    __debugbreak();
  }
}
