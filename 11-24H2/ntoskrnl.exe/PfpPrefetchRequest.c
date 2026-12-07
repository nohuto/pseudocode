/*
 * XREFs of PfpPrefetchRequest
 * Callers:
 *     PfSetSuperfetchInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PfpPrefetchRequestPerform
 *     PfPrefetchRequestVerify
 *     ProbeForWrite
 */

__int64 __fastcall PfpPrefetchRequest(__int64 a1, KPROCESSOR_MODE a2)
{
  unsigned int *Pool2; // rbx
  unsigned int v5; // eax
  void *v6; // rcx
  int v7; // edi
  __int64 v8; // rdx
  _DWORD *v9; // r14
  unsigned __int64 v10; // r13
  __int64 v11; // r15
  _DWORD *v12; // r12
  int v14; // [rsp+80h] [rbp+8h]
  PVOID Object; // [rsp+90h] [rbp+18h] BYREF
  PVOID P; // [rsp+98h] [rbp+20h]

  Pool2 = 0LL;
  v14 = 0;
  if ( *(_DWORD *)(a1 + 8) == 5 )
  {
    v5 = *(_DWORD *)(a1 + 24);
    if ( v5 < 0x80 )
    {
      v7 = -1073741306;
    }
    else
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'QRfP');
      P = Pool2;
      if ( Pool2 )
      {
        if ( a2 && *(_DWORD *)(a1 + 24) && (*(_QWORD *)(a1 + 16) & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        memmove(Pool2, *(const void **)(a1 + 16), *(unsigned int *)(a1 + 24));
        if ( (unsigned int)PfPrefetchRequestVerify((unsigned __int64)Pool2, *(_DWORD *)(a1 + 24)) )
        {
          v7 = -1073741701;
        }
        else
        {
          v6 = (void *)*((_QWORD *)Pool2 + 9);
          if ( v6 )
          {
            Object = 0LL;
            v7 = ObReferenceObjectByHandle(v6, 1u, (POBJECT_TYPE)ExEventObjectType, a2, &Object, 0LL);
            *((_QWORD *)Pool2 + 9) = Object;
            if ( v7 < 0 )
            {
              goto LABEL_17;
            }
            v14 = 1;
          }
          v7 = PfpPrefetchRequestPerform((__int64)Pool2);
          v8 = Pool2[10];
          v9 = (unsigned int *)((char *)Pool2 + v8);
          v10 = (unsigned __int64)&Pool2[12 * Pool2[3]] + v8;
          v11 = *(_QWORD *)(a1 + 16);
          v12 = (_DWORD *)(v8 + v11);
          if ( a2 )
          {
            ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
          }
          while ( (unsigned __int64)v9 < v10 )
          {
            *v12 ^= (*v9 ^ *v12) & 8;
            v9 += 12;
            v12 += 12;
          }
          *(_OWORD *)(v11 + 84) = *(_OWORD *)(Pool2 + 21);
          *(_OWORD *)(v11 + 100) = *(_OWORD *)(Pool2 + 25);
          *(_QWORD *)(v11 + 116) = *(_QWORD *)(Pool2 + 29);
          *(_DWORD *)(v11 + 124) = Pool2[31];
        }
      }
      else
      {
        v7 = -1073741670;
      }
    }
  }
  else
  {
    v7 = -1073741821;
  }
LABEL_17:
  if ( v14 )
  {
    ObfDereferenceObject(*((PVOID *)Pool2 + 9));
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v7;
}
