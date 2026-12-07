/*
 * XREFs of ACPIConvertDependenciesToPnpReservations
 * Callers:
 *     ACPIAddInitializationDependencies
 * Callees:
 *     ACPIReserveDependencies
 *     AMLIGetNameSpaceObject
 *     WPP_RECORDER_SF_sL
 */

__int64 __fastcall ACPIConvertDependenciesToPnpReservations(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // ebx
  unsigned int v7; // edi
  unsigned int v8; // ebp
  __int64 v9; // r14
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rdx
  USHORT v13; // r9
  char v15[4]; // [rsp+30h] [rbp-38h]
  __int64 *v16; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v16 = 0LL;
  v7 = 0;
  v8 = **(_DWORD **)(a3 + 32);
  while ( v7 < v8 )
  {
    v9 = *(_QWORD *)(a3 + 32);
    v10 = v7 + 1LL;
    v11 = 5 * v10;
    v3 = AMLIGetNameSpaceObject(*(_BYTE **)(v9 + 40 * v10), a2, &v16, 0);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v3;
      }
      v13 = 21;
      goto LABEL_10;
    }
    v3 = ACPIReserveDependencies(a1, v16);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v3;
      }
      v13 = 22;
LABEL_10:
      *(_DWORD *)v15 = v3;
      WPP_RECORDER_SF_sL(
        WPP_GLOBAL_Control->AutoLogContext,
        v12,
        0x15u,
        v13,
        (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
        *(const char **)(v9 + 8 * v11),
        *(_DWORD *)v15);
      return (unsigned int)v3;
    }
    ++v7;
  }
  return (unsigned int)v3;
}
