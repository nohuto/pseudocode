/*
 * XREFs of ExpProfileCreate
 * Callers:
 *     NtCreateProfile
 *     NtCreateProfileEx
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExIsRestrictedCaller
 *     ExRaiseDatatypeMisalignment
 *     KeAddGroupAffinityEx
 *     KeVerifyGroupAffinity
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExpProfileCreate(
        __int64 *a1,
        ULONG_PTR a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int a5,
        volatile void *a6,
        SIZE_T Length,
        int a8,
        unsigned __int16 a9,
        __int64 a10,
        char a11)
{
  __int128 *v14; // rbx
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  char PreviousMode; // si
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  int inserted; // ebx
  char *v21; // rdi
  ULONG Tag; // [rsp+20h] [rbp-218h]
  int v23; // [rsp+54h] [rbp-1E4h] BYREF
  int v24; // [rsp+58h] [rbp-1E0h] BYREF
  PVOID Object; // [rsp+60h] [rbp-1D8h] BYREF
  unsigned __int64 v26; // [rsp+68h] [rbp-1D0h]
  PVOID v27; // [rsp+70h] [rbp-1C8h] BYREF
  volatile void *Address; // [rsp+78h] [rbp-1C0h]
  __int64 v29; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 *v30; // [rsp+88h] [rbp-1B0h]
  __int128 v31; // [rsp+90h] [rbp-1A8h] BYREF
  __int128 v32; // [rsp+A8h] [rbp-190h] BYREF
  __int128 v33; // [rsp+B8h] [rbp-180h]
  __int128 v34; // [rsp+C8h] [rbp-170h]
  __int128 v35; // [rsp+D8h] [rbp-160h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-150h]
  struct _KAFFINITY_EX v37; // [rsp+F0h] [rbp-148h] BYREF

  v26 = a3;
  v30 = a1;
  Address = a6;
  v14 = (__int128 *)a10;
  memset_0(&v37.8, 0, sizeof(v37.8));
  v31 = 0LL;
  v29 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  DWORD2(v34) = 0;
  Object = 0LL;
  v27 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v24 = 0;
  if ( !(_DWORD)Length )
  {
    return 3221225717LL;
  }
  if ( (unsigned int)(a5 - 2) > 0x1D )
  {
    return 3221225485LL;
  }
  v16 = (a4 >> a5) + 1;
  if ( !(a4 % (1LL << a5)) )
  {
    v16 = a4 >> a5;
  }
  if ( v16 > (unsigned __int64)(unsigned int)Length >> 2 )
  {
    return 3221225507LL;
  }
  if ( a3 + a4 < a4 )
  {
    return 2147483653LL;
  }
  LODWORD(v35) = a8;
  v23 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(1LL, 24LL, &v35, &v23) < 0 || v23 != 24 || !BYTE4(v35) )
  {
    return 3221225659LL;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v18 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)v30 < 0x7FFFFFFF0000LL )
    {
      v18 = (__int64)v30;
    }
    *(_QWORD *)v18 = *(_QWORD *)v18;
    ProbeForWrite(Address, (unsigned int)Length, 4u);
    if ( !a11 && 16LL * a9 && (a10 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
  }
  *(_QWORD *)&v37.Count = 2097153LL;
  memset_0(&v37.8, 0, sizeof(v37.8));
  while ( a9 )
  {
    if ( !PreviousMode || a11 )
    {
      v31 = *v14;
    }
    else
    {
      v31 = *v14;
    }
    if ( !KeVerifyGroupAffinity((__int64)&v31, 0) )
    {
      return 3221225485LL;
    }
    KeAddGroupAffinityEx(&v37.Count, WORD4(v31), v31);
    --a9;
    ++v14;
  }
  if ( a2 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               a2,
               1024,
               (__int64)PsProcessType,
               PreviousMode,
               'fPxE',
               &Object,
               0LL,
               0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v19 = v26;
  }
  else
  {
    v19 = v26;
    if ( v26 <= 0x7FFFFFFEFFFFLL && PreviousMode && !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    Object = 0LL;
  }
  ExIsRestrictedCaller(PreviousMode, &v24);
  LODWORD(v32) = 48;
  *((_QWORD *)&v32 + 1) = 0LL;
  DWORD2(v33) = 32;
  *(_QWORD *)&v33 = 0LL;
  v34 = 0LL;
  inserted = ObCreateObjectEx(0, ExProfileObjectType, (__int64)&v32, PreviousMode, Tag, 336, 0, 952, &v27, 0LL);
  if ( inserted < 0 )
  {
    if ( Object )
    {
      ObfDereferenceObjectWithTag(Object, 'fPxE');
    }
  }
  else
  {
    v21 = (char *)v27;
    *(_QWORD *)v27 = Object;
    *((_QWORD *)v21 + 1) = v19;
    *((_QWORD *)v21 + 2) = a4;
    *((_QWORD *)v21 + 3) = Address;
    *((_DWORD *)v21 + 8) = Length;
    *((_DWORD *)v21 + 9) = a5;
    *((_QWORD *)v21 + 6) = 0LL;
    *((_DWORD *)v21 + 16) = 0;
    *((_DWORD *)v21 + 17) = a8;
    *((_QWORD *)v21 + 9) = 2097153LL;
    memset_0(v21 + 80, 0, 0x100uLL);
    KiCopyAffinityEx((struct _KAFFINITY_EX *)(v21 + 72), *((_WORD *)v21 + 37), &v37);
    inserted = ObInsertObjectEx(v21, 0LL, 1, 0, 0, 0LL, (__int64)&v29);
    LODWORD(v26) = inserted;
    if ( inserted >= 0 )
    {
      *v30 = v29;
    }
  }
  return (unsigned int)inserted;
}
