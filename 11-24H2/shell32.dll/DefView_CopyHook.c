/*
 * XREFs of DefView_CopyHook
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z
 * Callees:
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItem
 */

__int64 __fastcall DefView_CopyHook(unsigned __int16 **a1)
{
  unsigned int v2; // esi
  int i; // ebx
  __int64 v4; // rdi
  struct IUnknown *v5; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  int v7; // eax
  int v8; // edi
  __int128 pitem; // [rsp+30h] [rbp-28h] BYREF

  v2 = 6;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 540LL));
      }
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      v4 = *((_QWORD *)&pitem + 1);
      if ( !*((_QWORD *)&pitem + 1) )
      {
        break;
      }
      if ( IsWindow((HWND)pitem) )
      {
        v5 = *(struct IUnknown **)(v4 + 928);
        if ( v5 )
        {
          QueryInterface = v5->lpVtbl[1].QueryInterface;
          if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
          {
            v7 = CBaseShellFolderViewCB::MessageSFVCB(v5, 21LL, 0LL, a1);
          }
          else
          {
            v7 = ((__int64 (__fastcall *)(struct IUnknown *, __int64, _QWORD, unsigned __int16 **))QueryInterface)(
                   v5,
                   21LL,
                   0LL,
                   a1);
          }
          v8 = v7;
        }
        else
        {
          v8 = -2147467263;
        }
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v8 > 0 )
        {
          return (unsigned __int16)v8;
        }
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
      }
    }
  }
  return v2;
}
