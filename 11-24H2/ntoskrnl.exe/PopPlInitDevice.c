/*
 * XREFs of PopPlInitDevice
 * Callers:
 *     PopPlInitDevices
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitComponents
 *     PopPlInitWString
 */

__int64 __fastcall PopPlInitDevice(__int64 a1, unsigned int *a2, __int64 a3, unsigned __int64 a4, UNICODE_STRING **a5)
{
  __int64 v5; // rbx
  int inited; // edi
  UNICODE_STRING *Pool2; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r8

  v5 = 0LL;
  if ( (unsigned __int64)(a2 + 11) <= a4 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'lPoP');
    v5 = (__int64)Pool2;
    if ( Pool2 )
    {
      inited = PopPlInitWString(Pool2, *a2, a3, a4);
      if ( inited < 0 )
      {
        goto LABEL_9;
      }
      *(_QWORD *)(v5 + 16) = a1;
      v12 = (_QWORD *)(v5 + 36);
      v13 = 4LL;
      do
      {
        *v12 = *(_QWORD *)((char *)v12 + (_QWORD)a2 - v5 - 32);
        ++v12;
        --v13;
      }
      while ( v13 );
      inited = PopPlInitComponents(
                 v5,
                 (__int128 *)(a3 + a2[10]),
                 a2[9],
                 a3,
                 a4,
                 (unsigned __int64 *)(v5 + 72),
                 (_QWORD *)(v5 + 80));
      if ( inited < 0 )
      {
LABEL_9:
        ExFreePoolWithTag((PVOID)v5, 'lPoP');
        v5 = 0LL;
      }
    }
    else
    {
      inited = -1073741670;
    }
  }
  else
  {
    inited = -1073741306;
  }
  *a5 = (UNICODE_STRING *)v5;
  return (unsigned int)inited;
}
