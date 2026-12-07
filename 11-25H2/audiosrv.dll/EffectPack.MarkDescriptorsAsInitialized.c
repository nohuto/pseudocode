/*
 * XREFs of ?MarkDescriptorsAsInitialized@EffectPack@@QEAAXXZ
 * Callers:
 *     ?DeriveEffectiveConnectorAndEffectPackCapabilities@EffectPack@@QEAAJXZ
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 */

void __fastcall EffectPack::MarkDescriptorsAsInitialized(EffectPack *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 *v5; // rsi
  unsigned __int64 *v6; // rbp
  unsigned __int64 *v7; // r14
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax

  v4 = 0LL;
  v5 = (unsigned __int64 *)((char *)this + 1440);
  v6 = (unsigned __int64 *)((char *)this + 1456);
  v7 = (unsigned __int64 *)((char *)this + 1472);
  v8 = 5LL;
  do
  {
    *(_BYTE *)(gsl::span<SystemEffectDescriptor,-1>::operator[](v5, v4, a3, a4) + 52) = 1;
    *(_BYTE *)(gsl::span<SystemEffectDescriptor,-1>::operator[](v6, v4, v9, v10) + 52) = 1;
    v13 = gsl::span<SystemEffectDescriptor,-1>::operator[](v7, v4++, v11, v12);
    *(_BYTE *)(v13 + 52) = 1;
    --v8;
  }
  while ( v8 );
}
