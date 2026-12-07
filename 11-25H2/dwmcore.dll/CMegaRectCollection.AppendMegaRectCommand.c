/*
 * XREFs of ?AppendMegaRectCommand@CMegaRectCollection@@QEAAXPEAVCMegaRectBatchCommand@@@Z
 * Callers:
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     memmove_0
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

void __fastcall CMegaRectCollection::AppendMegaRectCommand(CMegaRectCollection *this, struct CMegaRectBatchCommand *a2)
{
  _QWORD *v2; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbp
  __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  __int64 v12; // r14
  HANDLE ProcessHeap; // rax
  LPVOID v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r13
  __int64 v17; // rdi
  _QWORD *v18; // r15
  unsigned __int64 v19; // r14
  char *v20; // rsi
  size_t v21; // rdi
  const void *v22; // rdx
  char *v23; // rsi
  char *v24; // rsi
  size_t v25; // r8
  char *v26; // rcx
  _QWORD *v27; // rcx
  const void *v28; // rdx
  size_t v29; // r13
  void *retaddr; // [rsp+48h] [rbp+0h]
  char *v31; // [rsp+50h] [rbp+8h]

  v2 = (_QWORD *)((char *)this + 32);
  if ( *((_DWORD *)a2 + 21) == 5 )
  {
    v5 = *((_QWORD *)this + 6);
    if ( !v5 )
    {
      *((_QWORD *)this + 5) = *v2;
    }
    *((_QWORD *)this + 6) = v5 + 1;
  }
  v6 = (_QWORD *)((char *)this + 24);
  if ( ((*((_BYTE *)this + 24) + (unsigned __int8)*v2) & 1) == 0 )
  {
    v7 = *((_QWORD *)this + 2);
    if ( v7 <= (unsigned __int64)(*v2 + 2LL) >> 1 )
    {
      v8 = 1LL;
      if ( v7 )
      {
        v8 = *((_QWORD *)this + 2);
      }
      while ( v8 == v7 || v8 < 8 )
      {
        if ( 0xFFFFFFFFFFFFFFFLL - v8 < v8 )
        {
          std::_Xlength_error((__int64)"deque<T> too long");
        }
        v8 *= 2LL;
      }
      v9 = *((_QWORD *)this + 3) >> 1;
      if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
      v15 = std::_Allocate<16,std::_Default_allocate_traits,0>(8 * v8);
      v16 = 8 * v9;
      v17 = *((_QWORD *)this + 2);
      v18 = (_QWORD *)((char *)this + 8);
      v19 = v8 - v17;
      v31 = (char *)v15;
      v20 = (char *)(v15 + 8 * v9);
      v21 = 8 * v17 - 8 * v9;
      memmove_0(v20, (const void *)(*((_QWORD *)this + 1) + 8 * v9), v21);
      v22 = (const void *)*((_QWORD *)this + 1);
      v23 = &v20[v21];
      if ( v9 > v19 )
      {
        memmove_0(v23, v22, 8 * v19);
        v24 = v31;
        v28 = (const void *)(8 * v19 + *v18);
        v29 = *v18 + v16 - (_QWORD)v28;
        memmove_0(v31, v28, v29);
        v26 = &v31[v29];
        v25 = 8 * v19;
      }
      else
      {
        memmove_0(v23, v22, 8 * v9);
        memset_0(&v23[v16], 0, 8 * (v19 - v9));
        v24 = v31;
        v25 = 8 * v9;
        v26 = v31;
      }
      memset_0(v26, 0, v25);
      v27 = (_QWORD *)*v18;
      if ( *v18 )
      {
        if ( (unsigned __int64)(8LL * *((_QWORD *)this + 2)) >= 0x1000 )
        {
          if ( (unsigned __int64)v27 - *(v27 - 1) - 8 > 0x1F )
          {
            _invalid_parameter_noinfo_noreturn();
          }
          v27 = (_QWORD *)*(v27 - 1);
          v18 = (_QWORD *)((char *)this + 8);
        }
        operator delete(v27);
      }
      *v18 = v24;
      v6 = (_QWORD *)((char *)this + 24);
      *((_QWORD *)this + 2) += v19;
      v2 = (_QWORD *)((char *)this + 32);
    }
  }
  v10 = *((_QWORD *)this + 2);
  *v6 &= 2 * v10 - 1;
  v11 = *v2 + *v6;
  v12 = 8 * ((v11 >> 1) & (v10 - 1));
  if ( !*(_QWORD *)(v12 + *((_QWORD *)this + 1)) )
  {
    ProcessHeap = GetProcessHeap();
    v14 = HeapAlloc(ProcessHeap, 0, 0x10uLL);
    if ( !v14 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    *(_QWORD *)(v12 + *((_QWORD *)this + 1)) = v14;
  }
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + v12) + 8 * (v11 & 1)) = a2;
  ++*v2;
}
