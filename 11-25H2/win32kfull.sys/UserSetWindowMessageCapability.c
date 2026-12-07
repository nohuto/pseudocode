/*
 * XREFs of ?UserSetWindowMessageCapability@@YA_NPEAUHWND__@@IPEAX_N@Z
 * Callers:
 *     NtUserSetWindowMessageCapability
 * Callees:
 *     ?AddCapabilityToDescriptor@@YA_NPEAXK0@Z
 *     ?RemoveCapabilityFromDescriptor@@YA_NPEAXK0@Z
 */

char __fastcall UserSetWindowMessageCapability(HWND a1, __int64 a2, void *a3, char a4)
{
  __int64 v5; // rdi
  char v7; // si
  __int64 UserSessionState; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // rdx
  RTL_AVL_TABLE *v21; // rbx
  PVOID v22; // rax
  BOOLEAN DaclDefaulted[8]; // [rsp+20h] [rbp-50h] BYREF
  PACL Dacl; // [rsp+28h] [rbp-48h] BYREF
  PACL Sacl; // [rsp+30h] [rbp-40h] BYREF
  _OWORD Buffer[2]; // [rsp+38h] [rbp-38h] BYREF
  __int128 v28; // [rsp+58h] [rbp-18h]
  BOOLEAN DaclPresent; // [rsp+B0h] [rbp+40h] BYREF
  int v30; // [rsp+B8h] [rbp+48h]

  v30 = a2;
  v5 = (unsigned __int16)a1;
  v7 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v11 = W32GetUserSessionState(v10, v9);
  v12 = *(_QWORD *)(UserSessionState + 21072);
  v13 = (unsigned int)(*(_DWORD *)(v11 + 21080) * v5);
  v16 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 21016);
  memset(Buffer, 0, sizeof(Buffer));
  v18 = v16 + 40 * v5;
  v28 = 0LL;
  if ( !*(_QWORD *)(v18 + 24) )
  {
    if ( a4 )
    {
      return 0;
    }
    LOBYTE(v17) = *(_BYTE *)(v13 + v12 + 24);
    if ( !(unsigned int)HMAllocateObjectSecurity(v16 + 40 * v5, v17) )
    {
      return 0;
    }
    LOBYTE(v19) = *(_BYTE *)(v13 + v12 + 24);
    if ( !(unsigned int)HMInitializeObjectSecurity(v18, v19) )
    {
      Win32FreePool(*(void **)(v18 + 24));
      *(_QWORD *)(v18 + 24) = 0LL;
      return 0;
    }
  }
  v21 = (RTL_AVL_TABLE *)(*(_QWORD *)(v18 + 24) + 40LL);
  DWORD2(v28) = v30;
  v22 = RtlLookupElementGenericTableAvl(v21, Buffer);
  if ( a4 )
  {
    if ( !v22 )
    {
      return v7;
    }
    return RemoveCapabilityFromDescriptor(v22, 65537, a3);
  }
  if ( v22 )
  {
    return AddCapabilityToDescriptor(v22, 0x10001u, a3);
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
  if ( !RtlInsertElementGenericTableAvl(v21, Buffer, 0x30u, 0LL) )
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
