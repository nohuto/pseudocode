/*
 * XREFs of ?IsCriticalAPO@EffectPack@@QEAAHW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@@Z
 * Callers:
 *     ?UpdateAPOEnableStatus@EffectPack@@QEAAJXZ
 * Callees:
 *     ?InitializeCriticalAPOMetadata@EffectPack@@QEAAJXZ
 */

__int64 __fastcall EffectPack::IsCriticalAPO(EffectPack *a1, int a2)
{
  __int64 v3; // rdi

  v3 = a2;
  if ( *((_DWORD *)a1 + 377) )
  {
    return 0LL;
  }
  if ( !*((_DWORD *)a1 + 376) )
  {
    EffectPack::InitializeCriticalAPOMetadata(a1);
  }
  return *((unsigned int *)a1 + v3 + 372);
}
