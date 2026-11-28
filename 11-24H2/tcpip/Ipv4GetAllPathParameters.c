/*
 * XREFs of Ipv4GetAllPathParameters @ 0x140192E50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindPath @ 0x14001EC20 (IppFindPath.c)
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     IppFindAddressOnInterface @ 0x140051808 (IppFindAddressOnInterface.c)
 *     IppFindInterfaceForThread @ 0x1400D8CA0 (IppFindInterfaceForThread.c)
 *     IppFillPathRod @ 0x140179778 (IppFillPathRod.c)
 */

__int64 __fastcall Ipv4GetAllPathParameters(__int64 a1)
{
  int v1; // edx
  __int64 *v2; // rsi
  __int64 v3; // rbx
  volatile signed __int64 *InterfaceForThread; // rax
  _LIST_ENTRY *v7; // r14
  int v8; // ebx
  _DWORD *v9; // r15
  __int64 AddressOnInterface; // rax
  _LIST_ENTRY *v11; // rbp
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rax
  int v14; // ecx
  __int64 v15; // r8
  _DWORD *v16; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 3221225474LL;
    else
      return 3221225485LL;
  }
  else
  {
    InterfaceForThread = IppFindInterfaceForThread((__int64)&Ipv4Global, 0LL, 1u, (_QWORD *)(v3 + 8));
    v7 = (_LIST_ENTRY *)InterfaceForThread;
    if ( InterfaceForThread )
    {
      v9 = (_DWORD *)*InterfaceForThread;
      if ( (!*(_DWORD *)v3 || *(_DWORD *)v3 == *v9)
        && (AddressOnInterface = IppFindAddressOnInterface((__int64)InterfaceForThread, v3 + 20),
            (v11 = (_LIST_ENTRY *)AddressOnInterface) != 0LL) )
      {
        if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
        {
          ScopeId = IppGetScopeId(v7, (IN_ADDR *)(v3 + 16));
          Path = IppFindPath((__int64)v9, 0LL, (const void *)(v3 + 16), ScopeId, v7, v11);
          v14 = 0;
          v2 = (__int64 *)Path;
          if ( !Path )
            v14 = -1073741275;
          v8 = v14;
        }
        else
        {
          v8 = -1073741275;
        }
        IppDereferenceLocalAddress((__int64)v11);
      }
      else
      {
        v8 = -1073741275;
      }
      IppDereferenceInterface(v7);
      if ( v8 >= 0 )
      {
        v15 = *(_QWORD *)(a1 + 56);
        if ( v15 )
          IppFillPathRod(*((unsigned __int16 *)off_14021B910 + 3), v2, v15);
        v16 = *(_DWORD **)(a1 + 40);
        if ( v16 )
        {
          v16[1] = v2[22] != 0;
          *v16 = v2[21] != 0;
        }
        *(_DWORD *)(a1 + 80) = 0;
        IppDereferencePath((__int64)v2);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)v8;
  }
}
