/*
 * XREFs of SepGetAnonymousToken
 * Callers:
 *     NtImpersonateAnonymousToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCreateClientSecurityEx
 * Callees:
 *     AuthzBasepDuplicateSecurityAttributes
 *     ObfDereferenceObjectWithTag
 *     SepDuplicateToken
 *     SepSetTokenCapabilities
 *     SepSetTokenLowboxNumber
 *     SepSetTokenPackage
 *     SepSetTokenSessionById
 */

__int64 __fastcall SepGetAnonymousToken(__int64 a1, PVOID *a2)
{
  int v4; // ebx
  PVOID v6; // rcx
  _DWORD *v7; // rcx
  _QWORD v8[3]; // [rsp+40h] [rbp-30h] BYREF
  int v9; // [rsp+58h] [rbp-18h]
  int v10; // [rsp+5Ch] [rbp-14h]
  __int128 v11; // [rsp+60h] [rbp-10h]
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF

  Object = 0LL;
  v10 = 0;
  v8[1] = 0LL;
  v9 = 0;
  v8[2] = 0LL;
  v8[0] = 48LL;
  v11 = 0LL;
  v4 = SepDuplicateToken((__int64)SeAnonymousLogonTokenNoEveryone, (__int64)v8, 1, 2, 2u, 0, 1, (char **)&Object);
  if ( v4 >= 0 )
  {
    if ( a1 )
    {
      v4 = SepSetTokenPackage((__int64)Object, *(unsigned __int8 **)(a1 + 784));
      if ( v4 < 0
        || (v4 = SepSetTokenCapabilities(
                   (__int64)Object,
                   *(void **)(a1 + 784),
                   *(char **)(a1 + 792),
                   *(_DWORD *)(a1 + 800)),
            v4 < 0)
        || (SepSetTokenSessionById((__int64)Object, *(_DWORD *)(a1 + 120), 0, 0LL, 0LL),
            *((_DWORD *)Object + 30) = *(_DWORD *)(a1 + 120),
            v4 = SepSetTokenLowboxNumber((__int64)Object, *(_QWORD *)(a1 + 784)),
            v4 < 0)
        || (v7 = *(_DWORD **)(a1 + 776)) != 0LL
        && *v7
        && (v4 = AuthzBasepDuplicateSecurityAttributes((__int64)v7, *((_QWORD *)Object + 97), 0), v4 < 0) )
      {
        v6 = Object;
        goto LABEL_13;
      }
      *((_QWORD *)Object + 9) &= 0x200800000uLL;
      *((_QWORD *)Object + 10) &= 0x200800000uLL;
      *((_QWORD *)Object + 8) &= 0x200800000uLL;
      *((_DWORD *)Object + 50) &= ~0x2000u;
      *((_DWORD *)Object + 50) |= 0x4000u;
      *((_DWORD *)Object + 50) |= *(_DWORD *)(a1 + 200) & 0x380000;
    }
    v6 = Object;
    *a2 = Object;
    if ( v4 >= 0 )
    {
      return (unsigned int)v4;
    }
LABEL_13:
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  return (unsigned int)v4;
}
