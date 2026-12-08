/*
 * XREFs of PropertySetDbLevelSideband
 * Callers:
 *     ?SetSidetone@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 *     ?SetVolume@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DeviceRequestPowerUp
 */

__int64 __fastcall PropertySetDbLevelSideband(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbp
  _DWORD *v8; // rcx
  __int64 v10; // r12
  __int64 v11; // rbx
  int v12; // r14d
  NTSTATUS v13; // esi
  __int64 v14; // rdi
  int v15; // ebx

  v6 = *(_QWORD *)(a2 + 128);
  v8 = a6;
  a5 = 0;
  v10 = a4;
  v11 = *(_QWORD *)(a1 + 16);
  v12 = *a6;
  if ( *(_DWORD *)(v11 + 536) == 1 )
  {
    v13 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v13 = DeviceRequestPowerUp((PKSDEVICE)a1);
    if ( v13 < 0 )
    {
      return 3221225635LL;
    }
    KeWaitForSingleObject((PVOID)(v11 + 560), Executive, 0, 0, 0LL);
    v8 = a6;
  }
  if ( (unsigned int)v10 < *(_DWORD *)(a2 + 92) )
  {
    v14 = 32 * v10;
    v15 = *(_DWORD *)(32 * v10 + v6 + 28);
    if ( v12 <= v15 )
    {
      v15 = v12;
      if ( v12 < *(_DWORD *)(v14 + v6 + 24) )
      {
        v15 = *(_DWORD *)(v14 + v6 + 24);
      }
    }
    *v8 = v15;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _DWORD *, _DWORD, int, int *))(a2 + 136))(
            a1,
            a2,
            4LL,
            v8,
            v10,
            1,
            &a5);
    if ( v13 >= 0 )
    {
      *(_DWORD *)(v14 + v6 + 12) = v15;
      *a3 = a5;
    }
  }
  return (unsigned int)v13;
}
