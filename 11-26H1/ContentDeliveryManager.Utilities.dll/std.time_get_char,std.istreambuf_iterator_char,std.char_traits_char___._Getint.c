/*
 * XREFs of ?_Getint@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@AEBAHAEAV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@0HHAEAHAEBV?$ctype@D@2@@Z
 * Callers:
 *     ?do_get@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@DD@Z
 *     ?do_get_date@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z
 *     ?do_get_time@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z
 *     ?do_get_year@?$time_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHPEAUtm@@@Z
 * Callees:
 *     ?_Inc@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@AEAAXXZ
 *     ?equal@?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@QEBA_NAEBV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _Stolx
 */

__int64 __fastcall std::time_get<char,std::istreambuf_iterator<char>>::_Getint(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        _DWORD *a6,
        __int64 a7)
{
  char *v7; // rdi
  unsigned __int8 *v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  char v13; // al
  char v14; // r15
  unsigned __int8 *v15; // rdx
  _BYTE *v16; // rsi
  __int64 v17; // rcx
  int v18; // eax
  unsigned __int8 *v19; // rdx
  _BYTE *v20; // rsi
  __int64 v21; // rcx
  int v22; // eax
  char v23; // al
  char *v24; // rax
  char *v25; // rax
  int v26; // edi
  __int64 result; // rax
  int v28; // [rsp+20h] [rbp-40h] BYREF
  int v29; // [rsp+24h] [rbp-3Ch]
  char *v30; // [rsp+28h] [rbp-38h] BYREF
  _DWORD *v31; // [rsp+30h] [rbp-30h]
  char v32; // [rsp+38h] [rbp-28h] BYREF
  char v33; // [rsp+39h] [rbp-27h] BYREF
  char v34; // [rsp+57h] [rbp-9h] BYREF

  v7 = &v32;
  v29 = a4;
  v31 = a6;
  v30 = 0LL;
  if ( !std::istreambuf_iterator<char>::equal((__int64 *)a2, a3) )
  {
    if ( !*(_BYTE *)(a2 + 8) )
    {
      v11 = *(_QWORD *)a2;
      if ( !*(_QWORD *)a2
        || ((v10 = **(unsigned __int8 ***)(v11 + 56)) == 0LL || **(int **)(v11 + 80) <= 0
          ? (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 48LL))(v11))
          : (v12 = *v10),
            v12 == -1) )
      {
        *(_QWORD *)a2 = 0LL;
      }
      else
      {
        *(_BYTE *)(a2 + 9) = v12;
      }
      *(_BYTE *)(a2 + 8) = 1;
    }
    LOBYTE(v10) = *(_BYTE *)(a2 + 9);
    v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)a7 + 80LL))(a7, v10, 0LL);
    if ( v13 == 43 )
    {
      v32 = 43;
    }
    else
    {
      if ( v13 != 45 )
      {
        goto LABEL_17;
      }
      v32 = 45;
    }
    v7 = &v33;
    std::istreambuf_iterator<char>::_Inc((__int64 *)a2);
  }
LABEL_17:
  v14 = 0;
  if ( !std::istreambuf_iterator<char>::equal((__int64 *)a2, a3) )
  {
    v16 = (_BYTE *)(a2 + 9);
    do
    {
      if ( !*(_BYTE *)(a2 + 8) )
      {
        v17 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2
          || ((v15 = **(unsigned __int8 ***)(v17 + 56)) == 0LL || **(int **)(v17 + 80) <= 0
            ? (v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 48LL))(v17))
            : (v18 = *v15),
              v18 == -1) )
        {
          *(_QWORD *)a2 = 0LL;
        }
        else
        {
          *(_BYTE *)(a2 + 9) = v18;
          v16 = (_BYTE *)(a2 + 9);
        }
        *(_BYTE *)(a2 + 8) = 1;
      }
      LOBYTE(v15) = *v16;
      if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)a7 + 80LL))(a7, v15, 0LL) != 48 )
      {
        break;
      }
      v14 = 1;
      std::istreambuf_iterator<char>::_Inc((__int64 *)a2);
    }
    while ( !std::istreambuf_iterator<char>::equal((__int64 *)a2, a3) );
    if ( v14 )
    {
      *v7++ = 48;
    }
  }
  if ( !std::istreambuf_iterator<char>::equal((__int64 *)a2, a3) )
  {
    v20 = (_BYTE *)(a2 + 9);
    do
    {
      if ( !*(_BYTE *)(a2 + 8) )
      {
        v21 = *(_QWORD *)a2;
        if ( !*(_QWORD *)a2
          || ((v19 = **(unsigned __int8 ***)(v21 + 56)) == 0LL || **(int **)(v21 + 80) <= 0
            ? (v22 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 48LL))(v21))
            : (v22 = *v19),
              v22 == -1) )
        {
          *(_QWORD *)a2 = 0LL;
        }
        else
        {
          *(_BYTE *)(a2 + 9) = v22;
          v20 = (_BYTE *)(a2 + 9);
        }
        *(_BYTE *)(a2 + 8) = 1;
      }
      LOBYTE(v19) = *v20;
      v23 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD))(*(_QWORD *)a7 + 80LL))(a7, v19, 0LL);
      if ( (unsigned __int8)(v23 - 48) > 9u )
      {
        break;
      }
      *v7 = v23;
      v14 = 1;
      std::istreambuf_iterator<char>::_Inc((__int64 *)a2);
      v24 = v7 + 1;
      if ( v7 >= &v34 )
      {
        v24 = v7;
      }
      v7 = v24;
    }
    while ( !std::istreambuf_iterator<char>::equal((__int64 *)a2, a3) );
  }
  v28 = 0;
  v25 = &v32;
  if ( v14 )
  {
    v25 = v7;
  }
  *v25 = 0;
  v26 = Stolx(&v32, &v30, 0xAu, &v28);
  result = (unsigned __int8)std::istreambuf_iterator<char>::equal((__int64 *)a2, a3);
  if ( v30 == &v32 || v28 || v26 < v29 || a5 < v26 )
  {
    return (unsigned __int8)result | 2u;
  }
  *v31 = v26;
  return result;
}
