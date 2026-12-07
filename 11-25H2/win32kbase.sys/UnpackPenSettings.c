/*
 * XREFs of UnpackPenSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     EditionxxxBroadcastSPIChange
 *     GetUserHandedness
 *     RIMIsDefaultUILanguageRTL
 */

__int64 __fastcall UnpackPenSettings(_DWORD *a1)
{
  int v1; // esi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx

  v1 = a1[3];
  if ( v1 != (unsigned int)GetUserHandedness() )
  {
    v7 = 0;
    if ( RIMIsDefaultUILanguageRTL() )
    {
      LOBYTE(v7) = v1 == 0;
    }
    else
    {
      LOBYTE(v7) = v1 != 0;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056) + 2056LL) = v7;
    EditionxxxBroadcastSPIChange(8229LL, v8, 0LL, v9);
  }
  v10 = a1[4];
  if ( v10 != *(_DWORD *)(W32GetUserSessionState(v4, v3) + 54624) )
  {
    *(_DWORD *)(W32GetUserSessionState(v12, v11) + 54624) = v10;
    EditionxxxBroadcastSPIChange(8223LL, v13, 0LL, v14);
  }
  result = *(unsigned int *)(W32GetUserSessionState(v12, v11) + 54688);
  if ( a1[5] != (_DWORD)result )
  {
    result = W32GetUserSessionState(v17, v16);
    *(_DWORD *)(result + 54688) = a1[5];
  }
  return result;
}
