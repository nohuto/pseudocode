/*
 * XREFs of _cpu_check_features @ 0x1802EC964
 * Callers:
 *     _cpu_check_features_forwarder @ 0x1802EC9F0 (_cpu_check_features_forwarder.c)
 * Callees:
 *     <none>
 */

int cpu_check_features()
{
  int v0; // r8d

  v0 = 1;
  _RAX = 1LL;
  __asm { cpuid }
  x86_cpu_enable_ssse3 = _RCX & 0x200;
  if ( (_RDX & 0x4000000) == 0 || (_RCX & 0x100000) == 0 || (_RCX & 2) == 0 )
    v0 = 0;
  x86_cpu_enable_simd = v0;
  LODWORD(_RAX) = IsProcessorFeaturePresent(0x29u);
  x86_cpu_enable_avx512 = _RAX;
  if ( (_DWORD)_RAX )
  {
    if ( x86_cpu_enable_simd )
    {
      _RAX = 7LL;
      __asm { cpuid }
      if ( (_RCX & 0x400) == 0 )
        x86_cpu_enable_avx512 = 0;
    }
  }
  return _RAX;
}
