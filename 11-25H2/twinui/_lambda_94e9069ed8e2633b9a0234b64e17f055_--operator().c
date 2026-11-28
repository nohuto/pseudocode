/*
 * XREFs of _lambda_94e9069ed8e2633b9a0234b64e17f055_::operator() @ 0x180240878
 * Callers:
 *     DumpSettingsDataIfEnabled @ 0x180241204 (DumpSettingsDataIfEnabled.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1800FD540 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18010033C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180103688 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x1802401F4 (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_94e9069ed8e2633b9a0234b64e17f055_::operator()(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int *v5; // rdi
  unsigned int *i; // rbx
  __int64 *v7; // rax
  _BYTE v9[16]; // [rsp+48h] [rbp-C0h] BYREF
  char v10; // [rsp+58h] [rbp-B0h] BYREF
  char v11[232]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v12[4]; // [rsp+148h] [rbp+40h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v9);
  v12[0] = (__int64)L", ";
  v12[1] = (__int64)&v10;
  v5 = a3[1];
  for ( i = *a3; i != v5; ++i )
    std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=(v12, i);
  std::basic_stringbuf<unsigned short>::str((__int64)v11, v12);
  v7 = v12;
  if ( v12[3] > 7uLL )
    v7 = (__int64 *)v12[0];
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xEEu,
    " |---- action=%ws, values=%ws",
    a2,
    v7);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v9);
}
