/*
 * XREFs of DefView_CopyHook @ 0x1801CC3F0
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z @ 0x1801CC370 (-CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     DSA_GetItem @ 0x18013A00C (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x1802D633C (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DefView_CopyHook(unsigned __int16 **a1)
{
  unsigned int v2; // esi
  int i; // ebx
  __int64 v4; // rdi
  IUnknown **v5; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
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
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 540LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      v4 = *((_QWORD *)&pitem + 1);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v5 = *(IUnknown ***)(v4 + 928);
        if ( v5 )
        {
          lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v5)[3].lpVtbl;
          if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
            v7 = CBaseShellFolderViewCB::MessageSFVCB(v5, 0x15u, 0LL, a1);
          else
            v7 = lpVtbl(v5, 21u, 0LL, a1);
          v8 = v7;
        }
        else
        {
          v8 = -2147467263;
        }
        SafeRelease<CDefView>((char *)&pitem + 8);
        if ( v8 > 0 )
          return (unsigned __int16)v8;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((char *)&pitem + 8);
      }
    }
  }
  return v2;
}
