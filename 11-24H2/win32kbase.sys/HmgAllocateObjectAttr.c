/*
 * XREFs of HmgAllocateObjectAttr
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     ?HmgFreeAllocateSecureUserMemory@@YAXPEAX0@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

__int64 HmgAllocateObjectAttr()
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v1; // rbx
  __int64 v2; // rbp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rsi
  int v8; // ecx
  char *v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rax
  void *v19; // [rsp+40h] [rbp+8h] BYREF
  _ERESOURCE *v20; // [rsp+48h] [rbp+10h] BYREF

  CurrentThread = GreGetCurrentThread();
  v1 = 0LL;
  v2 = 0LL;
  if ( *((_QWORD *)CurrentThread + 5) )
  {
    v2 = *((_QWORD *)CurrentThread + 5);
    *((_QWORD *)CurrentThread + 5) = 0LL;
    return v2;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(0LL);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v20);
  if ( *(_QWORD *)(v4 + 48) )
  {
    goto LABEL_5;
  }
  v19 = 0LL;
  v10 = (char *)HmgAllocateSecureUserMemory(&v19);
  if ( !v10 )
  {
    goto LABEL_5;
  }
  v11 = PALLOCNOZ(0x568uLL, 1717658183LL, v6);
  if ( v11 )
  {
    v12 = (_QWORD *)(v4 + 208);
    v13 = *(_QWORD *)(v4 + 208);
    if ( *(_QWORD *)(v13 + 8) != v4 + 208 )
    {
      goto LABEL_23;
    }
    *v11 = v13;
    v11[1] = v12;
    *(_QWORD *)(v13 + 8) = v11;
    v5 = 170LL;
    *v12 = v11;
    v14 = v11 + 3;
    *((_DWORD *)v11 + 4) = 170;
    *(_QWORD *)(v4 + 48) = v10 + 4056;
    do
    {
      *v14 = v10;
      v10 += 24;
      ++v14;
      --v5;
    }
    while ( v5 );
LABEL_5:
    if ( !*(_QWORD *)(v4 + 48) )
    {
LABEL_8:
      SEMOBJ<20>::vUnlock(&v20, v5, v6);
      return v2;
    }
    v7 = v4 + 208;
    v2 = *(_QWORD *)(v4 + 48);
    v6 = *(_QWORD *)(v4 + 208);
    v8 = *(_DWORD *)(v6 + 16) - 1;
    *(_DWORD *)(v6 + 16) = v8;
    if ( v8 )
    {
      *(_QWORD *)(v4 + 48) = *(_QWORD *)(v6 + 8LL * (unsigned int)(v8 - 1) + 24);
      goto LABEL_8;
    }
    v17 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) == v6 )
    {
      v18 = *(_QWORD **)(v6 + 8);
      if ( *v18 == v6 )
      {
        *v18 = v17;
        *(_QWORD *)(v17 + 8) = v18;
        GreDeleteFastMutex((char *)v6);
        if ( *(_QWORD *)v7 != v7 )
        {
          v1 = *(_QWORD *)(*(_QWORD *)v7 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v7 + 16LL) - 1) + 24);
        }
        *(_QWORD *)(v4 + 48) = v1;
        goto LABEL_8;
      }
    }
LABEL_23:
    __fastfail(3u);
  }
  HmgFreeAllocateSecureUserMemory(v10, v19);
  SEMOBJ<20>::vUnlock(&v20, v15, v16);
  return 0LL;
}
