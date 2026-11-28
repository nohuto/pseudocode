/*
 * XREFs of BasePrepareReasonContext @ 0x1800B65F8
 * Callers:
 *     SetWaitableTimer @ 0x1800B6330 (SetWaitableTimer.c)
 *     SetWaitableTimerEx @ 0x1800B64B0 (SetWaitableTimerEx.c)
 * Callees:
 *     GetModuleFileNameW @ 0x1800B68B0 (GetModuleFileNameW.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall BasePrepareReasonContext(__int64 a1, _QWORD *a2)
{
  SIZE_T v2; // r8
  size_t v5; // rbp
  int v6; // eax
  unsigned int v7; // ebx
  DWORD ModuleFileNameW; // eax
  _DWORD *Heap; // rax
  _DWORD *v11; // rsi
  _WORD *v12; // r14
  int v13; // eax
  unsigned int v14; // r10d
  _WORD *v15; // r11
  __int64 v16; // r8
  __int64 v17; // r9
  _WORD *v18; // rax
  __int16 v19; // ax
  __int16 v20; // cx
  _WORD *v21; // r9
  _WORD *v22; // rax
  __int64 v23; // r8
  WCHAR Filename[264]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 40LL;
  v5 = 0LL;
  if ( !a1 || (v6 = *(_DWORD *)(a1 + 4), v6 < 0) )
  {
LABEL_13:
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
    v11 = Heap;
    if ( !Heap )
      return (unsigned int)-1073741670;
    if ( a1 && *(int *)(a1 + 4) >= 0 )
    {
      v12 = Heap + 2;
      *Heap = *(_DWORD *)a1;
      v13 = *(_DWORD *)(a1 + 4);
      v11[1] = v13;
      if ( (v13 & 1) == 0 )
      {
        memcpy_0(v11 + 10, Filename, v5);
        *((_QWORD *)v11 + 2) = v11 + 10;
        *((_WORD *)v11 + 5) = v5;
        *v12 = v5 - 2;
        v14 = 0;
        *((_WORD *)v11 + 12) = *(_WORD *)(a1 + 16);
        v11[7] = *(_DWORD *)(a1 + 20);
        v7 = -1073741811;
        *((_QWORD *)v11 + 4) = ((unsigned __int64)v11 + v5 + 47) & 0xFFFFFFFFFFFFFFF8uLL;
        while ( v14 < v11[7] )
        {
          v15 = *(_WORD **)(*(_QWORD *)(a1 + 24) + 8LL * v14);
          v16 = *((_QWORD *)v11 + 4) + 16LL * v14;
          *(_OWORD *)v16 = 0LL;
          if ( v15 )
          {
            v17 = 0x7FFFLL;
            v18 = v15;
            do
            {
              if ( !*v18 )
                break;
              ++v18;
              --v17;
            }
            while ( v17 );
            if ( v17 )
            {
              if ( !v16 )
                goto LABEL_32;
              v19 = 2 * (0x7FFF - v17);
              *(_QWORD *)(v16 + 8) = v15;
              *(_WORD *)v16 = v19;
              *(_WORD *)(v16 + 2) = v19 + 2;
            }
            if ( !v17 )
              goto LABEL_32;
          }
          ++v14;
        }
        goto LABEL_40;
      }
      v21 = *(_WORD **)(a1 + 8);
      v7 = -1073741811;
      *(_OWORD *)v12 = 0LL;
      if ( v21 )
      {
        v22 = v21;
        v23 = 0x7FFFLL;
        do
        {
          if ( !*v22 )
            break;
          ++v22;
          --v23;
        }
        while ( v23 );
        if ( v23 )
        {
          if ( v11 == (_DWORD *)-8LL )
          {
LABEL_32:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
            return v7;
          }
          v20 = 2 * (0x7FFF - v23);
          *((_QWORD *)v11 + 2) = v21;
          *v12 = v20;
          *((_WORD *)v11 + 5) = v20 + 2;
        }
        if ( !v23 )
          goto LABEL_32;
      }
      if ( !*v12 )
        goto LABEL_32;
    }
    else
    {
      *Heap = 0;
      Heap[1] = 0x80000000;
    }
LABEL_40:
    v7 = 0;
    *a2 = v11;
    return v7;
  }
  if ( !*(_DWORD *)a1 && (v6 & 7) != 0 && (v6 & 0x7FFFFFF8) == 0 )
  {
    if ( (v6 & 2) == 0 )
      goto LABEL_13;
    if ( *(_DWORD *)(a1 + 16) <= 0xFFFFu )
    {
      ModuleFileNameW = GetModuleFileNameW(*(HMODULE *)(a1 + 8), Filename, 0x104u);
      if ( ModuleFileNameW )
      {
        if ( ModuleFileNameW != 260LL )
        {
          v5 = 2LL * ModuleFileNameW + 2;
          v2 = 16LL * *(unsigned int *)(a1 + 20) + 40 + ((2LL * ModuleFileNameW + 9) & 0xFFFFFFFFFFFFFFF8uLL);
          goto LABEL_13;
        }
      }
    }
  }
  return (unsigned int)-1073741811;
}
