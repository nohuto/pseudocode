/*
 * XREFs of ?_Getfmt@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@IEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@PEBD@Z
 * Callers:
 *     ?do_get@?$time_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z
 *     ??D?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@QEBAAEBGXZ
 *     ?_Inc@?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@AEAAXXZ
 *     ?equal@?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@QEBA_NAEBV12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int128 *__fastcall std::time_get<unsigned short,std::istreambuf_iterator<unsigned short>>::_Getfmt(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        _BYTE *a8)
{
  __int64 v11; // r13
  __int64 v12; // rbx
  const struct std::locale::facet *v13; // r15
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  _BYTE *v15; // rsi
  char v16; // al
  _DWORD *v17; // rbx
  __int64 v18; // r12
  __int64 v19; // rcx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  int v23; // [rsp+38h] [rbp-90h]
  int v24; // [rsp+40h] [rbp-88h]
  __int128 v25; // [rsp+60h] [rbp-68h] BYREF
  __int128 v26; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v27[72]; // [rsp+80h] [rbp-48h] BYREF

  v11 = a5;
  v12 = **(_QWORD **)(a5 + 64);
  a5 = v12;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v13 = std::use_facet<std::ctype<unsigned short>>((std::locale *)&a5);
  if ( v12 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v14 )
    {
      (**v14)(v14, 1LL);
    }
  }
  v15 = a8;
  v16 = *a8;
  v17 = a6;
  if ( *a8 )
  {
    v18 = a7;
    do
    {
      if ( v16 == 37 )
      {
        ++v15;
        v25 = *a4;
        v26 = *a3;
        LOBYTE(v24) = 0;
        LOBYTE(v23) = *v15;
        *a3 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int128 *, __int128 *, __int64, _DWORD *, __int64, int, int))(*(_QWORD *)a1 + 72LL))(
                           a1,
                           v27,
                           &v26,
                           &v25,
                           v11,
                           v17,
                           v18,
                           v23,
                           v24);
      }
      else
      {
        v19 = (__int64)a3;
        if ( v16 == 32 )
        {
          while ( !std::istreambuf_iterator<wchar_t>::equal(v19, (__int64)a4) )
          {
            v21 = (unsigned __int16 *)std::istreambuf_iterator<unsigned short>::operator*((__int64)a3);
            if ( !(*(unsigned __int8 (__fastcall **)(const struct std::locale::facet *, __int64, _QWORD))(*(_QWORD *)v13 + 32LL))(
                    v13,
                    72LL,
                    *v21) )
            {
              break;
            }
            std::istreambuf_iterator<unsigned short>::_Inc((__int64)a3);
            v19 = (__int64)a3;
          }
        }
        else
        {
          v20 = (unsigned __int16 *)std::istreambuf_iterator<unsigned short>::operator*((__int64)a3);
          if ( (*(unsigned __int8 (__fastcall **)(const struct std::locale::facet *, _QWORD, _QWORD))(*(_QWORD *)v13 + 112LL))(
                 v13,
                 *v20,
                 0LL) != *v15 )
          {
            *v17 |= 2u;
            break;
          }
          std::istreambuf_iterator<unsigned short>::_Inc((__int64)a3);
        }
      }
      v16 = *++v15;
    }
    while ( *v15 );
  }
  if ( std::istreambuf_iterator<wchar_t>::equal((__int64)a3, (__int64)a4) )
  {
    *v17 |= 1u;
  }
  *a2 = *a3;
  return a2;
}
