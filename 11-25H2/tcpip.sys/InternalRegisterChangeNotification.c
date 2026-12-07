/*
 * XREFs of InternalRegisterChangeNotification
 * Callers:
 *     NetioRegisterAddressChangeNotification
 *     NotifyIpInterfaceChange
 * Callees:
 *     ValidateAddressFamily
 */

__int64 __fastcall InternalRegisterChangeNotification(__int16 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // ebx
  int v6; // esi
  __int64 v10; // rdx
  __int16 v11; // cx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r15
  __int64 result; // rax

  v4 = 0;
  v6 = 0;
  if ( !ValidateAddressFamily(a1) || !v10 || !v12 )
  {
    return 87LL;
  }
  *(_QWORD *)(v10 + 32) = 0LL;
  *(_QWORD *)(v10 + 16) = 0LL;
  v14 = v10 + 24;
  *(_QWORD *)(v10 + 24) = 0LL;
  if ( v11 == 23
    || (result = NsiRegisterChangeNotification(
                   (__int64)&NPI_MS_IPV4_MODULEID,
                   *(unsigned int *)(v10 + 8),
                   v12,
                   v13,
                   *(_QWORD *)(v10 + 56),
                   v10 + 16),
        v6 = result,
        a1 != 2) )
  {
    LOBYTE(v13) = a4;
    result = NsiRegisterChangeNotification(
               (__int64)&NPI_MS_IPV6_MODULEID,
               *(unsigned int *)(a2 + 8),
               a3,
               v13,
               *(_QWORD *)(a2 + 64),
               v14);
    if ( a1 != 23 )
    {
      if ( v6 >= 0 )
      {
        return 0LL;
      }
      else
      {
        if ( (int)result < 0 )
        {
          return (unsigned int)v6;
        }
        return v4;
      }
    }
  }
  return result;
}
