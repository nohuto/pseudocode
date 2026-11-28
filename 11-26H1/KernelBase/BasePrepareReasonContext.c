/*
 * XREFs of BasePrepareReasonContext @ 0x18008C46C
 * Callers:
 *     SetWaitableTimer @ 0x18008C1A0 (SetWaitableTimer.c)
 *     SetWaitableTimerEx @ 0x18008C310 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x18008C710 (GetModuleFileNameW.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // edx
  DWORD ModuleFileNameW; // eax
  _DWORD *Heap; // rax
  _DWORD *v9; // rdi
  _WORD *v10; // r14
  int v11; // eax
  unsigned int v12; // r9d
  _WORD *v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  _WORD *v16; // rax
  __int16 v18; // ax
  _WORD *v19; // r8
  _WORD *v20; // rax
  __int64 v21; // rcx
  __int16 v22; // dx
  WCHAR Filename[264]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 40LL;
  v5 = 0LL;
  if ( a1 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)a1 || (v6 & 7) == 0 || (v6 & 0x7FFFFFF8) != 0 )
        return 3221225485LL;
      if ( (v6 & 2) != 0 )
      {
        if ( *(_DWORD *)(a1 + 16) > 0xFFFFu )
          return 3221225485LL;
        ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
        if ( !ModuleFileNameW || ModuleFileNameW == 260 )
          return 3221225485LL;
        v5 = 2LL * ModuleFileNameW + 2;
        v2 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
      }
    }
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  v9 = Heap;
  if ( !Heap )
    return 3221225626LL;
  if ( !a1 || *(int *)(a1 + 4) < 0 )
  {
    *Heap = 0;
    Heap[1] = 0x80000000;
    goto LABEL_34;
  }
  v10 = Heap + 2;
  *Heap = *(_DWORD *)a1;
  v11 = *(_DWORD *)(a1 + 4);
  v9[1] = v11;
  if ( (v11 & 1) == 0 )
  {
    memcpy_0(v9 + 10, Filename, v5);
    *((_QWORD *)v9 + 2) = v9 + 10;
    *((_WORD *)v9 + 5) = v5;
    *v10 = v5 - 2;
    v12 = 0;
    *((_WORD *)v9 + 12) = *(_WORD *)(a1 + 16);
    v9[7] = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v9 + 4) = ((unsigned __int64)v9 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
    while ( v12 < v9[7] )
    {
      v13 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v12);
      v14 = 16LL * v12 + *((_QWORD *)v9 + 4);
      *(_OWORD *)v14 = 0LL;
      if ( v13 )
      {
        v15 = 0x7FFFLL;
        v16 = v13;
        while ( *v16 )
        {
          ++v16;
          if ( !--v15 )
            goto LABEL_20;
        }
        if ( !v14 )
          goto LABEL_20;
        *(_QWORD *)(v14 + 8) = v13;
        v18 = 2 * (0x7FFF - v15);
        *(_WORD *)v14 = v18;
        *(_WORD *)(v14 + 2) = v18 + 2;
      }
      ++v12;
    }
    goto LABEL_34;
  }
  v19 = *(_WORD **)(a1 + 8);
  *(_OWORD *)v10 = 0LL;
  if ( v19 )
  {
    v20 = v19;
    v21 = 0x7FFFLL;
    while ( *v20 )
    {
      ++v20;
      if ( !--v21 )
        goto LABEL_20;
    }
    if ( v9 == (_DWORD *)-8LL )
      goto LABEL_20;
    *((_QWORD *)v9 + 2) = v19;
    v22 = 2 * (0x7FFF - v21);
    *v10 = v22;
    *((_WORD *)v9 + 5) = v22 + 2;
  }
  if ( !*v10 )
  {
LABEL_20:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    return 3221225485LL;
  }
LABEL_34:
  *a2 = v9;
  return 0LL;
}
