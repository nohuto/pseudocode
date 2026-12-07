/*
 * XREFs of MiInitializeDriverPtes
 * Callers:
 *     MiInitializeSystemImageRegion
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAllocatePool
 *     MiCheckForBootMappingsBetweenDrivers
 *     MiReserveBootDriverPtes
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiInitializeDriverPtes(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 *v2; // rsi
  __int64 *v3; // rbx
  PVOID v4; // rdx
  volatile signed __int32 *v5; // rax
  _QWORD *Pool; // rax
  _QWORD *v7; // r9
  _QWORD *v8; // rdx
  bool v9; // r8
  unsigned __int64 v10; // r10
  __int64 v11; // rcx
  unsigned __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *j; // rbx
  _QWORD *i; // rax
  __int64 v16; // rdx
  ULONG_PTR v17; // r9
  __int64 v18; // r8
  _QWORD **v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *k; // rbx
  _QWORD *m; // rbx
  _QWORD **v25; // rax
  void *v26; // rdi
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v3 = *(__int64 **)(a1 + 16);
  v29 = 0LL;
  while ( v3 != v2 )
  {
    v4 = (PVOID)v3[6];
    if ( v4 == PsNtosImageBase || (v5 = (volatile signed __int32 *)&xmmword_140E2D9E8 + 1, v4 == PsHalImageBase) )
    {
      v5 = (volatile signed __int32 *)&xmmword_140E2D9E8;
    }
    _InterlockedAdd(v5, ((v3[8] & 0xFFF) != 0) + (*((_DWORD *)v3 + 16) >> 12));
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3[6]) )
    {
      goto LABEL_17;
    }
    Pool = MiAllocatePool(0x40uLL, 0x20uLL, 1883532621);
    v7 = Pool;
    if ( !Pool )
    {
      return 0LL;
    }
    v8 = v29;
    v9 = 0;
    Pool[3] = v3;
    v10 = v3[6];
    if ( !v8 )
    {
      goto LABEL_16;
    }
    while ( 1 )
    {
      v11 = v8[3];
      v12 = *(_QWORD *)(v11 + 48);
      if ( v10 > v12 + (unsigned int)(*(_DWORD *)(v11 + 64) - 1) || v10 >= v12 )
      {
        break;
      }
      v13 = (_QWORD *)*v8;
      if ( !*v8 )
      {
        v9 = 0;
        goto LABEL_16;
      }
LABEL_14:
      v8 = v13;
    }
    v13 = (_QWORD *)v8[1];
    if ( v13 )
    {
      goto LABEL_14;
    }
    v9 = 1;
LABEL_16:
    RtlAvlInsertNodeEx((unsigned __int64 *)&v29, (unsigned __int64)v8, v9, v7);
LABEL_17:
    v3 = (__int64 *)*v3;
    v1 = v29;
  }
  j = 0LL;
  for ( i = v1; i; i = (_QWORD *)*i )
  {
    j = i;
  }
  while ( j )
  {
    v16 = j[3];
    v17 = *(unsigned int *)(v16 + 64);
    v18 = (((*(_QWORD *)(v16 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25 >> 16;
    if ( ((*(_QWORD *)(v16 + 48) >> 9) & 0xFFF8) << 9 )
    {
      KeBugCheckEx(0x1Au, 0x1019uLL, v18, v17, 0LL);
    }
    if ( !(unsigned int)MiReserveBootDriverPtes(
                          ((*(_QWORD *)(v16 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                          (unsigned int)(v17 + 4095) >> 12,
                          v18,
                          v17) )
    {
      return 0LL;
    }
    v19 = (_QWORD **)j[1];
    v20 = j;
    if ( v19 )
    {
      v21 = *v19;
      for ( j = (_QWORD *)j[1]; v21; v21 = (_QWORD *)*v21 )
      {
        j = v21;
      }
    }
    else
    {
      while ( 1 )
      {
        j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !j || (_QWORD *)*j == v20 )
        {
          break;
        }
        v20 = j;
      }
    }
  }
  for ( k = qword_140E2D9E0; k; k = (_QWORD *)*k )
  {
    MiCheckForBootMappingsBetweenDrivers((__int64)k);
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    qword_140E2F088 = (unsigned __int64)(((__int64)((*(_QWORD *)(*(_QWORD *)qword_140E2D9E0 + 8LL) << 25)
                                                  + ((unsigned __int64)(unsigned int)(16
                                                                                    * *(_DWORD *)(*(_QWORD *)qword_140E2D9E0
                                                                                                + 16LL)) << 28)) >> 16)
                                       - qword_140E2F090) >> 21;
  }
  m = 0LL;
  while ( v1 )
  {
    m = v1;
    v1 = (_QWORD *)*v1;
  }
  while ( m )
  {
    v25 = (_QWORD **)m[1];
    v26 = m;
    v27 = m;
    if ( v25 )
    {
      v28 = *v25;
      for ( m = (_QWORD *)m[1]; v28; v28 = (_QWORD *)*v28 )
      {
        m = v28;
      }
    }
    else
    {
      while ( 1 )
      {
        m = (_QWORD *)(m[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !m || (_QWORD *)*m == v27 )
        {
          break;
        }
        v27 = m;
      }
    }
    RtlAvlRemoveNode((unsigned __int64 *)&v29, (__int64)v26);
    ExFreePoolWithTag(v26, 0);
  }
  return 1LL;
}
