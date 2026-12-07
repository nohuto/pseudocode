/*
 * XREFs of ?UserSetWindowMessageCapability@@YA_NPEAUHWND__@@IPEAX_N@Z
 * Callers:
 *     NtUserSetWindowMessageCapability
 * Callees:
 *     ?AddCapabilityToDescriptor@@YA_NPEAXK0@Z
 *     ?RemoveCapabilityFromDescriptor@@YA_NPEAXK0@Z
 */

char __fastcall UserSetWindowMessageCapability(HWND a1, int a2, void *a3, char a4)
{
  __int64 v5; // rdi
  char v7; // si
  __int64 UserSessionState; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rdx
  RTL_AVL_TABLE *v19; // rbx
  PVOID v20; // rax
  BOOLEAN DaclDefaulted[8]; // [rsp+20h] [rbp-50h] BYREF
  PACL Dacl; // [rsp+28h] [rbp-48h] BYREF
  PACL Sacl; // [rsp+30h] [rbp-40h] BYREF
  _OWORD Buffer[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v26; // [rsp+58h] [rbp-18h]
  BOOLEAN DaclPresent; // [rsp+B0h] [rbp+40h] BYREF
  int v28; // [rsp+B8h] [rbp+48h]

  v28 = a2;
  v5 = (unsigned __int16)a1;
  v7 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  v10 = W32GetUserSessionState(v9);
  v11 = *(_QWORD *)(UserSessionState + 21072);
  v12 = (unsigned int)(*(_DWORD *)(v10 + 21080) * v5);
  v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 21016);
  memset(Buffer, 0, sizeof(Buffer));
  v16 = v14 + 40 * v5;
  v26 = 0LL;
  if ( !*(_QWORD *)(v16 + 24) )
  {
    if ( a4 )
    {
      return 0;
    }
    LOBYTE(v15) = *(_BYTE *)(v12 + v11 + 24);
    if ( !(unsigned int)HMAllocateObjectSecurity(v14 + 40 * v5, v15) )
    {
      return 0;
    }
    LOBYTE(v17) = *(_BYTE *)(v12 + v11 + 24);
    if ( !(unsigned int)HMInitializeObjectSecurity(v16, v17) )
    {
      Win32FreePool(*(void **)(v16 + 24));
      *(_QWORD *)(v16 + 24) = 0LL;
      return 0;
    }
  }
  v19 = (RTL_AVL_TABLE *)(*(_QWORD *)(v16 + 24) + 40LL);
  DWORD2(v26) = v28;
  v20 = RtlLookupElementGenericTableAvl(v19, Buffer);
  if ( a4 )
  {
    if ( !v20 )
    {
      return v7;
    }
    return RemoveCapabilityFromDescriptor(v20, 65537, a3);
  }
  if ( v20 )
  {
    return AddCapabilityToDescriptor(v20, 0x10001u, a3);
  }
  if ( !(unsigned int)HMInitializeSecurityDescriptor((__int64)Buffer, (__int64)&GenericMapping) )
  {
    return 0;
  }
  v7 = AddCapabilityToDescriptor(Buffer, 0x10001u, a3);
  if ( !v7 )
  {
    goto LABEL_13;
  }
  if ( !RtlInsertElementGenericTableAvl(v19, Buffer, 0x30u, 0LL) )
  {
    v7 = 0;
LABEL_13:
    Dacl = 0LL;
    Sacl = 0LL;
    DaclPresent = 0;
    DaclDefaulted[0] = 0;
    if ( RtlGetDaclSecurityDescriptor(Buffer, &DaclPresent, &Dacl, DaclDefaulted) >= 0 && DaclPresent && Dacl )
    {
      Win32FreePool(Dacl);
    }
    if ( RtlGetSaclSecurityDescriptor(Buffer, &DaclPresent, &Sacl, DaclDefaulted) >= 0 && DaclPresent )
    {
      if ( Sacl )
      {
        Win32FreePool(Sacl);
      }
    }
  }
  return v7;
}
