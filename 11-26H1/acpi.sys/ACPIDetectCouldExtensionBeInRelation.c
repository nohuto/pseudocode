/*
 * XREFs of ACPIDetectCouldExtensionBeInRelation
 * Callers:
 *     ACPIDetectEjectDevices
 *     ACPIDetectFilterMatch
 *     ACPIDetectPdoMatch
 * Callees:
 *     ACPIDeviceHasFirmwareDependencies
 *     ACPIGet
 *     ACPIMatchHardwareAddress
 *     ACPIMatchHardwareId
 */

__int64 __fastcall ACPIDetectCouldExtensionBeInRelation(__int64 a1, unsigned int *a2, char a3, char a4, _QWORD *a5)
{
  _QWORD *v5; // r12
  char v8; // r14
  char v9; // r15
  unsigned int i; // esi
  __int64 v11; // rbx
  unsigned int *v12; // rbx
  __int64 result; // rax
  __int64 *v14; // rcx
  char v15[8]; // [rsp+50h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-20h] BYREF
  char v17; // [rsp+D0h] [rbp+58h] BYREF

  v5 = a5;
  *(_QWORD *)v15 = 0LL;
  UnicodeString = 0LL;
  *a5 = 0LL;
  if ( a3 && !_bittest64((const signed __int64 *)(a1 + 8), 0x2Cu)
    || a4 && !_bittest64((const signed __int64 *)(a1 + 8), 0x2Du) )
  {
    return 3221225524LL;
  }
  if ( !a2 || !*a2 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = 0;
  if ( (*(_QWORD *)(a1 + 8) & 0x2000100000000000LL) != 0 )
  {
    v8 = 1;
    ACPIGet((__int64 *)a1, 1380204895, -1878785022, 0LL, 0, 0LL, 0LL, (__int64)v15, 0LL);
  }
  if ( (*(_QWORD *)(a1 + 8) & 0xA00000000000LL) == 0 || ACPIDeviceHasFirmwareDependencies(a1) )
  {
    goto LABEL_8;
  }
  result = ACPIGet(
             v14,
             1145653343,
             268960278,
             0LL,
             0,
             0LL,
             0LL,
             (__int64)&UnicodeString.Buffer,
             (__int64)&UnicodeString);
  if ( (int)result >= 0 )
  {
    v9 = 1;
    UnicodeString.MaximumLength = UnicodeString.Length;
LABEL_8:
    for ( i = 0; ; ++i )
    {
      if ( i >= *a2 )
      {
LABEL_25:
        RtlFreeUnicodeString(&UnicodeString);
        return 0LL;
      }
      v17 = 0;
      v11 = 2LL * i;
      if ( !v9 )
      {
        goto LABEL_11;
      }
      if ( (int)ACPIMatchHardwareId(*(_DEVICE_OBJECT **)&a2[v11 + 2], &UnicodeString, &v17) < 0 )
      {
        continue;
      }
      if ( v17 )
      {
        if ( !v8 )
        {
          v12 = &a2[v11];
LABEL_24:
          *v5 = *((_QWORD *)v12 + 1);
          goto LABEL_25;
        }
      }
      else
      {
LABEL_11:
        if ( !v8 )
        {
          continue;
        }
      }
      v12 = &a2[v11];
      v17 = 0;
      if ( (int)ACPIMatchHardwareAddress(*((_DEVICE_OBJECT **)v12 + 1), *(__int64 *)v15, &v17) >= 0 && v17 )
      {
        goto LABEL_24;
      }
    }
  }
  return result;
}
