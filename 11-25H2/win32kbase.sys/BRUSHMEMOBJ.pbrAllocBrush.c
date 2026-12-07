/*
 * XREFs of ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 */

struct BRUSH *__fastcall BRUSHMEMOBJ::pbrAllocBrush(BRUSHMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  NSInstrumentation::CPointerHashTable **v15; // rcx
  __int64 *v17; // rcx
  unsigned __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9

  *((_DWORD *)this + 12) = 0;
  v4 = a2;
  if ( !(_DWORD)a2 )
  {
    v17 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4272LL) + 16LL);
    if ( !v17 )
    {
      return 0LL;
    }
    v9 = NSInstrumentation::CTypeIsolation<40960,160>::Allocate(v17);
    goto LABEL_4;
  }
  v6 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4272LL) + 24LL);
  if ( v6 )
  {
    v9 = NSInstrumentation::CTypeIsolation<49152,192>::Allocate(v6);
LABEL_4:
    v10 = v9;
    goto LABEL_5;
  }
  v10 = 0LL;
LABEL_5:
  if ( v10 )
  {
    *(_QWORD *)(v10 + 88) = 0LL;
    *(_DWORD *)(v10 + 84) = 0;
    *(_DWORD *)(v10 + 96) = 0;
    *(_DWORD *)(v10 + 100) = -1;
    *(_DWORD *)(v10 + 144) = v4 != 0;
    *(_QWORD *)(v10 + 48) = v10 + 72;
    *(_DWORD *)(v10 + 44) = BRUSH::ulGlobalBrushUnique((BRUSH *)v6, v5, v7, v8);
    v15 = *(NSInstrumentation::CPointerHashTable ***)(*(_QWORD *)(W32GetSessionState(v12, v11, v13, v14) + 88) + 5736LL);
    if ( !v15 )
    {
      *(_QWORD *)(v10 + 136) = 0LL;
      return (struct BRUSH *)v10;
    }
    v18 = NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(v15, (void *)v10);
    if ( v18 )
    {
      *(_QWORD *)(v10 + 136) = v18;
      return (struct BRUSH *)v10;
    }
    FreeBrushMemory((unsigned int *)v10, v19, v20, v21);
    return 0LL;
  }
  return (struct BRUSH *)v10;
}
