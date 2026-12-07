/*
 * XREFs of ?BuildHeatMap@CPrimitiveGroup@@AEAAJXZ
 * Callers:
 *     ?ProcessHeatMapChanges@CPrimitiveGroup@@AEAAXXZ
 *     ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     ?CreateFromHeap@CD2DSharedBuffer@@SAJIPEAPEAUID2D1PrivateCompositorBuffer@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseHeatMap@CPrimitiveGroup@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall CPrimitiveGroup::BuildHeatMap(CPrimitiveGroup *this)
{
  unsigned int v1; // ebx
  unsigned __int32 v3; // esi
  _QWORD *v4; // r14
  signed __int32 v5; // eax
  void *v6; // rax
  _QWORD *v7; // r15
  signed __int32 v8; // eax
  void *v9; // rax
  unsigned int v10; // ebp
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rbp
  __int64 v16; // rax
  __int64 v17; // rcx

  v1 = 0;
  v3 = 0;
  CPrimitiveGroup::ReleaseHeatMap(this);
  if ( *((_QWORD *)this + 59) && *((_QWORD *)this + 61) )
  {
    v4 = (_QWORD *)((char *)this + 576);
    v5 = CD2DSharedBuffer::CreateFromHeap(*((_DWORD *)this + 120), (struct ID2D1PrivateCompositorBuffer **)this + 72);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x4B1u, 0LL);
    }
    else
    {
      v6 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 24LL))(*v4);
      memcpy_0(v6, *((const void **)this + 59), *((_QWORD *)this + 60));
      v7 = (_QWORD *)((char *)this + 584);
      v8 = CD2DSharedBuffer::CreateFromHeap(*((_DWORD *)this + 124), (struct ID2D1PrivateCompositorBuffer **)this + 73);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x4B6u, 0LL);
      }
      else
      {
        v9 = (void *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
        memcpy_0(v9, *((const void **)this + 61), *((_QWORD *)this + 62));
        v10 = 0;
        v11 = *((_QWORD *)this + 60);
        v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 24LL))(*v4);
        while ( v10 + 144 <= (unsigned int)v11 )
        {
          v13 = v10;
          v10 += 144;
          v14 = (_DWORD *)(v12 + v13);
          v14[2] = -1;
          v14[3] = 0;
          v14[10] = -1;
          v14[14] = -1;
        }
        v15 = *((_QWORD *)this + 62);
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
        while ( v1 + 148 <= (unsigned int)v15 )
        {
          v17 = v1;
          v1 += 148;
          *(_OWORD *)(v17 + v16 + 48) = *((_OWORD *)this + 35);
          *(_DWORD *)(v17 + v16 + 144) = -1;
        }
      }
    }
  }
  return v3;
}
