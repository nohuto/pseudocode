/*
 * XREFs of ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x1800373C4
 * Callers:
 *     ??$try_lock_for@_JU?$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV?$duration@_JU?$ratio@$00$00@std@@@chrono@1@@Z @ 0x18022EFDC (--$try_lock_for@_JU-$ratio@$00$00@std@@@timed_mutex@std@@QEAA_NAEBV-$duration@_JU-$ratio@$00$00@.c)
 * Callees:
 *     ??$wait_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is_zero@3@@condition_variable@std@@QEAA_NAEAV?$unique_lock@Vmutex@std@@@1@AEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@U_UInt_is_zero@1@@Z @ 0x180037484 (--$wait_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@U_UInt_is.c)
 */

char __fastcall std::timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
        _Mtx_t a1,
        __int64 a2)
{
  _Mtx_t v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v5 = a1;
  if ( _Mtx_lock(a1) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_7;
  }
  if ( *((_DWORD *)a1 + 19) == 0x7FFFFFFF )
  {
LABEL_7:
    *((_DWORD *)a1 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x18003747ELL);
  }
  v6 = 1;
  if ( (unsigned __int8)((__int64 (__fastcall *)(char *, _Mtx_t *, __int64, char *))std::condition_variable::wait_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>,std::_UInt_is_zero>)(
                          (char *)a1 + 80,
                          &v5,
                          a2,
                          (char *)a1 + 152) )
  {
    *((_DWORD *)a1 + 38) = -1;
    _Mtx_unlock(a1);
    return 1;
  }
  else
  {
    _Mtx_unlock(a1);
    return 0;
  }
}
