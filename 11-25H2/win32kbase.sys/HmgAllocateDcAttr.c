/*
 * XREFs of HmgAllocateDcAttr
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     GreCreateDisplayDC
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     ?HmgFreeAllocateSecureUserMemory@@YAXPEAX0@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreDeleteFastMutex
 *     PALLOCNOZ
 */

__int64 HmgAllocateDcAttr()
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rbx
  __int64 v13; // rdi
  int v14; // eax
  char *v15; // rdi
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  void *v22; // [rsp+30h] [rbp+8h] BYREF
  _ERESOURCE *v23; // [rsp+38h] [rbp+10h] BYREF

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( CurrentThreadWin32Thread )
  {
    v1 = *CurrentThreadWin32Thread;
  }
  else
  {
    v1 = 0LL;
  }
  v2 = 0LL;
  v3 = 32LL;
  if ( v1 )
  {
    v3 = v1 + 40;
  }
  v4 = *(_QWORD *)v3;
  if ( *(_QWORD *)v3 )
  {
    *(_QWORD *)v3 = 0LL;
    goto LABEL_13;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  v12 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  SEMOBJ<20>::SEMOBJ<20>(&v23);
  if ( *(_QWORD *)(v12 + 40) )
  {
    goto LABEL_18;
  }
  v22 = 0LL;
  v15 = (char *)HmgAllocateSecureUserMemory(&v22);
  if ( !v15 )
  {
    goto LABEL_18;
  }
  v16 = PALLOCNOZ(0x70uLL, 1717789767LL, v8);
  if ( v16 )
  {
    v19 = (_QWORD *)(v12 + 192);
    v20 = *(_QWORD *)(v12 + 192);
    if ( *(_QWORD *)(v20 + 8) != v12 + 192 )
    {
      goto LABEL_30;
    }
    *v16 = v20;
    v16[1] = v19;
    *(_QWORD *)(v20 + 8) = v16;
    v7 = 11LL;
    *v19 = v16;
    v21 = v16 + 3;
    *((_DWORD *)v16 + 4) = 11;
    *(_QWORD *)(v12 + 40) = v15 + 3680;
    do
    {
      *v21 = v15;
      v15 += 368;
      ++v21;
      --v7;
    }
    while ( v7 );
LABEL_18:
    if ( !*(_QWORD *)(v12 + 40) )
    {
      goto LABEL_12;
    }
    v2 = *(_QWORD *)(v12 + 40);
    v13 = v12 + 192;
    v7 = *(_QWORD *)(v12 + 192);
    v14 = *(_DWORD *)(v7 + 16) - 1;
    *(_DWORD *)(v7 + 16) = v14;
    if ( v14 )
    {
      *(_QWORD *)(v12 + 40) = *(_QWORD *)(v7 + 8LL * (unsigned int)(v14 - 1) + 24);
      goto LABEL_12;
    }
    v5 = *(_QWORD *)v7;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) == v7 )
    {
      v6 = *(_QWORD **)(v7 + 8);
      if ( *v6 == v7 )
      {
        *v6 = v5;
        *(_QWORD *)(v5 + 8) = v6;
        GreDeleteFastMutex((char *)v7);
        if ( *(_QWORD *)v13 == v13 )
        {
          v9 = 0LL;
        }
        else
        {
          v9 = *(_QWORD *)(*(_QWORD *)v13 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v13 + 16LL) - 1) + 24);
        }
        *(_QWORD *)(v12 + 40) = v9;
LABEL_12:
        v4 = v2;
        SEMOBJ<20>::vUnlock(&v23, v7, v8);
        if ( !v2 )
        {
          return v4;
        }
LABEL_13:
        *(_QWORD *)(v4 + 352) = 0LL;
        return v4;
      }
    }
LABEL_30:
    __fastfail(3u);
  }
  HmgFreeAllocateSecureUserMemory(v15, v22);
  SEMOBJ<20>::vUnlock(&v23, v17, v18);
  return 0LL;
}
