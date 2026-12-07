/*
 * XREFs of ??1thread@std@@QEAA@XZ
 * Callers:
 *     __lambda_a7937236634af024c05ad9ee0bca0eb8_::operator()_::_1_::dtor$0
 *     _lambda_a7937236634af024c05ad9ee0bca0eb8_::operator()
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
