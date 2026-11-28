/*
 * XREFs of IppRemoveSourcesFromMulticastSessionState @ 0x1400E99E0
 * Callers:
 *     IppAddSourcesToMulticastSessionState @ 0x140049480 (IppAddSourcesToMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140049570 (IppModifyMulticastSessionState.c)
 * Callees:
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 __fastcall IppRemoveSourcesFromMulticastSessionState(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  size_t v6; // r13
  unsigned int v8; // ebx
  _QWORD *v9; // rdi
  _QWORD *v10; // r14
  const void *v11; // r12
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // [rsp+60h] [rbp+18h]

  v19 = a3;
  v6 = a4;
  v8 = 0;
  while ( 1 )
  {
    if ( v8 >= a2 )
      return 0LL;
    v9 = *(_QWORD **)(a1 + 32);
    v10 = (_QWORD *)(a1 + 32);
    v11 = (const void *)(a3 + (unsigned int)v6 * v8);
    while ( 1 )
    {
      if ( v9 == v10 )
        goto LABEL_5;
      if ( !memcmp(v9 + 2, v11, v6) )
        break;
      v9 = (_QWORD *)*v9;
    }
    if ( !v9 )
      break;
    v13 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v14 = (_QWORD *)v9[1], (_QWORD *)*v14 != v9) )
LABEL_14:
      __fastfail(3u);
    *v14 = v13;
    v13[1] = v14;
    --*(_DWORD *)(a1 + 48);
    if ( a5 )
    {
      v15 = (_QWORD *)a5[1];
      if ( (_QWORD *)*v15 != a5 )
        goto LABEL_14;
      a3 = v19;
      ++v8;
      *v9 = a5;
      v9[1] = v15;
      *v15 = v9;
      a5[1] = v9;
    }
    else
    {
      ExFreePoolWithTag(v9, 0);
      a3 = v19;
      ++v8;
    }
  }
LABEL_5:
  if ( a5 )
  {
    while ( (_QWORD *)*a5 != a5 )
    {
      v16 = (_QWORD *)a5[1];
      if ( (_QWORD *)*v16 != a5 )
        goto LABEL_14;
      v17 = (_QWORD *)v16[1];
      if ( (_QWORD *)*v17 != v16 )
        goto LABEL_14;
      a5[1] = v17;
      *v17 = a5;
      v18 = *(_QWORD **)(a1 + 40);
      if ( (_QWORD *)*v18 != v10 )
        goto LABEL_14;
      *v16 = v10;
      v16[1] = v18;
      *v18 = v16;
      *(_QWORD *)(a1 + 40) = v16;
      ++*(_DWORD *)(a1 + 48);
    }
  }
  return 3221225793LL;
}
