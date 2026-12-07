/*
 * XREFs of ??$make_shared@VUnderlayInstance@@$$V@std@@YA?AV?$shared_ptr@VUnderlayInstance@@@0@XZ
 * Callers:
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     CMultitaskingViewManager::PrelaunchUnderlay$_ResumeCoro$1
 * Callees:
 *     ??0UnderlayInstance@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<UnderlayInstance,>(_QWORD *a1)
{
  char *v2; // rbx
  char *v3; // rdi
  int v4; // edx
  _QWORD *v5; // rdx
  std::_Ref_count_base **v6; // rcx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rbx
  std::_Ref_count_base *v9; // rax
  std::_Ref_count_base *v10; // rdx

  v2 = (char *)operator new(360LL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<UnderlayInstance>::`vftable';
  v3 = v2 + 16;
  memset_0(v2 + 16, 0, 0x158uLL);
  UnderlayInstance::UnderlayInstance((UnderlayInstance *)(v2 + 16), v4);
  *a1 = v2 + 16;
  a1[1] = v2;
  if ( v2 != (char *)-16LL )
  {
    v5 = v2 + 24;
    v6 = (std::_Ref_count_base **)(v2 + 32);
    v7 = *((_QWORD *)v2 + 4);
    if ( !v7 || !*(_DWORD *)(v7 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 2);
      v8 = (volatile signed __int32 *)a1[1];
      if ( v8 )
      {
        v9 = (std::_Ref_count_base *)a1[1];
        _InterlockedIncrement(v8 + 3);
      }
      else
      {
        v9 = 0LL;
        v3 = 0LL;
      }
      *v5 = v3;
      v10 = *v6;
      *v6 = v9;
      if ( v10 )
      {
        std::_Ref_count_base::_Decwref(v10);
      }
      if ( v8 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v8);
      }
    }
  }
  return a1;
}
