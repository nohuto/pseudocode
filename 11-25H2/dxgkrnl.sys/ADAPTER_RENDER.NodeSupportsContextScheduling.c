/*
 * XREFs of ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     DxgkCreateLightweightDeviceAndContext
 * Callees:
 *     <none>
 */

bool __fastcall ADAPTER_RENDER::NodeSupportsContextScheduling(ADAPTER_RENDER *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdx
  bool result; // al

  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 3040LL) + 344LL * a2 + 32);
  result = 0;
  if ( v3 )
  {
    return *(_BYTE *)(74LL * a3 + v3 + 68) & 1;
  }
  return result;
}
