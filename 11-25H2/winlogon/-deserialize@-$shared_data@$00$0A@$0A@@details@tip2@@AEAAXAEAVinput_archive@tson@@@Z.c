/*
 * XREFs of ?deserialize@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEAVinput_archive@tson@@@Z @ 0x1400867E8
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x140086858 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall tip2::details::shared_data<1,0,0>::deserialize(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *a1;
  if ( !tip2::details::g_test_interface_exception_guard )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  result = tip2::details::g_test_interface_exception_guard(v3, 0LL, 0LL, a2, 0LL);
  if ( !(_BYTE)result && !*((_BYTE *)a1 + 160) )
  {
    a1[21] = 0LL;
    *((_BYTE *)a1 + 160) = 3;
    *((_WORD *)a1 + 81) = 16397;
  }
  return result;
}
