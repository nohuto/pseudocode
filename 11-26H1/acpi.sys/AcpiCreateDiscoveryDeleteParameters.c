/*
 * XREFs of AcpiCreateDiscoveryDeleteParameters
 * Callers:
 *     AcpiNotifyPlExtDeleteDeviceAsync
 *     AcpiNotifyPlExtDiscoverDeviceAsync
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiCreateDiscoveryDeleteParameters(_QWORD *a1, char a2, _QWORD *a3)
{
  _QWORD *Pool2; // rax
  _QWORD *v7; // r9
  __int64 result; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'NpcA');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *a1 = Pool2;
  a1[1] = Pool2;
  *Pool2 = a1;
  Pool2[1] = a1;
  *((_BYTE *)Pool2 + 16) = a2;
  Pool2[3] = qword_14008CA88;
  Pool2[4] = AcpiNotifyDiscoverDeleteMainCompletion;
  result = 0LL;
  v7[5] = v7;
  *a3 = v7;
  return result;
}
