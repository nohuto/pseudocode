/*
 * XREFs of ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043B07C
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18043ACA4 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x18043B664 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18043BD84 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     SHSetPropertyFilter @ 0x18052F30C (SHSetPropertyFilter.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFolder(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT ScopeIncludeSubfolders; // ebx
  const ITEMIDLIST *v6; // rdx
  struct IFilterCondition *v8; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  ScopeIncludeSubfolders = CSuggestFilterWorker::_MakeScopeIncludeSubfolders((CSuggestFilterWorker *)this);
  if ( ScopeIncludeSubfolders >= 0 )
  {
    v6 = (const ITEMIDLIST *)this[13];
    ppv = 0LL;
    ScopeIncludeSubfolders = SHBindToObject(0LL, v6, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
    if ( ScopeIncludeSubfolders >= 0 )
    {
      v8 = 0LL;
      ScopeIncludeSubfolders = CSuggestFilterWorker::_RemoveKeysFromWordwheel((CSuggestFilterWorker *)this, &v8);
      if ( ScopeIncludeSubfolders >= 0 )
      {
        ScopeIncludeSubfolders = SHSetPropertyFilter(this[13]);
        if ( ScopeIncludeSubfolders >= 0 )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
            ScopeIncludeSubfolders = SHBindToObject(0LL, 0LL, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, a3);
          else
            ScopeIncludeSubfolders = -2147467259;
          ILFree(0LL);
        }
        SafeRelease<IViewSettings>((__int64 *)&v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ScopeIncludeSubfolders;
}
