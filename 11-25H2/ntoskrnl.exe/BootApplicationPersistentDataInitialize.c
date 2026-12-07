/*
 * XREFs of BootApplicationPersistentDataInitialize
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

void __fastcall BootApplicationPersistentDataInitialize(__int64 a1)
{
  _QWORD **v1; // rsi
  _QWORD *v2; // rdi
  _QWORD *v3; // rbp
  _QWORD *Pool2; // rbx
  PVOID v5; // rax
  _QWORD *v6; // rax

  qword_140E62598 = &qword_140E62590;
  qword_140E62590 = (__int64)&qword_140E62590;
  v1 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 232LL);
  v2 = *v1;
  while ( v2 != v1 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    if ( *((_DWORD *)v3 + 6) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CuLL, 'dPaB');
      if ( !Pool2 )
      {
        return;
      }
      v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned int *)v3 + 6), 'dPaB');
      if ( !v5 )
      {
        ExFreePoolWithTag(Pool2, 0);
        return;
      }
      *((_DWORD *)Pool2 + 6) = *((_DWORD *)v3 + 6);
      Pool2[2] = v5;
      memmove(v5, (const void *)v3[2], *((unsigned int *)v3 + 6));
      v6 = qword_140E62598;
      if ( *(__int64 **)qword_140E62598 != &qword_140E62590 )
      {
        __fastfail(3u);
      }
      *Pool2 = &qword_140E62590;
      Pool2[1] = v6;
      *v6 = Pool2;
      qword_140E62598 = Pool2;
    }
  }
}
