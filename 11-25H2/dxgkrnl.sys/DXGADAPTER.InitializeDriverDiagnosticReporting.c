/*
 * XREFs of ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?UpdateDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_ADAPTER_UPDATE_DIAGNOSTIC_REPORTING@1@@Z
 */

void __fastcall DXGADAPTER::InitializeDriverDiagnosticReporting(DXGADAPTER *this)
{
  struct DXGGLOBAL *Global; // rsi
  __int64 v3; // r8
  __int64 v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-10h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  *(_QWORD *)((char *)this + 4860) = 0LL;
  *(_QWORD *)((char *)this + 4868) = -1LL;
  v4 = 0LL;
  v5 = 0LL;
  while ( (unsigned int)v4 < 2 )
  {
    DWORD1(v5) = *((_DWORD *)Global + v4 + 76235);
    if ( DWORD1(v5) )
    {
      if ( (_DWORD)v4 )
      {
        LODWORD(v5) = v5 | 2;
        DWORD2(v5) |= 0xFFFFFFFE;
      }
      else
      {
        LODWORD(v5) = v5 | 1;
        DWORD2(v5) |= 0xFFFFFFFC;
      }
      HIDWORD(v5) = v4;
      DXGADAPTER::UpdateDiagnosticReporting(this, (UINT *)&v5, v3);
    }
    v4 = (unsigned int)(v4 + 1);
  }
}
