/*
 * XREFs of TcpTcbReassemblyCleanupHeader @ 0x1400A4370
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400A3D80 (TcpTcbReassemblyRetrieveSegments.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbSetReassembly @ 0x1400A5150 (TcpTcbSetReassembly.c)
 */

__int64 __fastcall TcpTcbReassemblyCleanupHeader(__int64 a1, _QWORD *a2, char a3)
{
  int v4; // esi
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rax
  _QWORD **v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rax
  int v16; // ecx
  _QWORD *v17; // rbx
  _QWORD *v18; // rdi
  char *v19; // rbx
  __int64 result; // rax
  void *v21; // rcx

  v4 = 0;
  v7 = 0LL;
  v8 = *(_QWORD *)(a1 + 936);
  v9 = *(_QWORD **)(v8 + 16);
  v10 = v9;
  if ( v9 )
  {
    while ( v10 != a2 )
    {
      v7 = v10;
      v10 = (_QWORD *)v10[1];
      if ( !v10 )
        goto LABEL_5;
    }
    if ( v7 )
      v7[1] = a2[1];
    else
      *(_QWORD *)(v8 + 16) = v9[1];
  }
LABEL_5:
  v11 = *(_QWORD ***)(a1 + 936);
  v12 = 0LL;
  v13 = *v11;
  if ( !*v11 )
    goto LABEL_8;
  do
  {
    if ( v13 == a2 )
      break;
    v12 = v13;
    v13 = (_QWORD *)*v13;
  }
  while ( v13 );
  if ( v12 )
    *v12 = *a2;
  else
LABEL_8:
    *v11 = (_QWORD *)**v11;
  v14 = *(_QWORD *)(a1 + 936);
  if ( *(_QWORD **)(v14 + 8) == a2 )
    *(_QWORD *)(v14 + 8) = v12;
  v15 = *(_QWORD **)(a1 + 936);
  if ( !*v15 )
  {
    v15[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  v16 = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 7);
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v16;
  _InterlockedAdd64(&ReassemblySize, -v16);
  v17 = (_QWORD *)a2[4];
  if ( v17 )
  {
    do
    {
      v18 = (_QWORD *)*v17;
      if ( a3 )
      {
        v21 = (void *)v17[2];
        if ( v21 )
          ExFreePoolWithTag(v21, 0x42526354u);
      }
      ExFreePoolWithTag(v17, 0x48526354u);
      ++v4;
      v17 = v18;
    }
    while ( v18 );
  }
  v19 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v19[176] )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)(v19 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v19 + 64), a2);
  *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) -= v4;
  result = *(_QWORD *)(a1 + 936);
  --*(_WORD *)(result + 32);
  return result;
}
