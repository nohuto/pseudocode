/*
 * XREFs of ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1800756EC
 * Callers:
 *     SubmitIoRing @ 0x1800753E0 (SubmitIoRing.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x180075950 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 */

__int64 __fastcall ioring_impl::um_io_ring::Submit(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, _DWORD *a5)
{
  int v5; // eax
  int v7; // edx
  __int64 v9; // r8
  int v10; // eax
  int v11; // edi
  int v12; // ecx
  int v13; // r11d
  __int64 v14; // rax
  LARGE_INTEGER *p_Timeout; // r9
  void *v16; // rcx
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // ebx
  int v21[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v22; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 96);
  v7 = *(_DWORD *)(a1 + 92);
  if ( v7 == v5 )
  {
    v11 = 0;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 40);
    v10 = v5 - v7;
    v11 = v10;
    v12 = *(_DWORD *)(v9 + 4);
    if ( v10 )
    {
      v13 = v10;
      do
      {
        ++v7;
        --v10;
      }
      while ( v10 );
      *(_DWORD *)(a1 + 92) = v7;
      v12 += v13;
    }
    *(_DWORD *)(v9 + 4) = v12;
  }
  Timeout.QuadPart = 0LL;
  if ( a4 == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v14 = a4;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v14;
  }
  v16 = *(void **)a1;
  *(_QWORD *)v21 = &dword_1802A8BD8;
  v22 = 4LL;
  v17 = NtSubmitIoRing(v16, 0, a3, p_Timeout);
  v18 = ioring_impl::HRESULT_FROM_NTSTATUS(v17, v21);
  v19 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (int)"mincore\\ioringlib\\src\\um_ioring.cpp",
      (const char *)(unsigned int)v18);
    return v19;
  }
  else
  {
    if ( a5 )
      *a5 = v11;
    return 0LL;
  }
}
