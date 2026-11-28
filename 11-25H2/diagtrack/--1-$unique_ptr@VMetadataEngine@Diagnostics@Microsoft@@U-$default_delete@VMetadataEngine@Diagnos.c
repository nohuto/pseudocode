/*
 * XREFs of ??1?$unique_ptr@VMetadataEngine@Diagnostics@Microsoft@@U?$default_delete@VMetadataEngine@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EB424
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F0A60 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801EC718 (--_GMetadataEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::MetadataEngine>::~unique_ptr<Microsoft::Diagnostics::MetadataEngine>(
        Microsoft::Diagnostics::MetadataEngine **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::MetadataEngine *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::MetadataEngine::`scalar deleting destructor'(v2, a2);
  return result;
}
