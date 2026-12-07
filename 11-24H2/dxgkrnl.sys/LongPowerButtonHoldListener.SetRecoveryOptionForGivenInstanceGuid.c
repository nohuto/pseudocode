/*
 * XREFs of ?SetRecoveryOptionForGivenInstanceGuid@LongPowerButtonHoldListener@@QEAAXU_GUID@@_N@Z
 * Callers:
 *     ?SendDisplayDiagnosticsToBroker@DISPLAYSTATECHECKER@@AEAAXXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall LongPowerButtonHoldListener::SetRecoveryOptionForGivenInstanceGuid(
        LongPowerButtonHoldListener *this,
        struct _GUID *a2,
        char a3)
{
  __int64 v6; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v7, (LongPowerButtonHoldListener *)((char *)this + 24), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
  v6 = *(_QWORD *)&a2->Data1 - *((_QWORD *)this + 9);
  if ( *(_QWORD *)&a2->Data1 == *((_QWORD *)this + 9) )
  {
    v6 = *(_QWORD *)a2->Data4 - *((_QWORD *)this + 10);
  }
  if ( !v6 )
  {
    *((_BYTE *)this + 88) = a3;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
}
