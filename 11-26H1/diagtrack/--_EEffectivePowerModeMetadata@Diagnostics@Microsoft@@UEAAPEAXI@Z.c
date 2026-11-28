/*
 * XREFs of ??_EEffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AA050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AA024 (--1EffectivePowerModeMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EffectivePowerModeMetadata *__fastcall Microsoft::Diagnostics::EffectivePowerModeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::EffectivePowerModeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::EffectivePowerModeMetadata::~EffectivePowerModeMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
