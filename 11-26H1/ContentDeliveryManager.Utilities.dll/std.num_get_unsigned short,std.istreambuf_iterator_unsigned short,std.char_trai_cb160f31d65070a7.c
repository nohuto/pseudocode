/*
 * XREFs of ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1locale@std@@QEAA@XZ
 *     ?_Getifld@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAHPEADAEAV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@1HAEBVlocale@2@@Z
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z
 *     ?getloc@ios_base@std@@QEBA?AVlocale@2@XZ
 *     __security_check_cookie
 *     _Stoulx
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::do_get(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _WORD *a7)
{
  std::locale *v11; // rax
  unsigned int v12; // ebx
  char *v13; // rdi
  unsigned int v14; // ebx
  int v16; // [rsp+30h] [rbp-48h] BYREF
  char *v17; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v18[8]; // [rsp+40h] [rbp-38h] BYREF
  char v19; // [rsp+48h] [rbp-30h] BYREF
  int v20; // [rsp+49h] [rbp-2Fh] BYREF

  v17 = 0LL;
  v16 = 0;
  v11 = std::ios_base::getloc(a5, (std::locale *)v18);
  v12 = std::num_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getifld(
          a1,
          &v19,
          (__int64)a3,
          a4,
          *(_DWORD *)(a5 + 24),
          v11);
  std::locale::~locale((std::locale *)v18);
  v13 = (char *)&v20;
  if ( v19 != 45 )
  {
    v13 = &v19;
  }
  v14 = Stoulx(v13, &v17, v12, &v16);
  if ( std::istreambuf_iterator<wchar_t>::equal((__int64)a3, a4) )
  {
    *a6 |= 1u;
  }
  if ( v17 == v13 || v16 || v14 > 0xFFFF )
  {
    *a6 |= 2u;
  }
  else
  {
    if ( v19 == 45 )
    {
      v14 = -v14;
    }
    *a7 = v14;
  }
  *a2 = *a3;
  return a2;
}
