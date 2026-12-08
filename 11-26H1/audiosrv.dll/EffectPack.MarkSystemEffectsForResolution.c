/*
 * XREFs of ?MarkSystemEffectsForResolution@EffectPack@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 * Callers:
 *     ?ProcessPropertyChange@CEndpointCharacteristics@@QEAAXAEBU_tagpropertykey@@PEAH@Z
 *     ?SetSpatialAudioSettings@CEndpointCharacteristics@@QEAAJPEAVEffectPack@@PEBUSpatialAudioSettings@@PEBUtWAVEFORMATEX@@_N@Z
 * Callees:
 *     ??A?$span@VSystemEffectDescriptor@@$0?0@gsl@@QEBAAEAVSystemEffectDescriptor@@_K@Z
 *     ?MarkAsNeedsResolution@SystemEffectDescriptor@@QEAAXW4SED_RESOLVECALLBACKOPT@@@Z
 */

_BYTE *__fastcall EffectPack::MarkSystemEffectsForResolution(unsigned __int64 *a1, int a2)
{
  int *v3; // rdi
  _RTL_CRITICAL_SECTION *v4; // rbp
  _RTL_CRITICAL_SECTION *v5; // r14
  _RTL_CRITICAL_SECTION *v6; // r15
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _BYTE *result; // rax
  _DWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v13[32]; // [rsp+28h] [rbp-20h] BYREF

  v12[0] = 0;
  v12[1] = 1;
  v3 = v12;
  v4 = (_RTL_CRITICAL_SECTION *)(a1 + 180);
  v5 = (_RTL_CRITICAL_SECTION *)(a1 + 182);
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 184);
  do
  {
    v7 = *v3;
    v8 = gsl::span<SystemEffectDescriptor,-1>::operator[](v4, v7);
    SystemEffectDescriptor::MarkAsNeedsResolution(v8, a2);
    v9 = gsl::span<SystemEffectDescriptor,-1>::operator[](v5, v7);
    SystemEffectDescriptor::MarkAsNeedsResolution(v9, a2);
    v10 = gsl::span<SystemEffectDescriptor,-1>::operator[](v6, v7);
    SystemEffectDescriptor::MarkAsNeedsResolution(v10, a2);
    result = v13;
    ++v3;
  }
  while ( v3 != (int *)v13 );
  return result;
}
