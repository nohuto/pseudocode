/*
 * XREFs of ?FreeTopologyList@CSpatialAudioTechnologies@@QEAAXXZ
 * Callers:
 *     ?CreateTopologyList@CSpatialAudioTechnologies@@QEAAJPEAUHINSTANCE__@@@Z
 *     ?InitializeGlobals@CSpatialProperties@@AEAAJPEBU_tlgProvider_t@@@Z
 *     ?ShutdownGlobals@CSpatialProperties@@AEAAXXZ
 *     wil::details::lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___::_lambda_call__lambda_2c1c5ed8eae8d86e74e504b7d79e03ad___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSpatialAudioTechnologies::FreeTopologyList(CSpatialAudioTechnologies *this)
{
  unsigned __int8 v1; // cl
  unsigned __int8 i; // bl
  void (__fastcall ***v3)(_QWORD, __int64); // r8

  EnterCriticalSection(&CriticalSection);
  if ( !--dword_1801E9878 )
  {
    v1 = g_ListOfSpatialTech[0];
    for ( i = 0; i < v1; ++i )
    {
      v3 = (void (__fastcall ***)(_QWORD, __int64))qword_1801E9808[i];
      if ( v3 )
      {
        (**v3)(qword_1801E9808[i], 1LL);
        v1 = g_ListOfSpatialTech[0];
      }
    }
    g_ListOfSpatialTech[0] = 0;
  }
  LeaveCriticalSection(&CriticalSection);
}
