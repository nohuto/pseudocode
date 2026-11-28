/*
 * XREFs of ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEAG@Z @ 0x18009A5D0 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@PEA.c)
 *     AppXLookupPerMachineValue @ 0x180159FD8 (AppXLookupPerMachineValue.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B8AC (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180056018 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall Common::StringBuilder::AppendString(
        Common::StringBuilder *this,
        const struct Common::COMMON_STRING *a2)
{
  __int64 v2; // rbp
  unsigned int *v4; // rax
  const void *v5; // r14
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(unsigned int *)a2;
  v4 = (unsigned int *)*((_QWORD *)this + 1);
  v5 = (const void *)*((_QWORD *)a2 + 1);
  v6 = *v4;
  v7 = Common::StringBuilder::Insert(this, *v4, *(_DWORD *)a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v6), v5, 2 * v2);
    return 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v7);
  }
  return v8;
}
