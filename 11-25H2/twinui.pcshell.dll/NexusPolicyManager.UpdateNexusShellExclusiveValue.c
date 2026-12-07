/*
 * XREFs of ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 * Callers:
 *     ?OnGamingFullScreenAppChanged@NexusPolicyManager@@AEAAXXZ
 *     ?OnGamingFullScreenExperienceChanged@NexusPolicyManager@@AEAAXXZ
 *     ?SingletonInitialize@NexusPolicyManager@@QEAAXXZ
 * Callees:
 *     ?IsLegacyNexusEnabled@NexusPolicyManager@@QEBA_NXZ
 *     ?SetNexusShellExclusiveWnf@NexusPolicyManager@@AEAAX_N@Z
 */

void __fastcall NexusPolicyManager::UpdateNexusShellExclusiveValue(NexusPolicyManager *this, char a2)
{
  int v4; // eax
  NexusPolicyManager *v5; // rcx

  v4 = IsGamingFullScreenExperienceActive(this);
  if ( v4 )
  {
    LOBYTE(v4) = NexusPolicyManager::IsLegacyNexusEnabled(this) ^ 1;
  }
  LOBYTE(v5) = *((_BYTE *)this + 25);
  *((_BYTE *)this + 25) = v4;
  if ( a2 || (_BYTE)v5 != (_BYTE)v4 )
  {
    NexusPolicyManager::SetNexusShellExclusiveWnf(v5, v4);
  }
}
