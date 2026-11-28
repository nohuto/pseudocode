/*
 * XREFs of ?EnsureAllocated@ThreadLocalData@details_abi@wil@@QEAA_N_N@Z @ 0x1800692DC
 * Callers:
 *     ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x1800690D4 (-SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180079B0C (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 */

bool __fastcall wil::details_abi::ThreadLocalData::EnsureAllocated(
        wil::details_abi::ThreadLocalData *this,
        char a2,
        unsigned __int64 a3)
{
  _WORD *v5; // rax
  _WORD *v6; // rcx

  if ( !*((_QWORD *)this + 3) )
  {
    if ( a2 )
    {
      v5 = wil::details::ProcessHeapAlloc(8u, 0x190uLL, a3);
      *((_QWORD *)this + 3) = v5;
      if ( v5 )
      {
        v6 = v5 + 200;
        *((_DWORD *)this + 8) = 5;
        do
        {
          *v5 = 80;
          v5 += 40;
        }
        while ( v5 != v6 );
      }
    }
  }
  return *((_QWORD *)this + 3) != 0LL;
}
