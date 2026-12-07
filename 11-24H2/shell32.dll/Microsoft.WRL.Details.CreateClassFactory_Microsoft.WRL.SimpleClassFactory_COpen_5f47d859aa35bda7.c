/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SimpleClassFactory@VCOpenDefaultLocationCommand@@$0A@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<COpenDefaultLocationCommand,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID v7; // rax
  _QWORD *v8; // rax
  _DWORD *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    return 2147942414LL;
  }
  v8 = Microsoft::WRL::SimpleClassFactory<COpenDefaultLocationCommand,0>::SimpleClassFactory<COpenDefaultLocationCommand,0>((__int64)v7);
  v9 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v9[5] = *a1;
  v10 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v9)(v9, a3, a4);
  v11 = v10;
  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    if ( v10 < 0 )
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
      v9 = 0LL;
    }
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v11;
}
