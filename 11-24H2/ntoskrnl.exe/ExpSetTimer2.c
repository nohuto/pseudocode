/*
 * XREFs of ExpSetTimer2
 * Callers:
 *     NtCancelTimer2
 *     NtSetIRTimer
 *     NtSetTimer2
 * Callees:
 *     __security_check_cookie
 *     KeCancelTimer2
 *     KeSetTimer2
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlCopyVolatileMemory
 */

NTSTATUS __fastcall ExpSetTimer2(HANDLE Handle, __int64 *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS result; // eax
  __int64 v11; // r8
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int128 *p_Destination; // [rsp+30h] [rbp-48h]
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  PVOID Object; // [rsp+48h] [rbp-30h] BYREF
  __int128 Destination; // [rsp+50h] [rbp-28h] BYREF
  __int64 *v19; // [rsp+88h] [rbp+10h]

  v19 = a2;
  p_Destination = (__int128 *)a4;
  v5 = 0;
  v15 = 0LL;
  Destination = 0LL;
  v16 = 0LL;
  if ( a2 && KeGetCurrentThread()->PreviousMode )
  {
    v6 = 0x7FFFFFFF0000LL;
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v19 < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)v19;
    }
    v15 = *(_QWORD *)v7;
    v19 = &v15;
    if ( a3 )
    {
      v8 = 0x7FFFFFFF0000LL;
      if ( a3 < 0x7FFFFFFF0000LL )
      {
        v8 = a3;
      }
      v16 = *(_QWORD *)v8;
    }
    if ( a4 )
    {
      if ( a4 < 0x7FFFFFFF0000LL )
      {
        v6 = a4;
      }
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v6, 0x10uLL);
      p_Destination = &Destination;
    }
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  result = ObReferenceObjectByHandle(Handle, 2u, ExpIRTimerObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    v11 = v16;
    v12 = Object;
    if ( v16 && (*((_BYTE *)Object + 129) & 2) != 0 )
    {
      v5 = -1073741811;
    }
    else if ( p_Destination && (*(_DWORD *)p_Destination || *((__int64 *)p_Destination + 1) < -1) )
    {
      v5 = -1073741583;
    }
    else
    {
      if ( v19 )
      {
        v13 = *v19;
      }
      else
      {
        v13 = 0LL;
      }
      *((_QWORD *)Object + 18) = v13;
      v12[19] = 0LL;
      if ( p_Destination )
      {
        v12[19] = *((_QWORD *)p_Destination + 1);
      }
      if ( v19 )
      {
        KeSetTimer2((__int64)v12, v13, v11, (__int64)p_Destination);
      }
      else
      {
        KeCancelTimer2((__int64)v12, 0LL);
      }
    }
    ObfDereferenceObjectWithTag(v12, 'tlfD');
    return v5;
  }
  return result;
}
