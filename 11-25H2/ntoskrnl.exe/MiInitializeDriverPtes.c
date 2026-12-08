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
  PVOID v5; // rt1
  volatile signed __int32 *v6; // rax
  _QWORD *Pool; // rax
  _QWORD *v8; // r9
  struct _LIST_ENTRY *Flink; // rdx
  bool v10; // r8
  unsigned __int64 v11; // r10
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v13; // r8
  struct _LIST_ENTRY *v14; // rax
  _QWORD *p_Flink; // rbx
  struct _LIST_ENTRY *i; // rax
  __int64 v17; // rdx
  ULONG_PTR v18; // r9
  _QWORD **v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *j; // rbx
  _QWORD *k; // rbx
  _QWORD **v25; // rax
  void *v26; // rdi
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  struct _LIST_ENTRY v29; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  v2 = a1 + 16;
  v3 = *(__int64 **)(a1 + 16);
  v29.Flink = 0LL;
  while ( v3 != (__int64 *)v2 )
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
    Flink = v29.Flink;
    v10 = 0;
    Pool[3] = v3;
    v11 = v3[6];
    if ( !Flink )
    {
      goto LABEL_16;
    }
    while ( 1 )
    {
      Blink = Flink[1].Blink;
      v13 = Blink[3].Flink;
      if ( v11 > (unsigned __int64)v13 + (unsigned int)(LODWORD(Blink[4].Flink) - 1) || v11 >= (unsigned __int64)v13 )
      {
        break;
      }
      v14 = Flink->Flink;
      if ( !Flink->Flink )
      {
        v10 = 0;
        goto LABEL_16;
      }
LABEL_14:
      Flink = v14;
    }
    v14 = Flink->Blink;
    if ( v14 )
    {
      goto LABEL_14;
    }
    v10 = 1;
LABEL_16:
    RtlAvlInsertNodeEx((unsigned __int64 *)&v29, (unsigned __int64)Flink, v10, v8);
LABEL_17:
    v3 = (__int64 *)*v3;
    v1 = v29.Flink;
  }
  p_Flink = 0LL;
  for ( i = v1; i; i = i->Flink )
  {
    p_Flink = &i->Flink;
  }
  while ( p_Flink )
  {
    v17 = p_Flink[3];
    v18 = *(unsigned int *)(v17 + 64);
    if ( ((*(_QWORD *)(v17 + 48) >> 9) & 0xFFF8) << 9 )
    {
      KeBugCheckEx(
        0x1Au,
        0x1019uLL,
        (((*(_QWORD *)(v17 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) << 25 >> 16,
        v18,
        0LL);
    }
    if ( !(unsigned int)MiReserveBootDriverPtes(
                          ((*(_QWORD *)(v17 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                          (unsigned int)(v18 + 4095) >> 12) )
    {
      return 0LL;
    }
    v19 = (_QWORD **)p_Flink[1];
    v20 = p_Flink;
    if ( v19 )
    {
      v21 = *v19;
      for ( p_Flink = (_QWORD *)p_Flink[1]; v21; v21 = (_QWORD *)*v21 )
      {
        p_Flink = v21;
      }
    }
    else
    {
      while ( 1 )
      {
        p_Flink = (_QWORD *)(p_Flink[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !p_Flink || (_QWORD *)*p_Flink == v20 )
        {
          break;
        }
        v20 = p_Flink;
      }
    }
  }
  for ( j = qword_140E2DAE0; j; j = (_QWORD *)*j )
  {
    MiCheckForBootMappingsBetweenDrivers((__int64)j);
  }
  if ( (KiFeatureSettings & 0x20000) == 0 )
  {
    qword_140E2F188 = (unsigned __int64)(((__int64)((*(_QWORD *)(*(_QWORD *)qword_140E2DAE0 + 8LL) << 25)
                                                  + ((unsigned __int64)(unsigned int)(16
                                                                                    * *(_DWORD *)(*(_QWORD *)qword_140E2DAE0
                                                                                                + 16LL)) << 28)) >> 16)
                                       - qword_140E2F190) >> 21;
  }
  k = 0LL;
  while ( v1 )
  {
    k = &v1->Flink;
    v1 = v1->Flink;
  }
  while ( k )
  {
    v25 = (_QWORD **)k[1];
    v26 = k;
    v27 = k;
    if ( v25 )
    {
      v28 = *v25;
      for ( k = (_QWORD *)k[1]; v28; v28 = (_QWORD *)*v28 )
      {
        k = v28;
      }
    }
    else
    {
      while ( 1 )
      {
        k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !k || (_QWORD *)*k == v27 )
        {
          break;
        }
        v27 = k;
      }
    }
    RtlAvlRemoveNode(&v29, (__int64)v26);
    ExFreePoolWithTag(v26, 0);
  }
  return 1LL;
}
