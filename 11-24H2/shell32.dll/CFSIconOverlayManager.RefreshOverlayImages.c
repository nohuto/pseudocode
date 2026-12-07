/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 * Callers:
 *     RefreshOverlayImages
 * Callees:
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  CFSIconOverlayManager *v5; // rcx
  __int64 v6; // rcx
  __int64 i; // rbx
  int j; // ebp
  __int64 v9; // rax
  int k; // ebx
  struct _DSA *Ptr; // rcx
  int v13; // eax
  _DWORD *ItemPtr; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  for ( i = 0LL; i < 48; i += 8LL )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v9 = Global_WindowsStorage_Untyped_rgshil(v6);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(i + v9) + 40LL))(
        *(_QWORD *)(i + v9),
        0xFFFFFFFFLL,
        (unsigned int)j);
    }
  }
  if ( a2 )
  {
    ReleaseSRWLockExclusive(v2);
    EnableExternalOverlayIdentifiers();
    AcquireSRWLockExclusive(v2);
    for ( k = 0; ; ++k )
    {
      Ptr = (struct _DSA *)this[2].Ptr;
      if ( Ptr )
      {
        v13 = *(_DWORD *)Ptr;
      }
      else
      {
        v13 = 0;
        Ptr = 0LL;
      }
      if ( k >= v13 )
      {
        break;
      }
      ItemPtr = DSA_GetItemPtr(Ptr, k);
      if ( (a2 & 2) != 0 )
      {
        ItemPtr[7] = -1;
      }
      if ( (a2 & 1) != 0 )
      {
        ItemPtr[8] = -1;
      }
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
