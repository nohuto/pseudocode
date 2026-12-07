/*
 * XREFs of ?DestroySerializeFStateTransitWorker@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?InitializePowerManagement@DXGADAPTER@@AEAAJXZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGADAPTER::DestroySerializeFStateTransitWorker(DXGADAPTER *this)
{
  if ( *((_QWORD *)this + 410) )
  {
    if ( *((_QWORD *)this + 510) )
    {
      *((_BYTE *)this + 4088) = 1;
      KeSetEvent((PRKEVENT)this + 165, 0, 0);
      ZwWaitForSingleObject(*((HANDLE *)this + 510), 0, 0LL);
      ZwClose(*((HANDLE *)this + 510));
      *((_QWORD *)this + 510) = 0LL;
    }
  }
}
