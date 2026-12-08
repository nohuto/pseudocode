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
  struct _LIST_ENTRY *v1; // rdi
  __int64 v2; // rsi
  __int64 *v3; // rbx
  PVOID v4; // rdx
  volatile signed __int32 *v5; // rax
  _QWORD *Pool; // rax
  _QWORD *v7; // r9
  struct _LIST_ENTRY *Flink; // rdx
  bool v9; // r8
  unsigned __int64 v10; // r10
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v12; // r8
  struct _LIST_ENTRY *v13; // rax
  _QWORD *p_Flink; // rbx
  struct _LIST_ENTRY *i; // rax
  __int64 v16; // rdx
  ULONG_PTR v17; // r9
  _QWORD **v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *j; // rbx
  _QWORD *k; // rbx
  _QWORD **v24; // rax
  void *v25; // rdi
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  struct _LIST_ENTRY v28; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = a1 + 16;
  v3 = *(__int64 **)(a1 + 16);
  v28.Flink = 0LL;
  while ( v3 != (__int64 *)v2 )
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
    Flink = v28.Flink;
    v9 = 0;
    Pool[3] = v3;
    v10 = v3[6];
    if ( !Flink )
    {
      goto LABEL_16;
    }
    while ( 1 )
    {
      Blink = Flink[1].Blink;
      v12 = Blink[3].Flink;
      if ( v10 > (unsigned __int64)v12 + (unsigned int)(LODWORD(Blink[4].Flink) - 1) || v10 >= (unsigned __int64)v12 )
      {
        break;
      }
      v13 = Flink->Flink;
      if ( !Flink->Flink )
      {
        v9 = 0;
        goto LABEL_16;
      }
LABEL_14:
      Flink = v13;
    }
    v13 = Flink->Blink;
    if ( v13 )
    {
      goto LABEL_14;
    }
    v9 = 1;
LABEL_16:
    RtlAvlInsertNodeEx((unsigned __int64 *)&v28, (unsigned __int64)Flink, v9, v7);
LABEL_17:
    v3 = (__int64 *)*v3;
    v1 = v28.Flink;
  }
  p_Flink = 0LL;
  for ( i = v1; i; i = i->Flink )
  {
    p_Flink = &i->Flink;
  }
  while ( p_Flink )
  {
    v16 = p_Flink[3];
    v17 = *(unsigned int *)(v16 + 64);
    if ( ((*(_QWORD *)(v16 + 48) >> 9) & 0xFFF8) << 9 )
    {
      KeBugCheckEx(
        0x1Au,
        0x1019uLL,
        (((*(_QWORD *)(v16 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25 >> 16,
        v17,
        0LL);
    }
    if ( !(unsigned int)MiReserveBootDriverPtes(
                          ((*(_QWORD *)(v16 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                          (unsigned int)(v17 + 4095) >> 12) )
    {
      return 0LL;
    }
    v18 = (_QWORD **)p_Flink[1];
    v19 = p_Flink;
    if ( v18 )
    {
      v20 = *v18;
      for ( p_Flink = (_QWORD *)p_Flink[1]; v20; v20 = (_QWORD *)*v20 )
      {
        p_Flink = v20;
      }
    }
    else
    {
      while ( 1 )
      {
        p_Flink = (_QWORD *)(p_Flink[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !p_Flink || (_QWORD *)*p_Flink == v19 )
        {
          break;
        }
        v19 = p_Flink;
      }
    }
  }
  for ( j = qword_140E2D9E0; j; j = (_QWORD *)*j )
  {
    MiCheckForBootMappingsBetweenDrivers((__int64)j);
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    qword_140E2F088 = (unsigned __int64)(((__int64)((*(_QWORD *)(*(_QWORD *)qword_140E2D9E0 + 8LL) << 25)
                                                  + ((unsigned __int64)(unsigned int)(16
                                                                                    * *(_DWORD *)(*(_QWORD *)qword_140E2D9E0
                                                                                                + 16LL)) << 28)) >> 16)
                                       - qword_140E2F090) >> 21;
  }
  k = 0LL;
  while ( v1 )
  {
    k = &v1->Flink;
    v1 = v1->Flink;
  }
  while ( k )
  {
    v24 = (_QWORD **)k[1];
    v25 = k;
    v26 = k;
    if ( v24 )
    {
      v27 = *v24;
      for ( k = (_QWORD *)k[1]; v27; v27 = (_QWORD *)*v27 )
      {
        k = v27;
      }
    }
    else
    {
      while ( 1 )
      {
        k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !k || (_QWORD *)*k == v26 )
        {
          break;
        }
        v26 = k;
      }
    }
    RtlAvlRemoveNode(&v28, (__int64)v25);
    ExFreePoolWithTag(v25, 0);
  }
  return 1LL;
}
