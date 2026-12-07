/*
 * XREFs of RtlpCreateServerAcl
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlCreateAcl
 *     RtlFreeHeap
 *     RtlUShortAdd
 */

NTSTATUS __fastcall RtlpCreateServerAcl(__int64 a1, char a2, unsigned __int8 *a3, ACL **a4, _BYTE *a5)
{
  USHORT v6; // cx
  _BYTE *v9; // rax
  unsigned __int16 *v10; // rdi
  unsigned int v11; // ebx
  USHORT v12; // r9
  __int64 v13; // r10
  NTSTATUS result; // eax
  USHORT v15; // dx
  __int16 v16; // ax
  __int64 v17; // r10
  int v18; // r11d
  ULONG v19; // ebx
  ACL *Heap; // rax
  _BYTE *v21; // r15
  NTSTATUS Acl; // eax
  ACL *v23; // rbp
  NTSTATUS v24; // ebx
  unsigned int v25; // eax
  char *v26; // rbx
  unsigned int v27; // esi
  unsigned __int8 *v28; // rbp
  char v29; // al
  char *v30; // r12
  unsigned __int8 *v31; // r15
  char *v32; // rbx
  char *v33; // rbx
  __int64 v34; // rcx
  __int16 v35; // ax
  ACL *pusResult; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+70h] [rbp+18h]

  Src = a3;
  v6 = 8;
  LOWORD(pusResult) = 8;
  if ( !a1 )
  {
    v9 = a5;
    *a4 = 0LL;
    *v9 = 0;
    return 0;
  }
  v10 = (unsigned __int16 *)(a1 + 8);
  v11 = *(unsigned __int16 *)(a1 + 4);
  v12 = 4 * (a3[1] + 2);
  v13 = a1 + 8;
  if ( *(_WORD *)(a1 + 4) )
  {
    while ( *(_BYTE *)v13 )
    {
      if ( a2 && *(_BYTE *)v13 == 4 )
      {
        v16 = 4 * *(unsigned __int8 *)(v13 + 13);
        if ( (unsigned __int16)(v16 + 8) <= v12 )
        {
          v15 = v12 - v16 - 8;
        }
        else
        {
          v15 = v16 + 8 - v12;
        }
LABEL_12:
        result = RtlUShortAdd(v6, v15, (USHORT *)&pusResult);
        if ( result < 0 )
        {
          return result;
        }
        v6 = (unsigned __int16)pusResult;
      }
      result = RtlUShortAdd(v6, *(_WORD *)(v13 + 2), (USHORT *)&pusResult);
      if ( result < 0 )
      {
        return result;
      }
      v6 = (unsigned __int16)pusResult;
      v13 = *(unsigned __int16 *)(v17 + 2) + v17;
      if ( v18 + 1 >= v11 )
      {
        goto LABEL_16;
      }
    }
    result = RtlUShortAdd(v6, v12, (USHORT *)&pusResult);
    if ( result < 0 )
    {
      return result;
    }
    v6 = (unsigned __int16)pusResult;
    v15 = 4;
    goto LABEL_12;
  }
LABEL_16:
  v19 = (v6 + 3) & 0xFFFFFFFC;
  Heap = (ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v19);
  *a4 = Heap;
  if ( !Heap )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v21 = a5;
  *a5 = 1;
  Acl = RtlCreateAcl(Heap, v19, 3u);
  v23 = *a4;
  v24 = Acl;
  pusResult = *a4;
  if ( Acl < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
    result = v24;
    *a4 = 0LL;
    *v21 = 0;
    return result;
  }
  LOWORD(v25) = *(_WORD *)(a1 + 4);
  v26 = (char *)&v23[1];
  v27 = 0;
  if ( (_WORD)v25 )
  {
    v28 = (unsigned __int8 *)Src;
    do
    {
      v29 = *(_BYTE *)v10;
      if ( !*(_BYTE *)v10 || a2 && v29 == 4 )
      {
        v30 = v26;
        if ( v29 )
        {
          v31 = (unsigned __int8 *)&v10[2 * *((unsigned __int8 *)v10 + 13) + 10];
        }
        else
        {
          v31 = (unsigned __int8 *)(v10 + 4);
        }
        *(_QWORD *)v26 = *(_QWORD *)v10;
        v32 = v26 + 12;
        memmove(v32, v28, 4LL * v28[1] + 8);
        v33 = &v32[(unsigned __int8)(4 * (v28[1] + 2))];
        memmove(v33, v31, 4LL * v31[1] + 8);
        v34 = v31[1];
        v35 = v28[1] + 7;
        *v30 = 4;
        v26 = &v33[4 * v34 + 8];
        *((_WORD *)v30 + 1) = 4 * (v35 + v34);
        *((_WORD *)v30 + 4) = 1;
      }
      else
      {
        memmove(v26, v10, v10[1]);
        v26 += v10[1];
      }
      ++v27;
      v10 = (unsigned __int16 *)((char *)v10 + v10[1]);
      v25 = *(unsigned __int16 *)(a1 + 4);
    }
    while ( v27 < v25 );
    v23 = pusResult;
  }
  v23->AceCount = v25;
  return 0;
}
