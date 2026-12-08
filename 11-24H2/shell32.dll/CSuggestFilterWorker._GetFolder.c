/*
 * XREFs of ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHSetPropertyFilter
 */

__int64 __fastcall CSuggestFilterWorker::_GetFolder(LPCITEMIDLIST *this, const struct _GUID *a2, void **a3)
{
  int ScopeIncludeSubfolders; // ebx
  const ITEMIDLIST *v6; // rdx
  const ITEMIDLIST *v7; // rcx
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  struct IFilterCondition *v10; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a3 = 0LL;
  ScopeIncludeSubfolders = CSuggestFilterWorker::_MakeScopeIncludeSubfolders(this);
  if ( ScopeIncludeSubfolders >= 0 )
  {
    v6 = this[13];
    ppv = 0LL;
    ScopeIncludeSubfolders = SHBindToObject(0LL, v6, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &ppv);
    if ( ScopeIncludeSubfolders >= 0 )
    {
      v10 = 0LL;
      ScopeIncludeSubfolders = CSuggestFilterWorker::_RemoveKeysFromWordwheel((CSuggestFilterWorker *)this, &v10);
      if ( ScopeIncludeSubfolders >= 0 )
      {
        v7 = this[13];
        pidl = 0LL;
        ScopeIncludeSubfolders = SHSetPropertyFilter(v7, (struct _tagpropertykey *)&PKEY_WordWheel, (__int64)v10, &pidl);
        if ( ScopeIncludeSubfolders >= 0 )
        {
          if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(this + 1)) )
          {
            ScopeIncludeSubfolders = SHBindToObject(0LL, pidl, 0LL, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, a3);
          }
          else
          {
            ScopeIncludeSubfolders = -2147467259;
          }
          ILFree((LPITEMIDLIST)pidl);
        }
        SafeRelease<IViewSettings>((IUnknown *)&v10);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)ScopeIncludeSubfolders;
}
