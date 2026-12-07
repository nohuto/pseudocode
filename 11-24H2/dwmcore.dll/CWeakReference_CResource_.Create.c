/*
 * XREFs of ?Create@?$CWeakReference@VCResource@@@@SAXPEAVCResource@@PEAPEAV1@@Z
 * Callers:
 *     ?GetWeakRefToSelf@CInteractionTracker@@AEAAPEAV?$CWeakReference@VCResource@@@@XZ
 *     ?InsertDependenciesForAxis@InteractionSourceManager@@QEAAXAEBUExpressionWalkContext@@W4ScrollAxis@@@Z
 *     ?ProcessSetSources@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETSOURCES@@PEBXI@Z
 *     ?RegisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 *     ?UnregisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWeakReference<CResource>::Create(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  _QWORD *v8; // rbx
  void (__fastcall *v9)(_QWORD *); // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 16) )
  {
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapAlloc(ProcessHeap, 0, 0x60uLL);
    v8 = v7;
    if ( !v7 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    *((_DWORD *)v7 + 2) = 0;
    *(_QWORD *)v7 = &CMILCOMWeakRef::`vftable';
    InitializeCriticalSection((LPCRITICAL_SECTION)(v7 + 16));
    v8[7] = a1;
    *v8 = &CResourceWeakRef::`vftable';
    v9 = (void (__fastcall *)(_QWORD *))*(&CResourceWeakRef::`vftable' + 1);
    v8[8] = a1;
    v8[9] = 0LL;
    v8[10] = 0LL;
    v8[11] = 0LL;
    v9(v8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 16), (signed __int64)v8, 0LL) )
    {
      (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
    }
  }
  v4 = *(_QWORD *)(a1 + 16);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *a2 = v4;
  return result;
}
