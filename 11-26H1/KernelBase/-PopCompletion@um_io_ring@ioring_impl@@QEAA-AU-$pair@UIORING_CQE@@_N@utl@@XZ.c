/*
 * XREFs of ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180075894
 * Callers:
 *     PopIoRingCompletion @ 0x1800757E0 (PopIoRingCompletion.c)
 * Callees:
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x180075950 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::PopCompletion(__int64 a1, __int64 a2)
{
  int v4; // ecx
  _DWORD *v5; // r8
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  int *v12; // rdx
  int v13; // ecx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  int v15; // [rsp+39h] [rbp-2Fh]
  __int16 v16; // [rsp+3Dh] [rbp-2Bh]
  char v17; // [rsp+3Fh] [rbp-29h]

  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL);
  if ( **(_DWORD **)(a1 + 48) == v4 )
  {
    _mm_mfence();
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 4LL);
  }
  v5 = *(_DWORD **)(a1 + 48);
  if ( *v5 == v4 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_BYTE *)(a2 + 24) = 0;
  }
  else
  {
    v7 = (unsigned int)(*v5 & *(_DWORD *)(a1 + 32));
    v8 = *(_QWORD *)&v5[6 * v7 + 6];
    v9 = *(_QWORD *)&v5[6 * v7 + 2];
    v10 = (unsigned int)v5[6 * v7 + 4];
    v14 = xmmword_1802A8C10;
    v11 = ioring_impl::HRESULT_FROM_NTSTATUS(v10, &v14);
    v12 = *(int **)(a1 + 48);
    v13 = *v12 + 1;
    *(_DWORD *)(a2 + 8) = v11;
    *(_DWORD *)(a2 + 25) = v15;
    *(_WORD *)(a2 + 29) = v16;
    *(_BYTE *)(a2 + 31) = v17;
    *v12 = v13;
    *(_QWORD *)a2 = v9;
    *(_DWORD *)(a2 + 12) = 0;
    *(_QWORD *)(a2 + 16) = v8;
    *(_BYTE *)(a2 + 24) = 1;
  }
  return a2;
}
