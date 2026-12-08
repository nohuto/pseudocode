/*
 * XREFs of ?MarkDescriptorsAsInitialized@EffectPack@@QEAAXXZ
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 */

void __fastcall EffectPack::MarkDescriptorsAsInitialized(EffectPack *this)
{
  unsigned __int64 v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rsi
  _RTL_CRITICAL_SECTION *v3; // rbp
  _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rax

  v1 = 0LL;
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 1440);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 1456);
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 1472);
  v5 = 5LL;
  do
  {
    *(_BYTE *)(gsl::span<SystemEffectDescriptor,-1>::operator[](v2, v1) + 52) = 1;
    *(_BYTE *)(gsl::span<SystemEffectDescriptor,-1>::operator[](v3, v1) + 52) = 1;
    v6 = gsl::span<SystemEffectDescriptor,-1>::operator[](v4, v1++);
    *(_BYTE *)(v6 + 52) = 1;
    --v5;
  }
  while ( v5 );
}
