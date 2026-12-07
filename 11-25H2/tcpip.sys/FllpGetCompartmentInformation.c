/*
 * XREFs of FllpGetCompartmentInformation
 * Callers:
 *     FlCompartmentChangeNotificationHandler
 *     FllpEnumerateAndCreateLoopbackInterfaces
 * Callees:
 *     memset
 */

__int64 __fastcall FllpGetCompartmentInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+28h] [rbp-29h]
  __int64 v8; // [rsp+30h] [rbp-21h]
  __int64 v9; // [rsp+40h] [rbp-11h]
  __int64 v10; // [rsp+48h] [rbp-9h]
  _QWORD v11[10]; // [rsp+58h] [rbp+7h] BYREF

  memset(v11, 0, sizeof(v11));
  LODWORD(v11[7]) = 0;
  v11[5] = a2;
  HIDWORD(v11[4]) = a1;
  v11[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v11[3]) = 7;
  LODWORD(v11[4]) = 1;
  LODWORD(v11[6]) = 4;
  v11[9] = 0x800000008LL;
  v11[8] = a3;
  result = NsiGetParameterEx((__int64)v11);
  if ( (int)result >= 0 )
  {
    LODWORD(v10) = 0;
    LODWORD(v9) = 4;
    LODWORD(v8) = 2;
    LODWORD(v7) = 8;
    return NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 0LL, a3, v7, v8, a3 + 8, v9, v10);
  }
  return result;
}
