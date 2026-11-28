/*
 * XREFs of ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180075950
 * Callers:
 *     <none>
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18001B4D8 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800681EC (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800682DC (DPA_EnumCallback.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     ?GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z @ 0x180075E20 (-GetDispatchable@CFrameWorkItem@@UEAAJPEAH@Z.c)
 *     _DSA_MaybeShrink @ 0x1800761C0 (_DSA_MaybeShrink.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::DispatchCompletedWorkItems(CFrameTaskManager *this)
{
  _DWORD *v1; // rdi
  HANDLE ProcessHeap; // rsi
  struct _DPA *v4; // rax
  struct _DPA *v5; // rbx
  int v6; // r14d
  _DWORD *v7; // r15
  int v8; // edi
  __int64 v9; // rcx
  void **v10; // rsi
  CFrameWorkItem *v11; // rcx
  __int64 (__fastcall *v12)(CFrameWorkItem *__hidden, int *); // rax
  int Dispatchable; // eax
  int *v14; // rsi
  int v15; // ecx
  int v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v1 )
    LODWORD(v1) = *v1;
  ProcessHeap = GetProcessHeap();
  v4 = (struct _DPA *)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v5 = v4;
  if ( !v4 )
    return (unsigned int)-2147467259;
  *((_QWORD *)v4 + 2) = ProcessHeap;
  if ( (int)v1 < 8 )
    LODWORD(v1) = 8;
  v6 = 0;
  *((_DWORD *)v4 + 7) = (_DWORD)v1;
  v7 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v7 )
    LODWORD(v7) = *v7;
  v8 = (_DWORD)v7 - 1;
  while ( v8 >= 0 )
  {
    v9 = *((_QWORD *)this + 5);
    v10 = 0LL;
    if ( v9 && v8 < *(_DWORD *)v9 )
      v10 = (void **)(*(_QWORD *)(v9 + 8) + (unsigned int)(*(_DWORD *)(v9 + 20) * v8));
    v17 = 0;
    v11 = (CFrameWorkItem *)*v10;
    v12 = *(__int64 (__fastcall **)(CFrameWorkItem *__hidden, int *))(*(_QWORD *)*v10 + 40LL);
    if ( v12 == CFrameWorkItem::GetDispatchable )
      Dispatchable = CFrameWorkItem::GetDispatchable(v11, &v17);
    else
      Dispatchable = v12(v11, &v17);
    if ( Dispatchable < 0 )
      goto LABEL_23;
    if ( !v17 )
    {
      TrackOperation(*((IUnknown **)this + 2), (__int64)L"DUIWorkItem", 0, 1u);
LABEL_19:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 16LL))(*v10);
      v14 = (int *)*((_QWORD *)this + 5);
      v15 = *v14;
      if ( v8 < *v14 )
      {
        if ( v8 < v15 - 1 )
          memmove_0(
            (void *)(*((_QWORD *)v14 + 1) + (unsigned int)(v8 * v14[5])),
            (const void *)(*((_QWORD *)v14 + 1) + (unsigned int)(v14[5] * (_DWORD)v7)),
            (unsigned int)(v14[5] * (v15 - v8 - 1)));
        --*v14;
        DSA_MaybeShrink(v14);
      }
      goto LABEL_23;
    }
    if ( DPA_InsertPtr(v5, 0x7FFFFFFF, *v10) != -1 )
    {
      v6 = 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v10 + 8LL))(*v10);
      goto LABEL_19;
    }
    v6 = -2147024882;
LABEL_23:
    --v8;
    LODWORD(v7) = (_DWORD)v7 - 1;
    if ( v6 < 0 )
      break;
  }
  DPA_EnumCallback(v5, (PFNDAENUMCALLBACK)CFrameTaskManager::s_DispatchWorkItem, this);
  if ( v5 )
    DPA_DestroyCallback(v5, DPA_ReleaseCB<IChildId>, 0LL);
  return (unsigned int)v6;
}
