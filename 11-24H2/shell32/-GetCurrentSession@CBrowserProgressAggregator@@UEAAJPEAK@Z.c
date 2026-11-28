/*
 * XREFs of ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180039C20
 * Callers:
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18018A0AC (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::GetCurrentSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  unsigned int v4; // edi
  struct _DSA *v5; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0;
  v4 = -2147418113;
  v5 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v5 && *(int *)v5 > 0 )
  {
    v4 = 0;
    *a2 = *((_DWORD *)DSA_GetItemPtr(v5, 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v4;
}
