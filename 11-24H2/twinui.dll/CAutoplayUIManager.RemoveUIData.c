/*
 * XREFs of ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z
 * Callees:
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ
 *     ?Release@CAutoplayUIData@@QEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CAutoplayUIManager::RemoveUIData(CAutoplayUIManager *this, const unsigned __int16 *a2)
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
    {
      g_AutoplayUIManager = 0;
    }
    v5 = hdpa;
    if ( hdpa )
    {
      v6 = *(_DWORD *)hdpa;
    }
    else
    {
      v6 = 0;
    }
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
