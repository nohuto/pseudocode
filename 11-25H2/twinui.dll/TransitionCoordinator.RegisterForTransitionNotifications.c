/*
 * XREFs of ?RegisterForTransitionNotifications@TransitionCoordinator@@UEAAJPEAUITransitionNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PEAV234@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TransitionCoordinator::RegisterForTransitionNotifications(
        TransitionCoordinator *this,
        struct ITransitionNotification *a2,
        unsigned int *a3)
{
  int updated; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct ITransitionNotification *v9; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0;
  v9 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct ITransitionNotification *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  updated = CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              (__int64)this + 80,
              (__int64)a2,
              (_DWORD *)this + 18,
              &v9);
  if ( a2 )
  {
    (*(void (__fastcall **)(struct ITransitionNotification *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      193LL,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  else
  {
    *a3 = (*((_DWORD *)this + 18))++;
    return 0LL;
  }
}
