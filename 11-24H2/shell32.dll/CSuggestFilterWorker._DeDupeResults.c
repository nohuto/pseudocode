/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ
 * Callers:
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 */

__int64 __fastcall CSuggestFilterWorker::_DeDupeResults(LPARAM lParam)
{
  _DWORD *v1; // rax
  int v3; // ebx
  __int64 i; // rdi
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  __int64 *v8; // r14

  v1 = *(_DWORD **)(lParam + 160);
  if ( v1 && *v1 )
  {
    v3 = 1;
    for ( i = 1LL; ; ++i )
    {
      v5 = *(_QWORD *)(lParam + 160);
      if ( v5 )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
      if ( v3 >= v6 )
      {
        break;
      }
      v7 = *(_QWORD *)(v5 + 8);
      v8 = *(__int64 **)(v7 + 8 * i);
      if ( !(unsigned int)CSuggestFilterWorker::s_CompareFilter(*(__int64 **)(v7 + 8 * i - 8), v8, lParam) )
      {
        DPA_DeletePtr(*(HDPA *)(lParam + 160), v3);
        (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
        --v3;
        --i;
      }
      ++v3;
    }
  }
  return 0LL;
}
