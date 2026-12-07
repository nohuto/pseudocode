/*
 * XREFs of ?GetNativeFenceDriverHandle@DXGSYNCOBJECT@@QEAAPEAXPEAVADAPTER_RENDER@@@Z
 * Callers:
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 * Callees:
 *     ?FindAdapterObject@DXGSYNCOBJECTCA@@QEAAPEAVDXGADAPTERSYNCOBJECTCA@@PEAVADAPTER_RENDER@@@Z
 */

void *__fastcall DXGSYNCOBJECT::GetNativeFenceDriverHandle(DXGSYNCOBJECT *this, struct ADAPTER_RENDER *a2)
{
  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    return (void *)*((_QWORD *)DXGSYNCOBJECTCA::FindAdapterObject(this, a2) + 6);
  }
  else
  {
    return (void *)*((_QWORD *)this + 59);
  }
}
