/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180083C00
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x180083FF4 (--0-$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<ShellTargetingTracker,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v7; // rax
  __int64 v8; // rax
  _DWORD *v9; // rbx
  _DWORD *v10; // rdi
  int v11; // esi

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
    return 2147942414LL;
  v8 = Microsoft::WRL::SimpleClassFactory<ShellTargetingTracker,0>::SimpleClassFactory<ShellTargetingTracker,0>(v7);
  v9 = (_DWORD *)v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v9[5] = *a1;
  v10 = v9;
  v11 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v9)(v9, a3, a4);
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    if ( v11 < 0 )
    {
      v9[5] &= 0xFFFFFFFA;
    }
    else if ( (*(_BYTE *)a1 & 4) != 0 )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    else
    {
      v10 = 0LL;
    }
  }
  if ( v10 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v11;
}
