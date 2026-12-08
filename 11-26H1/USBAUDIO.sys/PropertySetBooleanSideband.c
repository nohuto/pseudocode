/*
 * XREFs of PropertySetBooleanSideband
 * Callers:
 *     ?SetMute@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceRequestPowerUp
 */

__int64 __fastcall PropertySetBooleanSideband(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4, int a5, _BYTE *a6)
{
  _BYTE *v6; // r14
  __int64 v8; // rsi
  NTSTATUS v11; // ebx
  __int64 v12; // r15
  __int64 v13; // r12

  v6 = a6;
  v8 = a4;
  a5 = 0;
  v11 = STATUS_INVALID_PARAMETER;
  if ( *a6 > 1u )
  {
    return (unsigned int)v11;
  }
  v12 = *(_QWORD *)(a1 + 16);
  v13 = *(_QWORD *)(a2 + 128);
  if ( *(_DWORD *)(v12 + 536) == 1 )
  {
LABEL_5:
    if ( (unsigned int)v8 < *(_DWORD *)(a2 + 92) )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *, _DWORD, int, int *))(a2 + 136))(
              a1,
              a2,
              4LL,
              v6,
              v8,
              1,
              &a5);
      if ( v11 >= 0 )
      {
        *(_BYTE *)(v13 + 16 * v8 + 12) = *v6;
        *a3 = a5;
      }
    }
    return (unsigned int)v11;
  }
  v11 = DeviceRequestPowerUp((PKSDEVICE)a1);
  if ( v11 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v12 + 560), Executive, 0, 0, 0LL);
    goto LABEL_5;
  }
  return 3221225635LL;
}
