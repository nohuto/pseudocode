/*
 * XREFs of ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180103890
 * Callers:
 *     RefreshOverlayImages @ 0x1801033A8 (RefreshOverlayImages.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x180103990 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x180103A0C (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::RefreshOverlayImages(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  CFSIconOverlayManager *v5; // rcx
  __int64 i; // rbx
  int j; // ebp
  __int64 v8; // rax
  int k; // ebx
  struct _DSA *Ptr; // rcx
  int v12; // eax
  _DWORD *ItemPtr; // rax

  v2 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  CFSIconOverlayManager::_InitializeReservedOverlays(v5);
  for ( i = 0LL; i < 48; i += 8LL )
  {
    for ( j = 5; j <= 15; ++j )
    {
      v8 = Global_WindowsStorage_Untyped_rgshil();
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(i + v8) + 40LL))(
        *(_QWORD *)(i + v8),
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
        v12 = *(_DWORD *)Ptr;
      }
      else
      {
        v12 = 0;
        Ptr = 0LL;
      }
      if ( k >= v12 )
        break;
      ItemPtr = DSA_GetItemPtr(Ptr, k);
      if ( (a2 & 2) != 0 )
        ItemPtr[7] = -1;
      if ( (a2 & 1) != 0 )
        ItemPtr[8] = -1;
    }
  }
  ReleaseSRWLockExclusive(v2);
  return 0LL;
}
