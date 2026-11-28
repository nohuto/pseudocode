/*
 * XREFs of IpInvalidatePathCachedInformation @ 0x140179010
 * Callers:
 *     IPSecDeterminePolicyChangeNotification @ 0x140264F30 (IPSecDeterminePolicyChangeNotification.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x14000D8E0 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppFindCompartmentById @ 0x140050890 (IppFindCompartmentById.c)
 *     IppFindAddressInScope @ 0x140050E30 (IppFindAddressInScope.c)
 *     IppDereferenceCompartment @ 0x14008F560 (IppDereferenceCompartment.c)
 */

void __fastcall IpInvalidatePathCachedInformation(
        char a1,
        __int64 a2,
        const IN6_ADDR *a3,
        unsigned int a4,
        const IN6_ADDR *a5,
        unsigned int a6)
{
  char v6; // dl
  __int64 *v9; // rcx
  _QWORD *CompartmentById; // rax
  void *v11; // rdi
  __int64 AddressInScope; // rax
  _LIST_ENTRY *v13; // rbx
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  _DWORD **v16; // rdx
  _DWORD *v17; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  unsigned int v19; // [rsp+58h] [rbp+20h] BYREF

  v19 = a4;
  v6 = Ipv6Global;
  if ( !a1 )
    v6 = Ipv4Global;
  if ( v6 )
  {
    v9 = (__int64 *)&Ipv4Global;
    if ( a1 )
      v9 = &Ipv6Global;
    CompartmentById = IppFindCompartmentById((__int64)v9, 0);
    v11 = CompartmentById;
    if ( CompartmentById )
    {
      if ( IppCanonicalizeScopeId((__int64)CompartmentById, a5, (int *)&a6) )
      {
        if ( IppCanonicalizeScopeId((__int64)v11, a3, (int *)&v19) )
        {
          AddressInScope = IppFindAddressInScope((__int64)v11, v19, (__int64)a3);
          v13 = (_LIST_ENTRY *)AddressInScope;
          if ( AddressInScope )
          {
            if ( *(_DWORD *)(AddressInScope + 24) == 1 )
            {
              v14 = a6;
              v15 = a6 >> 28;
              if ( (a6 >> 28 == 5 || v15 == 2) && (a6 & 0xFFFFFFF) == 0 )
              {
                v16 = *(_DWORD ***)(AddressInScope + 8);
                if ( v15 > 1 )
                {
                  if ( v15 < 0xE )
                    v17 = (_DWORD *)v16 + v15 + 192;
                  else
                    v17 = *v16;
                }
                else
                {
                  v17 = v16 + 1;
                }
                v14 = *v17 & 0xFFFFFFF | a6 & 0xF0000000;
                a6 = v14;
              }
              Path = IppFindPath((__int64)v11, 0LL, a5, v14, v13->Blink, v13);
              if ( Path )
              {
                _InterlockedIncrement((volatile signed __int32 *)&Path[1].Linkage.Flink + 1);
                IppDereferencePath((__int64)Path);
              }
            }
            IppDereferenceLocalAddress((__int64)v13);
          }
        }
      }
      IppDereferenceCompartment(v11);
    }
  }
}
