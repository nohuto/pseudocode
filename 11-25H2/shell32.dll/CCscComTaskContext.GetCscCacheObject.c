/*
 * XREFs of ?GetCscCacheObject@CCscComTaskContext@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z
 *     ?_Exec@CTransitionCscScopeOfflineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z
 *     ?_Exec@CTransitionCscScopeOnlineTask@@EEAAJPEAVCCscUiComTaskContext@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCscComTaskContext::GetCscCacheObject(CCscComTaskContext *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax
  __int64 (__fastcall ***v4)(_QWORD, GUID *); // rcx

  *a3 = 0LL;
  result = 2147943458LL;
  if ( !*((_DWORD *)this + 4) )
  {
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 1);
    if ( v4 )
    {
      return (**v4)(v4, &GUID_855d6203_7914_48b9_8d40_4c56f5acffc5);
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
