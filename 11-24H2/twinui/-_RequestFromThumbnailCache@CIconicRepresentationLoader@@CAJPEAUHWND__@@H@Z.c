/*
 * XREFs of ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18022BE90
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run @ 0x18022BA90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _GetProcFromComCtl32 @ 0x1800D643C (_GetProcFromComCtl32.c)
 *     ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18022B5C4 (-GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x18022BD84 (-_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x18022BE0C (-_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_RequestFromThumbnailCache(HWND this, unsigned int a2)
{
  int ShellItemFromAppId; // ebx
  const struct _GUID *v5; // rcx
  void *v6; // rbx
  __int64 (__fastcall *v7)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v8)(HGDIOBJ, _QWORD); // rax
  HGDIOBJ v9; // rdi
  __int64 v10; // rax
  void *v11; // rdi
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  void *v14; // [rsp+48h] [rbp-18h] BYREF
  HGDIOBJ ho[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+90h] [rbp+30h] BYREF
  struct IShellItem *ppv; // [rsp+98h] [rbp+38h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(this, &ppv);
  if ( ShellItemFromAppId >= 0 )
  {
    v16 = 0;
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(ppv, (LONG *)&v16);
    if ( ShellItemFromAppId >= 0 )
    {
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      ShellItemFromAppId = GetThreadThumbnailCache(v5, &v14);
      if ( ShellItemFromAppId >= 0 )
      {
        v6 = v14;
        v13 = 0LL;
        v7 = *(__int64 (__fastcall **)(void *, struct IShellItem *, _QWORD, __int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        ShellItemFromAppId = v7(v6, ppv, a2, 64LL, &v13, 0LL, 0LL);
        if ( ShellItemFromAppId >= 0 )
        {
          ho[0] = 0LL;
          ShellItemFromAppId = (*(__int64 (__fastcall **)(__int64, HGDIOBJ *))(*(_QWORD *)v13 + 24LL))(v13, ho);
          if ( ShellItemFromAppId >= 0 )
          {
            v8 = (__int64 (__fastcall *)(HGDIOBJ, _QWORD))qword_1804CC288;
            v9 = ho[0];
            if ( qword_1804CC288 == -1 )
            {
              GetProcFromComCtl32((FARPROC *)&qword_1804CC288, (const CHAR *)0x188);
              v8 = (__int64 (__fastcall *)(HGDIOBJ, _QWORD))qword_1804CC288;
            }
            if ( v8 )
            {
              v10 = v8(v9, 0LL);
              v11 = (void *)v10;
              if ( v10 )
              {
                DwmpSetImmersiveIconic(this, v10, v16, a2);
                DeleteObject(v11);
              }
            }
            DeleteObject(ho[0]);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ShellItemFromAppId;
}
