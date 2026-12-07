/*
 * XREFs of ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 * Callers:
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?DrainAllViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?RemoveViewInfoByView@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callees:
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 */

__int64 __fastcall KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock(
        KeyboardHosting::TextUIViewRegistry *this)
{
  unsigned int **v1; // rdx
  KeyboardHosting::TextUIViewRegistry *v2; // r9
  unsigned int v3; // r10d
  unsigned int *v4; // rax
  unsigned int v5; // ecx
  _DWORD *v6; // r8
  _DWORD *i; // rax

  v1 = (unsigned int **)*((_QWORD *)this + 2);
  v2 = this;
  v3 = -1;
  while ( v1 != *((unsigned int ***)v2 + 1) )
  {
    if ( KeyboardHosting::TextUIViewInfo::IsValid((KeyboardHosting::TextUIViewInfo *)*(v1 - 2)) )
    {
      v4 = *v1;
      v5 = **v1;
      if ( v5 != v3 )
      {
        v6 = (_DWORD *)*((_QWORD *)v4 + 4);
        for ( i = (_DWORD *)*((_QWORD *)v4 + 3); i != v6; ++i )
        {
          if ( !*i )
          {
            return v5;
          }
        }
      }
    }
  }
  return v3;
}
