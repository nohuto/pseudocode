/*
 * XREFs of ?read_storage_value@fc@@YAJ_KPEBEAEAUregistry_data_block@1@@Z @ 0x18017F340
 * Callers:
 *     ?try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z @ 0x1801802A8 (-try_get_registry_value@fc@@YAJPEAUHKEY__@@PEBGAEAUregistry_data_block@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x180121E78 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@E@fc@@QEAA_N_K@Z @ 0x18017F488 (-reserve@-$vector_nothrow@E@fc@@QEAA_N_K@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall fc::read_storage_value(
        fc *this,
        size_t *a2,
        unsigned __int8 *a3,
        struct fc::registry_data_block *a4)
{
  void **v4; // r14
  __int64 v8; // rdx
  unsigned int v9; // ebx
  size_t v11; // rbx
  unsigned __int8 *v12; // rsi
  unsigned __int8 *v13; // r8
  unsigned __int8 v14; // al
  int v15; // r10d
  int v16; // edx
  unsigned __int8 *v17; // r11
  unsigned __int8 *v18; // rcx
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  size_t i; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (void **)(a3 + 8);
  fc::vector_nothrow<fc::change_sequence>::clear((__int64)(a3 + 8));
  if ( (unsigned __int64)this <= 0xD )
  {
    v8 = 346LL;
LABEL_3:
    v9 = -2147024774;
LABEL_4:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (int)"FC\\fc_utilities.h", (const char *)v9);
    return v9;
  }
  v11 = *a2;
  if ( this != (fc *)(*a2 + 13) )
  {
    v8 = 354LL;
    goto LABEL_3;
  }
  v12 = (unsigned __int8 *)(a2 + 1);
  v13 = &v12[v11];
  v14 = v12[v11 + 4];
  a3[4] = v14;
  if ( v14 )
  {
    v9 = -2147023267;
    v8 = 361LL;
    goto LABEL_4;
  }
  v15 = *(_DWORD *)v13;
  v16 = 0;
  *(_DWORD *)a3 = *(_DWORD *)v13;
  v17 = v12;
  v18 = v12;
  if ( v12 >= v13 )
  {
    v20 = 0;
  }
  else
  {
    do
    {
      v19 = *v18++;
      v16 = v19 + 31 * v16;
    }
    while ( v18 < v13 );
    v20 = v16;
    do
    {
      v21 = *v17++;
      v16 ^= (v16 << 13) ^ ((v16 ^ (unsigned int)(v16 << 13)) >> 17) ^ (32
                                                                      * (v16 ^ (v16 << 13) ^ ((v16 ^ (unsigned int)(v16 << 13)) >> 17)));
      v20 ^= v16 ^ v21;
    }
    while ( v17 < v13 );
  }
  if ( v15 != v20 )
  {
    v9 = -2147024883;
    v8 = 367LL;
    goto LABEL_4;
  }
  if ( v11 > *((_QWORD *)a3 + 2) && !(unsigned __int8)fc::vector_nothrow<unsigned char>::reserve(v4, v11) )
  {
    v9 = -2147024882;
    v8 = 370LL;
    goto LABEL_4;
  }
  for ( i = *((_QWORD *)a3 + 3); i < v11; ++i )
    *((_BYTE *)*v4 + i) = 0;
  *((_QWORD *)a3 + 3) = v11;
  memcpy_0(*v4, v12, v11);
  return 0LL;
}
