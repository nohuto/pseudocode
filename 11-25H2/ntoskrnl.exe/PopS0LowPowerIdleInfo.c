/*
 * XREFs of PopS0LowPowerIdleInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopS0LowPowerIdleInfo(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // esi
  char v4; // cl
  bool v5; // dl
  char v6; // cl
  char v7; // cl
  char v8; // cl
  char v9; // cl

  v1 = 0;
  v2 = 0;
  *(_QWORD *)a1 = 0LL;
  if ( SSHSupportIsPlatformAoAc() )
  {
    PopAcquirePolicyLock();
    if ( PopNetStandbyReason )
    {
      switch ( PopNetStandbyReason )
      {
        case 1:
          v1 = 2;
          break;
        case 2:
          v1 = 3;
          break;
        case 3:
          v1 = 4;
          break;
        case 6:
          v1 = 1;
          break;
        case 7:
          v1 = 5;
          break;
      }
    }
    v4 = *(_BYTE *)(a1 + 4);
    v5 = PopNetStandbyState == 2;
    *(_DWORD *)a1 = v1;
    v6 = (PopCsDeviceCompliance[0] == 1) | v4 & 0xFE;
    *(_BYTE *)(a1 + 4) = v6;
    v7 = (dword_140E67B54 != 1 ? 0 : 2) | v6 & 0xFD;
    *(_BYTE *)(a1 + 4) = v7;
    v8 = (dword_140E67B58 != 1 ? 0 : 4) | v7 & 0xFB;
    *(_BYTE *)(a1 + 4) = v8;
    *(_BYTE *)(a1 + 4) = (dword_140E67B60 != 1 ? 0 : 8) | v8 & 0xF7;
    if ( (unsigned int)(v1 - 3) > 1 )
    {
      v9 = v5 & 0xFD | *(_BYTE *)(a1 + 5) & 0xFC;
    }
    else
    {
      v9 = v5 | *(_BYTE *)(a1 + 5) & 0xFE | 2;
    }
    *(_BYTE *)(a1 + 5) = v9;
    PopReleasePolicyLock();
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
