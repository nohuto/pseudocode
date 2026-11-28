/*
 * XREFs of ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x18010172C
 * Callers:
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1800C86C0 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801707D0 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800CA580 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1800D6910 (DPA_DeletePtr.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x180101834 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?Release@CAutoplayUIData@@QEAAKXZ @ 0x180172D78 (-Release@CAutoplayUIData@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoplayUIManager::RemoveUIData(CAutoplayUIManager *this, const WCHAR *a2)
{
  CAutoplayUIManager *v3; // rcx
  int v4; // edi
  struct _DPA *v5; // rcx
  int v6; // esi
  int i; // ebx
  WCHAR *Ptr; // r14

  EnterCriticalSection(&CriticalSection);
  v4 = CAutoplayUIManager::_EnsureDPA(v3);
  if ( v4 >= 0 )
  {
    if ( !StrCmpIW(a2, &g_AutoplayUIManager) )
      g_AutoplayUIManager = 0;
    v5 = hdpa;
    if ( hdpa )
      v6 = *(_DWORD *)hdpa;
    else
      v6 = 0;
    for ( i = 0; i < v6; ++i )
    {
      Ptr = (WCHAR *)g_pfn_DPA_GetPtr(v5, i);
      if ( !StrCmpIW(Ptr + 4, a2) )
      {
        CAutoplayUIData::Release((CAutoplayUIData *)Ptr);
        g_pfn_DPA_DeletePtr(hdpa, i);
        v4 = 0;
        break;
      }
      v5 = hdpa;
    }
  }
  LeaveCriticalSection(&CriticalSection);
  return (unsigned int)v4;
}
