/*
 * XREFs of NvmeControllerEnable
 * Callers:
 *     NvmeControllerInitPhase1
 * Callees:
 *     NvmeControllerQueryStorMQProperty
 *     NvmeControllerSetStorMQProperty
 *     StorCheckDpcWatchdogTimerExpire
 */

__int64 __fastcall NvmeControllerEnable(__int64 a1)
{
  char v2; // r15
  unsigned int v3; // edx
  char v4; // bl
  __int64 v5; // rsi
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int i; // edi
  int v9; // eax
  signed __int32 v11[8]; // [rsp+0h] [rbp-58h] BYREF
  int v12; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a1 + 1728);
  v3 = *(_DWORD *)(a1 + 1220) + 9;
  v4 = 0;
  v12 = 0;
  v13 = 0;
  v5 = a1 + 920;
  v6 = 10 * (v3 / 0xA) / 0xA;
  if ( v2 == 1 )
  {
    NvmeControllerQueryStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v12);
    v12 |= 1u;
    NvmeControllerSetStorMQProperty(a1, 0x14u, 4LL, 0, (__int64)&v12);
  }
  else
  {
    v7 = *(_QWORD *)v5;
    v12 = *(_DWORD *)(*(_QWORD *)v5 + 20LL) | 1;
    *(_DWORD *)(v7 + 20) = v12;
    _InterlockedOr(v11, 0);
  }
  for ( i = 0; ; ++i )
  {
    if ( v2 == 1 )
    {
      NvmeControllerQueryStorMQProperty(a1, 0x1Cu, 4LL, 0, (__int64)&v13);
      LOBYTE(v9) = v13;
    }
    else
    {
      v9 = *(_DWORD *)(*(_QWORD *)v5 + 28LL);
      v13 = v9;
    }
    if ( (v9 & 1) != 0 )
    {
      break;
    }
    if ( i >= v6 )
    {
      goto LABEL_13;
    }
    if ( StorCheckDpcWatchdogTimerExpire(0xAu, 5u) )
    {
      LOBYTE(v9) = v13;
      v4 = 1;
LABEL_13:
      if ( (v9 & 1) == 0 )
      {
        return v4 != 0 ? -1073741595 : -1073741661;
      }
      return 0LL;
    }
    KeStallExecutionProcessor(0x2710u);
  }
  return 0LL;
}
