/*
 * XREFs of CreateIoRing @ 0x18013CAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013C158 (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     ??0um_io_ring@ioring_impl@@QEAA@XZ @ 0x18013C420 (--0um_io_ring@ioring_impl@@QEAA@XZ.c)
 *     ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x18013C454 (--1-$unique_ptr@Vum_io_ring@ioring_impl@@U-$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@.c)
 */

__int64 __fastcall CreateIoRing(int a1, __int64 a2, int a3, int a4, ioring_impl::um_io_ring *a5)
{
  ioring_impl::um_io_ring *v5; // rdi
  ioring_impl::um_io_ring *v11; // rsi
  ioring_impl::um_io_ring *v12; // rax
  ioring_impl::um_io_ring *v13; // rsi
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = a5;
  if ( !a5 )
    return 2147500035LL;
  *(_QWORD *)a5 = 0LL;
  a5 = 0LL;
  Common::GlobalHeap::Alloc(0x68uLL, (void **)&a5);
  v11 = a5;
  if ( !a5 )
  {
    a5 = 0LL;
    goto LABEL_9;
  }
  memset_0(a5, 0, 0x68uLL);
  v12 = (ioring_impl::um_io_ring *)ioring_impl::um_io_ring::um_io_ring(v11);
  a5 = v12;
  v13 = v12;
  if ( !v12 )
  {
LABEL_9:
    v15 = -2147024882;
    v17 = 141LL;
    v16 = 2147942414LL;
    goto LABEL_10;
  }
  v14 = ioring_impl::um_io_ring::Setup((HANDLE *)v12, a1, a2, a3, a4);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 142LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"mincore\\ioringlib\\src\\ioring.cpp",
      (const char *)v16);
    goto LABEL_11;
  }
  a5 = 0LL;
  v15 = 0;
  *(_QWORD *)v5 = v13;
LABEL_11:
  utl::unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>::~unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>(&a5);
  return v15;
}
