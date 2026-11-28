/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1802D6250
 * Callers:
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180063700 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180063AAC (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180063CE0 (-CreateComponent@ImmersiveShellComponentCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@12@@Z @ 0x180083528 (--$MakeAndInitialize@V-$SimpleClassFactory@VCImmersiveSettingsCache@@$0A@@WRL@Microsoft@@V123@$$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v7; // ebx
  _DWORD *v9; // rbx
  _DWORD *v10; // rcx
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveSettingsCache,0>,>(v13);
  if ( v7 >= 0 )
  {
    v9 = (_DWORD *)v13[0];
    v10 = (_DWORD *)v13[0];
    *(_DWORD *)(v13[0] + 20) = *a1;
    v11 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v10)(v10, a3, a4);
    v12 = v11;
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
        v9 = 0LL;
      }
    }
    if ( v9 )
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
    return v12;
  }
  else
  {
    if ( v13[0] )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13[0] + 16LL))(v13[0]);
    return (unsigned int)v7;
  }
}
