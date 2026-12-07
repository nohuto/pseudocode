/*
 * XREFs of CreateDesktopObObject
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall CreateDesktopObObject(__int64 a1, void *a2, __int64 a3, void **a4)
{
  void **v5; // rsi
  __int64 result; // rax
  _QWORD *v8; // rdi
  int ObjectSecurity; // ebx
  int v10; // [rsp+28h] [rbp-58h]
  int v11; // [rsp+30h] [rbp-50h]
  int v12; // [rsp+38h] [rbp-48h]
  void **v13; // [rsp+40h] [rbp-40h]
  _DWORD v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h]
  __int64 v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]
  __int128 v19; // [rsp+70h] [rbp-10h]
  BOOLEAN MemoryAllocated; // [rsp+A0h] [rbp+20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = a4;
  v14[1] = 0;
  v18 = 0;
  SecurityDescriptor = 0LL;
  v15 = 0LL;
  v17 = 0;
  v13 = a4;
  LOBYTE(a4) = 1;
  v12 = 0;
  v11 = 0;
  v16 = a1;
  v10 = 5560;
  MemoryAllocated = 0;
  v14[0] = 48;
  v19 = 0LL;
  result = ObCreateObject(0LL, (__int64)ExDesktopObjectType, (__int64)v14, (__int64)a4, 0LL, v10, v11, v12, v13);
  if ( (int)result >= 0 )
  {
    v8 = *v5;
    memset(*v5, 0, 0x15B8uLL);
    v8[690] = v8 + 689;
    v8[689] = v8 + 689;
    *(_DWORD *)v8 = W32GetCurrentWin32kSessionId();
    ObjectSecurity = ObGetObjectSecurity(a2, &SecurityDescriptor, &MemoryAllocated);
    if ( ObjectSecurity < 0
      || (ObjectSecurity = ObAssignSecurity(a3, (__int64)SecurityDescriptor, (__int64)v8, (__int64)ExDesktopObjectType),
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated),
          ObjectSecurity < 0) )
    {
      ObfDereferenceObject(v8);
      *v5 = 0LL;
    }
    return (unsigned int)ObjectSecurity;
  }
  return result;
}
