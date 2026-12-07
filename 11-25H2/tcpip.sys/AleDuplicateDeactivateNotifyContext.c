/*
 * XREFs of AleDuplicateDeactivateNotifyContext
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectReferenceEndpoint
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AleDuplicateDeactivateNotifyContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rax
  _OWORD *v7; // rdi
  _OWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v8 = 0LL;
  if ( *(_BYTE *)a1 )
  {
    v8 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    v7 = v8;
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(0x20uLL, 'cndA', &v8);
  v2 = v5;
  if ( !v5 )
  {
    v7 = v8;
    *v8 = *(_OWORD *)a1;
    v7[1] = *(_OWORD *)(a1 + 16);
    *((_DWORD *)v7 + 1) = 1;
    *(_BYTE *)v7 = 1;
    InetInspectReferenceEndpoint(*((volatile signed __int64 **)v7 + 2), *((_DWORD *)v7 + 6));
LABEL_5:
    *a2 = v7;
  }
  return v2;
}
