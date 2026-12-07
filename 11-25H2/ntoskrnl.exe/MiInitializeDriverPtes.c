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
  PVOID v5; // rt1
  volatile signed __int32 *v6; // rax
  _QWORD *Pool; // rax
  _QWORD *v8; // r9
  _QWORD *v9; // rdx
  bool v10; // r8
  unsigned __int64 v11; // r10
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD *j; // rbx
  _QWORD *i; // rax
  __int64 v17; // rdx
  ULONG_PTR v18; // r9
  __int64 v19; // r8
  _QWORD **v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *k; // rbx
  _QWORD *m; // rbx
  _QWORD **v26; // rax
  void *v27; // rdi
  _QWORD *v28; // rcx
  _QWORD *v29; // rcx
  _QWORD *v30; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = (__int64 *)(a1 + 16);
  v3 = *(__int64 **)(a1 + 16);
  v30 = 0LL;
  while ( v3 != v2 )
  {
    v4 = (PVOID)v3[6];
    if ( v4 == PsNtosImageBase
      || (v5 = *(PVOID *)&KeNumberProcessorsGroup0[17], v6 = (volatile signed __int32 *)&xmmword_140E2DAE8 + 1, v4 == v5) )
    {
      v6 = (volatile signed __int32 *)&xmmword_140E2DAE8;
    }
    _InterlockedAdd(v6, ((v3[8] & 0xFFF) != 0) + (*((_DWORD *)v3 + 16) >> 12));
    if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v3[6]) )
    {
      goto LABEL_17;
    }
    Pool = MiAllocatePool(0x40uLL, 0x20uLL, 1883532621);
    v8 = Pool;
    if ( !Pool )
    {
      return 0LL;
    }
    v9 = v30;
    v10 = 0;
    Pool[3] = v3;
    v11 = v3[6];
    if ( !v9 )
    {
      goto LABEL_16;
    }
    while ( 1 )
    {
      v12 = v9[3];
      v13 = *(_QWORD *)(v12 + 48);
      if ( v11 > v13 + (unsigned int)(*(_DWORD *)(v12 + 64) - 1) || v11 >= v13 )
      {
        break;
      }
      v14 = (_QWORD *)*v9;
      if ( !*v9 )
      {
        v10 = 0;
        goto LABEL_16;
      }
LABEL_14:
      v9 = v14;
    }
    v14 = (_QWORD *)v9[1];
    if ( v14 )
    {
      goto LABEL_14;
    }
    v10 = 1;
LABEL_16:
    RtlAvlInsertNodeEx((unsigned __int64 *)&v30, (unsigned __int64)v9, v10, v8);
LABEL_17:
    v3 = (__int64 *)*v3;
    v1 = v30;
  }
  j = 0LL;
  for ( i = v1; i; i = (_QWORD *)*i )
  {
    j = i;
  }
  while ( j )
  {
    v17 = j[3];
    v18 = *(unsigned int *)(v17 + 64);
    v19 = (((*(_QWORD *)(v17 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25 >> 16;
    if ( ((*(_QWORD *)(v17 + 48) >> 9) & 0xFFF8) << 9 )
    {
      KeBugCheckEx(0x1Au, 0x1019uLL, v19, v18, 0LL);
    }
    if ( !(unsigned int)MiReserveBootDriverPtes(
                          ((*(_QWORD *)(v17 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                          (unsigned int)(v18 + 4095) >> 12,
                          v19,
                          v18) )
    {
      return 0LL;
    }
    v20 = (_QWORD **)j[1];
    v21 = j;
    if ( v20 )
    {
      v22 = *v20;
      for ( j = (_QWORD *)j[1]; v22; v22 = (_QWORD *)*v22 )
      {
        j = v22;
      }
    }
    else
    {
      while ( 1 )
      {
        j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !j || (_QWORD *)*j == v21 )
        {
          break;
        }
        v21 = j;
      }
    }
  }
  for ( k = qword_140E2DAE0; k; k = (_QWORD *)*k )
  {
    MiCheckForBootMappingsBetweenDrivers((__int64)k);
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    qword_140E2F188 = (unsigned __int64)(((__int64)((*(_QWORD *)(*(_QWORD *)qword_140E2DAE0 + 8LL) << 25)
                                                  + ((unsigned __int64)(unsigned int)(16
                                                                                    * *(_DWORD *)(*(_QWORD *)qword_140E2DAE0
                                                                                                + 16LL)) << 28)) >> 16)
                                       - qword_140E2F190) >> 21;
  }
  m = 0LL;
  while ( v1 )
  {
    m = v1;
    v1 = (_QWORD *)*v1;
  }
  while ( m )
  {
    v26 = (_QWORD **)m[1];
    v27 = m;
    v28 = m;
    if ( v26 )
    {
      v29 = *v26;
      for ( m = (_QWORD *)m[1]; v29; v29 = (_QWORD *)*v29 )
      {
        m = v29;
      }
    }
    else
    {
      while ( 1 )
      {
        m = (_QWORD *)(m[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !m || (_QWORD *)*m == v28 )
        {
          break;
        }
        v28 = m;
      }
    }
    RtlAvlRemoveNode((unsigned __int64 *)&v30, (__int64)v27);
    ExFreePoolWithTag(v27, 0);
  }
  return 1LL;
}
