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
  __int64 v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rbp
  __int64 v10; // rdx
  USHORT v11; // r9
  char v13[4]; // [rsp+30h] [rbp-58h]
  __int64 *v14; // [rsp+A0h] [rbp+18h] BYREF

  v3 = 0;
  v14 = 0LL;
  v7 = 0LL;
  v8 = **(_DWORD **)(a3 + 32);
  while ( (unsigned int)v7 < v8 )
  {
    v9 = *(_QWORD *)(a3 + 32);
    v3 = AMLIGetNameSpaceObject(*(_BYTE **)(v9 + 40 * v7 + 40), a2, &v14, 0);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v3;
      }
      v11 = 21;
      goto LABEL_10;
    }
    v3 = ACPIReserveDependencies(a1, v14);
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)v3;
      }
      v11 = 22;
LABEL_10:
      *(_DWORD *)v13 = v3;
      WPP_RECORDER_SF_sL(
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        0x15u,
        v11,
        (LPGUID)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        *(const char **)(v9 + 40 * v7 + 40),
        *(_DWORD *)v13);
      return (unsigned int)v3;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  return (unsigned int)v3;
}
