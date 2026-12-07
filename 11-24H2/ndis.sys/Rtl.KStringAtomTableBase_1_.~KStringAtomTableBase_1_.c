/*
 * XREFs of ??1?$KStringAtomTableBase@$00@Rtl@@QEAA@XZ
 * Callers:
 *     ??1NdisBindBuilderGlobal@@QEAA@XZ
 * Callees:
 *     ?FreeBuckets@?$KHashTableBase@$00@Rtl@@CAXPEAX0@Z
 */

void __fastcall Rtl::KStringAtomTableBase<1>::~KStringAtomTableBase<1>(__int64 a1)
{
  unsigned int *v1; // rsi
  unsigned int *v3; // rdi
  _QWORD **v4; // rdx
  _QWORD *v5; // r10
  _QWORD **j; // rdx
  _QWORD *i; // rdx
  __int64 v8; // [rsp+40h] [rbp+8h]

  v1 = (unsigned int *)(a1 + 4);
  v3 = (unsigned int *)(a1 + 4);
  while ( 1 )
  {
    v4 = *(_QWORD ***)(a1 + 8);
    if ( !v4 )
    {
      break;
    }
    v5 = *v4;
    if ( ((unsigned __int8)*v4 & 1) != 0 )
    {
      v3 = v1;
      break;
    }
LABEL_9:
    if ( !v5 )
    {
      goto LABEL_16;
    }
    v3 = v1;
    v8 = v5[1] & (-1LL << (*v1 & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                       + 8LL
                       * ((37
                         * (BYTE6(v8)
                          + 37
                          * (BYTE5(v8)
                           + 37
                           * (BYTE4(v8)
                            + 37
                            * (BYTE3(v8) + 37 * (BYTE2(v8) + 37 * (BYTE1(v8) + 37 * ((unsigned __int8)v8 + 11623883)))))))
                         + HIBYTE(v8)) & ((*v1 >> 5) - 1))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == v5 )
      {
        *i = *v5;
        --*(_DWORD *)a1;
        *v5 |= 0x8000000000000002uLL;
        break;
      }
    }
    ExFreePoolWithTag(v5, 'mtAK');
  }
  for ( j = v4 + 1; (unsigned __int64)j < *(_QWORD *)(a1 + 8) + 8 * ((unsigned __int64)*v3 >> 5); ++j )
  {
    v5 = *j;
    if ( ((unsigned __int8)*j & 1) == 0 )
    {
      goto LABEL_9;
    }
  }
LABEL_16:
  Rtl::KHashTableBase<1>::FreeBuckets(*(void **)(a1 + 8), a1);
}
