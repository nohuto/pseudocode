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
  unsigned __int64 *v2; // rsi
  unsigned __int64 *v3; // rbp
  unsigned __int64 *v4; // r14
  __int64 v5; // rdi
  __int64 v6; // rax

  v1 = 0LL;
  v2 = (unsigned __int64 *)((char *)this + 1440);
  v3 = (unsigned __int64 *)((char *)this + 1456);
  v4 = (unsigned __int64 *)((char *)this + 1472);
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
