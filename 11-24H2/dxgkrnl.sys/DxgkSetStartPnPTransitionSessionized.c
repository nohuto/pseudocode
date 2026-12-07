/*
 * XREFs of DxgkSetStartPnPTransitionSessionized
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

void __fastcall DxgkSetStartPnPTransitionSessionized(__int64 a1, char a2)
{
  struct DXGGLOBAL *Global; // rax
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (struct DXGFASTMUTEX *const)(*((_QWORD *)Global + 122) + 88LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
    if ( a2 )
    {
      *(_BYTE *)(a1 + 57) = 1;
    }
    else
    {
      *(_BYTE *)(a1 + 56) = 1;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v5);
  }
}
